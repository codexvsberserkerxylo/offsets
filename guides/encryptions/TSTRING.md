# TString

this is a guide on how to get the `TString` encryption

read [README.md](README.md) first for how the encryptions work.

the wrapped member here is `TString::hash` at `ts + 0x10`.

`hash` is a 32-bit field, so the math is done in 32-bit: `A` is `(unsigned int)ts + 0x10` and `S` is `*((_DWORD *)ts + 4)`.

# finding it

follow the [lua_newstate guide](https://github.com/codexvsberserkerxylo/offsets/blob/main/guides/lua/lua_newstate.md) till you have `freeobj`

in `freeobj` go to the TString case (`case 5u`):

```c
    case 5u:
      v13 = *(_QWORD *)(a1 + 0x20);
      v14 = *((_DWORD *)a2 + 4) - ((_DWORD)a2 + 0x10); // <--- decode: stored - (ts + 0x10)
      if ( byte_872A970 != 0 )
      {
        v15 = (__int64 *)(*(_QWORD *)(v13 + 0x48)
                        + 8LL
                        * (int)((unsigned int)(*(_DWORD *)(v13 + 0x58) + *(_DWORD *)(v13 + 0x44) * v14) >> *(_BYTE *)(v13 + 0x54)));
        v16 = *v15;
        if ( *v15 != 0 )
        {
          while ( (unsigned __int8 *)v16 != a2 )
          {
            v15 = (__int64 *)(v16 + 8);
            v16 = *(_QWORD *)(v16 + 8);
            if ( v16 == 0 )
              goto LABEL_28;
          }
LABEL_27:
          *v15 = *(_QWORD *)(v16 + 8);
          --*(_DWORD *)(*(_QWORD *)(a1 + 0x20) + 0x50LL);
        }
      }
      else
      {
        v15 = (__int64 *)(*(_QWORD *)(v13 + 0x48) + 8 * ((*(_DWORD *)(v13 + 0x40) - 1) & (unsigned __int64)v14));
        v16 = *v15;
        if ( *v15 != 0 )
        {
          while ( (unsigned __int8 *)v16 != a2 )
          {
            v15 = (__int64 *)(v16 + 8);
            v16 = *(_QWORD *)(v16 + 8);
            if ( v16 == 0 )
              goto LABEL_28;
          }
          goto LABEL_27;
        }
      }
LABEL_28:
      v17 = *((_WORD *)a2 + 2) - ((*((_WORD *)a2 + 2) >> 1) & 0x5555);
      v18 = (unsigned __int16)((v17 & 0x3333) + ((v17 >> 2) & 0x3333));
      if ( (unsigned __int16)((0x101 * (((unsigned __int16)v18 + (unsigned __int16)(v18 >> 4)) & 0xF0F)) >> 8) < 8u )
        *(_DWORD *)(*(_QWORD *)(a1 + 0x20) + 0x630LL) &= ~0x20000000u;
      v8 = *((_DWORD *)a2 + 5) + 0x19;
      return luaM_freegco(a1, (_DWORD)a2, a3: v8, a4: a2[1], a5: a3);
```

look at the hash line:

```c
v14 = *((_DWORD *)a2 + 4) - ((_DWORD)a2 + 0x10);
```

- `*((_DWORD *)a2 + 4)` is the stored dword at `TString + 0x10` (`S`)
- `- ((_DWORD)a2 + 0x10)` subtracts the field address (`A`)

so the real hash is `S - A`, which is `vmval1`. right after, `v14` is used to pick the bucket in `g->strt` (the bucket array at `g + 0x48`, size at `g + 0x40`), so you know its really the hash

# result

so currently it would be:

```cpp
#define TSTRING_HASH_ENC vmval1
```
