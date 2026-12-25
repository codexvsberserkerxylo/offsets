# PushInstance
search for string `Unable to create an Instance of type \"{}\"`, 1st xref, decompile:

```c
    sub_1DED9D0(a1: "Unable to create an Instance of type \"{}\"", a2: &v32); // <---- anchor
  }
  v28 = 0;
  v24 = v2[0xA];
  if ( v24 != 0 )
  {
    v28.m128i_i64[0] = v2[9];
    v28.m128i_i64[1] = v24;
    _InterlockedIncrement((volatile signed __int32 *)(v24 + 0xC));
    v8 = (volatile signed __int32 *)v27.m128i_i64[1];
    v23 = v29;
  }
  sub_1E049E0(a1: v23, a2: &v28);
  sub_1FFDBF0(a1, a2: (__int64)&v29); // <---- PushInstance
```

so `sub_1FFDBF0` is `PushInstance`
