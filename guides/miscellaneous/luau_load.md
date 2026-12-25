# luau_load

search for string `%s: bytecode corrupted` and then scroll to the top of the func, and thats `luau_load`

<details>

<summary><b>extra</b></summary>

theres `lua_pushfstringL` right at the xref:

`result = lua_pushfstringL(v3, "%s: bytecode corrupted", v17);`

and `luaO_chunkid` is right before it:

```c
  v17 = (const char *)luaO_chunkid(v1058, 256, v7, v16);
  result = lua_pushfstringL(v3, "%s: bytecode corrupted", v17);
```

if you look at the xrefs you will see `~4` xrefs that are in the same func and thats `luaVM_load`


</details>

(idfk how to call this some people say its loadsafe some people say luau_load)

# luau_load detection

search for string `%s: bytecode type version mismatch (expected [%d..%d], got %d)`

you will land here:

```c
      sub_2376380(
        a1: *(_QWORD *)&v2,
        a2: "%s: bytecode type version mismatch (expected [%d..%d], got %d)",
        v14,
        1,
        3,
        v600);
```

now just scrolll `~3` lines down:

```c
if ( (unsigned int)sub_1FCF2C0(a1, a2: (_DWORD)v6, a3: (_DWORD)v5, a4: v4, a5: v3) != 1 )
```

so `0x1FCF2C0` is the detection
