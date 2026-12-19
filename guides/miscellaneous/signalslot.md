# SignalSlot

this is a guide on how to get the **SignalSlot** struct members

first press **shift + f4**, then **ctrl + f**

then search for

```RBX::Lua::FunctionScriptSlotImpl<0>::`vftable'``` (or ```RBX::Lua::FunctionScriptSlotImpl<1>::`vftable'``` since its basically the exact same)

then press it.

press **ctrl + x** to view the xrefs and click the **FIRST** (and only) xref, press **tab** to decompile

you will be somewhere like here:


```c
__int64 __fastcall sub_1FDFBE0(__int64 a1, __int64 a2, _OWORD *a3, __int64 a4, __int64 a5, char a6, unsigned __int8 a7)
{
  ...
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 0x10) = 0;
  *(_QWORD *)(a1 + 0x18) = 0;
  *(_BYTE *)(a1 + 0x20) = 0; // <--- disconnected = 0x20
  _InterlockedIncrement(&dword_92F6D7C);
  *(_QWORD *)a1 = &RBX::Lua::FunctionScriptSlotImpl<0>::`vftable'; // <--- you will be here
  *(_OWORD *)(a1 + 0x28) = *a3; // <--- Refs base (0x28)
  *(_OWORD *)(a1 + 0x38) = a3[1]; // <--- luaThreadRefId = 0x30, functionRefId = 0x34
  ...
  *(_QWORD *)(a1 + 0x48) = *(_QWORD *)(*(_QWORD *)(v9 + 0x18) + 0x18LL);
  ...
  v19 = &RBX::Lua::WeakObjectRef::`vftable';
  sub_1FD1580(a1: a1 + 0x50, a2: &v19);
  *(_DWORD *)(a1 + 0x98) = 0;
  *(_QWORD *)(a1 + 0x90) = &RBX::Lua::WeakThreadRef::`vftable'; // <--- from Refs (0x28) so 0x68 (0x90 - 0x28 = 0x68)
  *(_QWORD *)(a1 + 0xA0) = 0;
  *(_QWORD *)(a1 + 0xA8) = 0;
  *(_DWORD *)(a1 + 0xB0) = 0;
  *(_BYTE *)(a1 + 0xB4) = a6; // <--- isSubmitTask = 0xB4
  *(_WORD *)(a1 + 0xB5) = a7; // <--- isOnce = 0xB5, onceFired = 0xB6
  ...
  return a1;
}
```

the comments show everything

# result

```cpp
namespace SignalSlot
{
    inline constexpr uintptr_t connection = 0x8;
    inline constexpr uintptr_t disconnected = 0x20; /* sometimes called 'engineDisconnect' */
    inline constexpr uintptr_t isOnce = 0xB5;
    inline constexpr uintptr_t isSubmitTask = 0xB4;
    inline constexpr uintptr_t onceFired = 0xB6;
    namespace Refs
    {
        inline constexpr uintptr_t functionRefId = 0x34;
        inline constexpr uintptr_t luaThreadRefId = 0x30;
    } // namespace Refs

} // namespace SignalSlot
```
