# OpcodeLookupTable

first press **shift + f12**, then **ctrl + f**, then search for the string:

`%s: bytecode corrupted`

press **ctrl + x** to view the xrefs. there is only 1 xref, click it and press **tab** to decompile.

(this is `luau_load`)

paste everything in a text editor (e.g. sublime text) then press **ctrl + f** and search for `0xFFFFFF00`

you will be somewhere like here:

```c
          do
          {
            v218 = *v217 & 0xFFFFFF00 | unk_77E8920[(unsigned __int8)*v217]; // <--- OpcodeLookupTable
            *v217 = v218;
            v217 += (int)sub_xxxxxx(unk_77EBEA0[(unsigned __int8)v218]); // <--- OpcodeDecodeTable
          }
          while ( (unsigned __int64)v217 < *(_QWORD *)(v212 + 0x50) + 4LL * *(int *)(v212 + 0xB0) );
```

so `OpcodeLookupTable = 0x77E8920` and `OpcodeDecodeTable = 0x77EBEA0`
