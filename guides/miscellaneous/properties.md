# GetProperty
search for string `Could not find property descriptor`, any xref, decompile

you will be somewhere like this:

```c
  if ( *(_DWORD *)(v5 + 0x1E8) == 0
    || (sub_xxxxx(a1: v5 + 0x1E8, a2: &v107, a3: &v77, a4: 0), v108 != 0) // <---- GetProperty
    || (v9 = (__int64 *)(*(_QWORD *)(v5 + 0x208)
                       + 0x10LL
                       * (unsigned int)(*(_DWORD *)(v5 + 0x1F0) & *(_DWORD *)(*(_QWORD *)(v5 + 0x200) + 4LL * v107)))) == nullptr
    || (v86 = *v9) == 0 )
  {
LABEL_161:
    sub_4FB0180(a1: 0, a2: (__int64)"Could not find property descriptor"); // <---- anchor
```

as u can see in the pseudocode thats `GetProperty`

# GetPropertyData
search for string `GetJoinData error adding field %s to join data table.`, any xref, decompile

it will look like this:

```c
    v99 = sub_xxxxx(a1: v95, a2: &v124); // <---- GetPropertyData
    if ( v99 == 0 )
    {
      v120 = (const char *)sub_76DA70(a1: v139);
      sub_4FB3060(a1: "GetJoinData error adding field %s to join data table.", v120); // <---- anchor
```

look in the pseudocode, thats `GetPropertyData`

# HashLookup
search for string `data_model_service_init_part3_begin`, last valid xref (3rd), decompile

```c
  v343 = *(_OWORD *)sub_71CC90(a1: v363, a2: "data_model_service_init_part3_begin", a3: v166); // <--- anchor
  sub_52CFEF0(a1: v167, a2: &v343);
  sub_36369F0(a1: v82);
  sub_31D5CC0(a1: v82);
  sub_3636A00(a1: v82);
  sub_3636A10(a1: v82);
  sub_3636A20(a1: v82);
  sub_3636A30(a1: v82);
  v168 = sub_xxxx(a1: "GamePassService"); // <--- HashLookup
```

you will know its it when it just takes one arg named `GamePassService`
(also called `HashLookupTable` i think)
