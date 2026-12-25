# RequireBypass

search for the string `Cannot require a RobloxScript module from a non RobloxScript context`, xref it then decompile obviously
and you will be somewhere like this:
```c
  if ( *(_BYTE *)(v27 + 0xB58) == 0 ) // <---- RequireBypass
  {
    v28 = *(_QWORD *)(a1 + 0x10);
    v205 = *(_OWORD *)(v28 + 0x58);
    v206 = *(_QWORD *)(v28 + 0x68);
    if ( (sub_1DED0C0(a1: &v205) & 8) != 0 )
    {
      if ( (*(_BYTE *)(v172.m128i_i64[0] + 0x130) & 1) == 0 ) // <---- IsRobloxScript
        RaiseError(a1: "Cannot require a non-RobloxScript module from a RobloxScript");
    }
    else if ( (*(_BYTE *)(v172.m128i_i64[0] + 0x130) & 1) != 0 ) // <---- IsRobloxScript
    {
      RaiseError(a1: "Cannot require a RobloxScript module from a non RobloxScript context");
    }
  }
```

(the func you are inside is `GetModuleFromVMStateMap` and theres `RaiseError` too as you can see in the pseudocode) 

the big decimal offset (`4 numbers`) is the `RequireBypass` offset (press h to turn it into hex)


(in this guide its already hex)
