# Udata

this is a guide on how to get the `Udata` encryption

read [README.md](README.md) first for how the encryptions work.

the wrapped member here is `Udata::metatable` at `udata + 0x8`.

# finding it

first press **shift + f12**, then **ctrl + f**, then search for the string:

`cannot change a protected metatable`

press **ctrl + x** to view the xrefs and click the **ONLY** xref, press **tab** to decompile.

you will be somewhere like here:

```c
__int64 __fastcall sub_2512EE0(_QWORD *a1)
{
  ...
  if ( (unsigned int)sub_24D33E0(a1, 1, "__metatable") != 0 )
    luaL_error((__int64)a1, "cannot change a protected metatable"); // <--- anchor
  ...
  v9 = v2[3]; // <--- TValue tag
  if ( v9 == 6 )
  {
    ...
    *(_QWORD *)(*(_QWORD *)v2 + 0x10LL) = i; // <--- table->metatable at +0x10, plain
  }
  else
  {
    if ( v9 != 8 )
    {
      ...
      goto LABEL_31;
    }
    *(_QWORD *)(*(_QWORD *)v2 + 8LL) = *(_QWORD *)v2 + 8LL + i; // <--- userdata metatable at +0x8 = address + real value
  }
  ...
LABEL_31:
  a1[3] -= 0x10LL;
  return 1;
}
```

look at the userdata arm (`v9 == 8`):

```c
*(_QWORD *)(*(_QWORD *)v2 + 8LL) = *(_QWORD *)v2 + 8LL + i;
```

- `*(_QWORD *)v2` is the `Udata*`
- the left side is `udata + 0x8` = the field address `A`
- the right side is `A + real_value` (`i`)

so the store is `S = V + A`, which means the decode is `V = S - A`. that is `vmval1`.

# result

so currently it would be:

```cpp
#define UDATA_META_ENC vmval1
```
