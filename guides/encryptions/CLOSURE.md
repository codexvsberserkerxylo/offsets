# Closure

this is a guide on how to get the `Closure` encryption macro

read [README.md](README.md) first for how the encryptions work.

the wrapped member here is `Closure::c.cont` at `closure + 0x20`.

# finding the continuation

first press **shift + f12**, then **ctrl + f**, then search for the string:

`cannot resume non-suspended coroutine`

press **ctrl + x** to view the xrefs. there are 2 xrefs, click the **SECOND** one, press **tab** to decompile.

you will be somewhere like here:

```c
__int64 __fastcall resume_start(__int64 a1, __int64 a2, __int64 a3)
{
  ...
  v3 = *(_BYTE *)(a1 + 3);
  if ( v3 != 1 && v3 != 6 && (v3 != 0 || *(_QWORD *)(a1 + 0x40) != *(_QWORD *)(a1 + 0x80)) )
    return resume_error(a1, (unsigned __int64 *)"cannot resume non-suspended coroutine", a3); // <--- anchor
  ...
}
```

press **ctrl + x** on `resume_start` to view its xrefs and click the **only** xref.

```c
__int64 __fastcall sub_24CCB70(__int64 a1, __int64 a2, unsigned int a3)
{
  ...
  result = resume_start(a1, a2, a3);
  if ( (_DWORD)result == 0 )
  {
    ...
    v8 = sub_24C71E0(a1, sub_24CA3F0, *(_QWORD *)(a1 + 0x18) - 0x10 * v3);
    v9 = sub_24CCA00(a1, v8, v7); // <--- resume loop
    ...
  }
  return result;
}
```

**double click** `sub_24CCA00`, you will see the resume loop:

```c
__int64 __fastcall sub_24CCA00(__int64 a1, unsigned int a2, __int16 a3)
{
  ...
  for ( i = a2; i != 0; i = sub_24C71E0(a1, (void (*)(void))sub_24CBAA0) ) // <--- body passed to luaD_rawrunprotected
  {
    ...
  }
  ...
}
```

double click `sub_24CBAA0` and scroll to the end.

you will be somewhere like here:

```c
__int64 __fastcall sub_24CBAA0(__int64 a1, __int64 *a2)
{
  ...
  v3 = a2;
  v4 = *(_QWORD *)a2[1]; // Closure* of the current frame
  *((_DWORD *)a2 + 0xB) &= ~2u;
  ...
  sub_24CACB0(a1);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))(v4 + 0x20 - *(_QWORD *)(v4 + 0x20)))(a1, v5); // <--- cont decode + call
  v17 = *(_BYTE *)(a1 + 3);
  if ( v17 != 0x7F )
  {
    if ( v17 != 0 )
      return result;
    sub_24F7FC0(a1, *(_QWORD *)(a1 + 0x18) - 0x10LL * (int)result);
  }
  return sub_24CA2A0(a1, 0);
}
```

- `a2` is the `CallInfo*`, `a2[1]` is `CallInfo.func` (the TValue*), `*(_QWORD *)a2[1]` is the Closure*
- `v4 + 0x20` is the address of `cont`
- `*(_QWORD *)(v4 + 0x20)` is the stored value
- `v4 + 0x20 - stored` = `(closure + 0x20) - stored` = `vmval2`
- the decoded value is called as `cont(L, status)` (`a1` = L, `v5` = status)

# result

so currently it would be:

```cpp
#define CLOSURE_CONT_ENC vmval2
```