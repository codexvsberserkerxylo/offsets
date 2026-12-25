# SetFFlag
search for string `[FLog::FastLogValueChanged] Setting variable {}`, 1st (and only) xref:
```c
__int64 __fastcall sub_4ABE970(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
```

wowww `sub_4ABE970` is `SetFFlag`!

<details>

<summary><b>other strings</b></summary>

`[FLog::FastLogValueChanged] ...(previously unknown)...`,
`[FLog::FastLogValueChanged] ...(IXP Data) to value {}`,
`[FLog::FastLogValueChanged] ...(rollout) to value {}`,
`[FLog::FastLogValueChanged] ...(universe filter) to value {}`,
`[FLog::FastLogValueChanged] ...(place filter) to value {}`,
`[FLog::FastLogValueChanged] ...(datacenter filter) to value {}`,
`[FLog::FastLogValueChanged] ...to value {}`

</details>

# GetFFlag
search for string `[FLog::ResetFilters] ParseAndSetFilterValue saving {} = {} for {}`, 1st (and only) xref:
```c
    if ( sub_4FD0C90(a1: v40, a2: v41, a3: (__int64)v76, a4: 1) != 0 ) // <---- GetFFlag
    {
      if ( (unsigned __int8)qword_870A0E0 >= 6u && BYTE1(qword_870A0E0) >= 5u )
      {
        v49 = v76;
        if ( v78 >= 0x10 )
          v49 = (_QWORD *)v76[0];
        v50 = (__int64)v41;
        if ( v41[1].m128i_i64[1] >= 0x10uLL )
          v50 = v41->m128i_i64[0];
        *(_QWORD *)&v64 = "[FLog::ResetFilters] ParseAndSetFilterValue saving {} = {} for {}"; // <---- anchor
```

`sub_4FD0C90` is `GetFFlag`

# CrashPadPtr
search for string `[FLog::CrashReportLog] Failed to initialize crash reporter (CrashReportError: {})`, 1st xref, decompile

```c
  if ( qword_8A85848 != 0 )
  {
    qword_8A85850 = (__int64)SetUnhandledExceptionFilter(lpTopLevelExceptionFilter: TopLevelExceptionFilter); // <---- CrashPadPtr
    return sub_6545720(a1: 0x16, a2: sub_56D1D20);
  }
  else
  {
    if ( (unsigned __int8)qword_8710D90 >= 6u && BYTE1(qword_8710D90) >= 2u )
    {
      v11 = sub_56C7EB0(
              a1: v16[0],
              a2: v10,
              a3: "[FLog::CrashReportLog] Failed to initialize crash reporter (CrashReportError: {})"); // <---- anchor
```

`qword_8A85850` is `CrashPadPtr`.

# CrashPtr
string `[LOGCHANNELS + 1] RBXCRASH: %s (%s)`, 1st xref

```c
  if ( CrashPtr != nullptr ) // <--- this
    CrashPtr(); // <--- this
  if ( a1 == nullptr )
    goto LABEL_14;
  if ( a2 != nullptr )
  {
    if ( *a1 == 0 )
      goto LABEL_14;
    if ( *a2 != 0 )
    {
      LOWORD(v10) = 0x306;
      v8.m128i_i16[0] = 0x306;
      v8.m128i_i64[1] = (__int64)&qword_72EA520;
      sub_4B50A20(a1: &v8, a2: "[LOGCHANNELS + 1] RBXCRASH: %s (%s)", a1, a2); // <--- anchor
```

first thing in the whole func

# FLogHookPtr
search for string `TotalBytesWrittenCumulative`, 1st xref, decompile

it will look somewhat like this:

```c
      if ( qword_8658D48 != 0 ) // <--- FLogHookPtr
        v4 = sub_2A74820();
      v39.m128i_i64[0] = (__int64)"TotalBytesWrittenCumulative"; // <--- anchor
```
