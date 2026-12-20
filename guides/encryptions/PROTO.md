# Proto

this is a guide on how to get the `Proto` encryption macros

read [README.md](README.md) first for how the encryptions work.

# luaF_freeproto

follow the [lua_newstate guide](https://github.com/codexvsberserkerxylo/offsets/blob/main/guides/lua/lua_newstate.md) till you have `freeobj`

in `freeobj` go to the Proto case:

```c
    case 0xEu:
      return luaF_freeproto(a1, a2);
```

**double click** `luaF_freeproto`

you will be somewhere like here:

```c
__int64 __fastcall luaF_freeproto(__int64 a1, __int64 a2, __int64 a3)
{
  ...
  luaM_freearray(a1, a2: *(_QWORD *)(a2 + 0x50), a3: 4LL * *(int *)(a2 + 0xB0), a4: *(_BYTE *)(a2 + 1));
  luaM_freearray(a1, a2: *(_QWORD *)(a2 + 0x18), a3: 8LL * *(int *)(a2 + 0xB4), a4: *(_BYTE *)(a2 + 1));
  luaM_freearray(a1, a2: *(_QWORD *)(a2 + 0x48), a3: 0x10LL * *(int *)(a2 + 0xA4), a4: *(_BYTE *)(a2 + 1));
  v6 = *(_QWORD *)(a2 + 0x20);
  if ( a2 + 0x20 != v6 )
    luaM_freearray(a1, a2: a2 - v6 + 0x20, a3: *(int *)(a2 + 0xA8), a4: *(_BYTE *)(a2 + 1)); // <--- lineinfo: (a2 + 0x20) - stored = vmval2
  luaM_freearray(a1, a2: *(_QWORD *)(a2 + 0x78) - (a2 + 0x78), a3: 0x18LL * *(int *)(a2 + 0x9C), a4: *(_BYTE *)(a2 + 1)); // <--- locvars: stored - (a2 + 0x78) = vmval1
  luaM_freearray(a1, a2: *(_QWORD *)(a2 + 0x88) - (a2 + 0x88), a3: 8LL * *(int *)(a2 + 0xB8), a4: *(_BYTE *)(a2 + 1)); // <--- upvalues: stored - (a2 + 0x88) = vmval1
  v7 = *(_QWORD *)(a2 + 0x90);
  if ( v7 + a2 + 0x90 != 0 )
    luaM_freearray(a1, a2: v7 + a2 + 0x90, a3: *(int *)(a2 + 0xB0), a4: *(_BYTE *)(a2 + 1)); // <--- debuginsn: stored + (a2 + 0x90) = vmval4
  if ( *(_QWORD *)(a2 + 8) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 0x20) + 0x6E8LL))(a1, a2);
  v8 = *(_QWORD *)(a2 + 0x80);
  if ( v8 + a2 + 0x80 != 0 )
    luaM_freearray(a1, a2: v8 + a2 + 0x80, a3: *(int *)(a2 + 0x98), a4: *(_BYTE *)(a2 + 1)); // <--- typeinfo: stored + (a2 + 0x80) = vmval4
  ...
  return luaM_freegco(a1, a2, a3: 0xF0, a4: *(unsigned __int8 *)(a2 + 1), a5: a3);
}
```

so from `luaF_freeproto` you already get:

```cpp
#define PROTO_LINEINFO_ENC vmval2
#define PROTO_LOCVARS_ENC vmval1
#define PROTO_UPVALUES_ENC vmval1
#define PROTO_DEBUGINSN_ENC vmval4
#define PROTO_TYPEINFO_ENC vmval4
```

the others are found in the next steps:

# luaF_newproto

`luaF_newproto` is near `luaF_freeproto` (a few functions before it). open it and you will see every wrapped field initialized to its "encrypted zero":

```c
  *(_BYTE *)v7 = 0xE;
  *((_BYTE *)v7 + 2) = v11;
  *((_BYTE *)v7 + 1) = *(_BYTE *)(a1 + 4);
  *((_QWORD *)v7 + 4) = v7 + 8; // <--- 0x20 = self, lineinfo
  *((_QWORD *)v7 + 6) = v7 + 0xC; // <--- 0x30 = self, abslineinfo
  *((_QWORD *)v7 + 0xF) = v7 + 0x1E; // <--- 0x78 = self, locvars
  *((_QWORD *)v7 + 0x11) = v7 + 0x22; // <--- 0x88 = self, upvalues
  *((_QWORD *)v7 + 0xD) = v7 + 0x1A; // <--- 0x68 = self, source
  *((_QWORD *)v7 + 8) = -(__int64)(v7 + 0x10); // <--- 0x40 = -self, debugname = vmval4
  *((_QWORD *)v7 + 0x12) = -(__int64)(v7 + 0x24); // <--- 0x90 = -self, debuginsn = vmval4
  *((_QWORD *)v7 + 0x10) = -(__int64)(v7 + 0x20); // <--- 0x80 = -self, typeinfo = vmval4
  *((_QWORD *)v7 + 0xE) = v7 + 0x1C; // <--- 0x70 = self, userdata
```

watch out: `v7` is a `_DWORD *`, so `*((_QWORD *)v7 + N)` is byte offset `8 * N` and `v7 + K` is byte offset `4 * K`.

`+self` means vmval1, vmval2 or vmval3 (all give real value 0 for null). `-self` means vmval4.

# lineinfo and abslineinfo

first press **shift + f12**, then **ctrl + f**, then search for the string:

`%s:%d: `

press **ctrl + x** to view the xrefs. there is only 1 xref, click it and press **tab** to decompile (`luaL_where`).

scroll up till you see `case 0xB`:

```c
        case 0xB:
          if ( v4 != 0 )
          {
            v16 = *(_DWORD **)(v4 + 8);
            if ( v16[3] == 7 && *(_BYTE *)(*(_QWORD *)v16 + 5LL) == 0 )
            {
              v95 = sub_24E23F0((__int64)v14, v4); // <--- GetLine
              goto LABEL_35;
            }
```

(right before it you can also see `&& sub_6543490(a1: "sl", a2: "sln") != 0 )` and `luaV_buildlazyproto`)

**double click** `sub_24E23F0` (`GetLine`)

you will be somewhere like here:

```c
  v5 = *(_QWORD *)(a2 + 0x18); // <--- Proto* p
  v6 = *(_QWORD *)(v5 + 0x20); // <--- lineinfo stored
  if ( v5 + 0x20 == v6 )
    return 0; // <--- null check: stored == field address
  ...
  return *(_DWORD *)(4 * ((__int64)v4 >> *(_BYTE *)(v5 + 0xBC)) - *(_QWORD *)(v5 + 0x30) + v5 + 0x30)
         + (unsigned int)*(unsigned __int8 *)(v4 - v6 + v5 + 0x20);
```

look at the two fields:

```c
- *(_QWORD *)(v5 + 0x30) + v5 + 0x30 // (p + 0x30) - stored = vmval2
v4 - v6 + v5 + 0x20 // index + ((p + 0x20) - stored) = vmval2
```

so:

```cpp
#define PROTO_ABSLINEINFO_ENC vmval2
#define PROTO_LINEINFO_ENC vmval2
```

# source and debugname

in the same `luaL_where` function scroll down to `case 0x12`:

```c
      case 0x12:
        if ( *(_BYTE *)(v9 + 5) != 0 )
        {
          v94 = "[C]"; // <--- this also could be used as an anchor to see where u are ig
        }
        else
        {
          if ( v4 != 0 )
            v15 = *(_QWORD *)(*(_QWORD *)(v4 + 0x18) + 0x68LL) ^ (*(_QWORD *)(v4 + 0x18) + 0x68LL); // <--- source: stored ^ (Proto + 0x68) = vmval3
          else
            v15 = *(_QWORD *)(*(_QWORD *)(v9 + 0x18) + 0x68LL) ^ (*(_QWORD *)(v9 + 0x18) + 0x68LL); // <--- source: stored ^ (Proto + 0x68) = vmval3
          v94 = (const char *)luaO_chunkid((__int64)v96, (__int64)"=[C]", v15 + 0x18, *(unsigned int *)(v15 + 0x14));
        }
        goto LABEL_35;
```

`v4` is the frame's `CallInfo` and `*(_QWORD *)(v4 + 0x18)` is `CallInfo::p` (the Proto). the stored qword at `Proto + 0x68` is XORed with its own address, so `source` is `vmval3`.

for `debugname`, press **shift + f12**, then **ctrl + f**, then search for the string:

` function `

there are 2 results (the first one is just bytes inside code and has no xrefs), click the **SECOND** one and press **ctrl + x** to view the xrefs. there is only 1 xref, click it and press **tab** to decompile.

scroll down to `case 0xD`:

```c
        case 0xD:
          ...
            else
            {
              v12 = *(_QWORD *)(v24 + 0x18); // <--- Closure::l.p = Proto*
              v26 = *(_QWORD *)(v12 + 0x40); // <--- debugname stored
              if ( v26 + v12 + 0x40 != 0 )
              {
                v71 = v26 + v12 + 0x58; // <--- stored + (Proto + 0x40) = vmval4, then +0x18 for TString::data
                goto LABEL_50;
              }
            }
```

`v26 + (Proto + 0x40)` is stored + address, so `debugname` is `vmval4`.

# userdata

first press **shift + f12**, then **ctrl + f**, then search for the string:

`loadstring() is not available in RobloxScript context.`

press **ctrl + x** to view the xrefs and click the **ONLY** xref, press **tab** to decompile.

scroll down a bit until you see the capability check:

```c
  if ( a1 != 0 )
  {
    v4 = sub_2009670((_QWORD *)a1); // <--- capabilities walker
    v3 = v4 & 0xFFFFFFFFFFFFFF00uLL | (unsigned __int8)(v4 & v5);
  }
  v2[5] = v3;
  v2[6] = 0;
  if ( (v3 & 8) != 0 )
    sub_4FB2D40("loadstring() is not available in RobloxScript context."); // <--- anchor
```

**double click** `sub_2009670`

```c
__int64 __fastcall sub_2009670(_QWORD *a1)
{
  ...
  v1 = a1[0x10]; // <--- L->base_ci (0x80)
  v2 = *(_QWORD *)(a1[2] + 0x80LL); // <--- L->userdata->capabilities
  for ( i = a1[8]; i > v1; i -= 0x30LL ) // <--- ci down to base_ci
  {
    v4 = *(_DWORD **)(i + 8); // <--- CallInfo.func (TValue*)
    if ( v4[3] == 7 ) // <--- TValue tag: function
    {
      v5 = *(_QWORD *)v4; // <--- Closure*
      if ( *(_BYTE *)(*(_QWORD *)v4 + 5LL) == 0 ) // <--- Closure::isC == 0
      {
        v6 = &unk_92CCDA0;
        v7 = *(_QWORD *)(v5 + 0x18) + 0x70LL - *(_QWORD *)(*(_QWORD *)(v5 + 0x18) + 0x70LL); // <--- userdata: (Proto + 0x70) - stored = vmval2
        if ( v7 != 0 )
          v6 = (_QWORD *)v7;
        return *v6 & v2;
      }
    }
  }
  return v2;
}
```

`*(v5 + 0x18)` is `Closure::l.p` (the Proto), then `(Proto + 0x70) - stored` means `userdata` is `vmval2`.

# result

so currently it would be:

```cpp
#define PROTO_LINEINFO_ENC vmval2
#define PROTO_ABSLINEINFO_ENC vmval2
#define PROTO_LOCVARS_ENC vmval1
#define PROTO_UPVALUES_ENC vmval1
#define PROTO_SOURCE_ENC vmval3
#define PROTO_DEBUGINSN_ENC vmval4
#define PROTO_DEBUGNAME_ENC vmval4
#define PROTO_TYPEINFO_ENC vmval4
#define PROTO_USERDATA_ENC vmval2
```
