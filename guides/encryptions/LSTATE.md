# lua_State

this is a guide on how to get the `lua_State` encryption macro

read [README.md](README.md) first for how the encryptions work.

one extra hint for this struct: `stacksize` is a 32-bit field, so the math is 32-bit (`A` is `(int)L + 0x48`).

# freeobj thread arm

follow the [lua_newstate guide](https://github.com/codexvsberserkerxylo/offsets/blob/main/guides/lua/lua_newstate.md) till you have `freeobj`

in `freeobj` go to the thread case:

```c
    case 9u:
      v12 = *(void (__fastcall **)(_QWORD, unsigned __int8 *))(*(_QWORD *)(a1 + 0x20) + 0x6C8LL);
      if ( v12 != nullptr )
        v12(a1: 0, a2);
      luaM_freearray(a1, a2: *((_QWORD *)a2 + 0x10), a3: 0x30LL * *((int *)a2 + 0x13), a4: a2[1]);
      luaM_freearray(
        a1,
        a2: *((_QWORD *)a2 + 7),
        a3: 0x10 * (((int)a2 + 0x48) ^ (unsigned __int64)*((int *)a2 + 0x12)), // <--- stacksize decode
        a4: a2[1]);
      v8 = 0x88;
      return luaM_freegco(a1, (_DWORD)a2, a3: v8, a4: a2[1], a5: a3);
```

look at the second `luaM_freearray`:

```c
*((_QWORD *)a2 + 7) // <--- L->stack (0x38)
*((int *)a2 + 0x12) // <--- dword at 0x48 = stacksize stored
((int)a2 + 0x48) // <--- field address
```

it computes `0x10 * ((L + 0x48) ^ stored)` which is `stacksize * sizeof(TValue)` (TValue is 16 bytes). so the real stacksize is `stored ^ (L + 0x48)`

# result

so currently it would be:

```cpp
#define LSTATE_STACKSIZE_ENC vmval3
```
