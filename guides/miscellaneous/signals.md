# FireTouchInterest
search for string `new overlap in different world`, 1st xref:
(or just go through each xref till you find a small-ish function like this that returns a sub_ and thats gonna be the right function)

```c
              sub_4B4F9A0(a1: "new overlap in different world", a2: &lParam); // <--- anchor
            if ( (unsigned __int8)sub_1535330(a1: v54, a2: v53, a3: 0) == 0 )
              sub_14D0000(a1: *(_QWORD *)(v54 + 0x200), a2: v54, a3: v53, a4: 0, a5: 0); // <--- FireTouchInterest
```

and wow so easy `sub_14D0000` is `FireTouchInterest` wow

# Overlap, Primitive
search for string `All parts passed to ArePartsTouchingOthers must be in the WorldRoot`, 1st xref:

```c
    if (*(_QWORD *)(*(_QWORD *)(v3 + 0x178) + 0x200) != *(_QWORD *)(a1 + 0x3F8)) { // <--- 1st is Primitive 2nd is Overlap
        sub_4AA83A0("All parts passed to ArePartsTouchingOthers must be in the WorldRoot");
    }
```

boom `0x178` is `Primitive`, `0x200` is `Overlap`!


# FireProximityPrompt
search for string `ProximityPrompt_Triggered`, 1st xref, decompile:

you will be here:

```c
strcpy(v30, "ProximityPrompt_Triggered");
```

the function you are in is `FireProximityPrompt`

# FireMouseClick
pretty much easiest thing ive found:

search for the string `[FLog::DragDetectorLog] DragDetector::updateMouseState LeftMouseDown`, 1st xref:

youll be somewhere like this:

```c
if (!*(_BYTE *)("[FLog::DragDetectorLog] DragDetector::updateMouseState LeftMouseDown" + (v6 + 1 + 1))) {
```

as you see the function youre in has 8 args, just scroll up till you see an sub_ that uses the functions a1 for its a1, and the functions a4 for its a3:
```c
if (*(_BYTE *)(a1 + 0x130)) {
    v6 = sub_3C7E520(a1, v10, a4); // <--- FireMouseClick
}
```

make sure that its `0x130` and NOT `0x131`

and thats `FireMouseClick`

(also named `FireLeftMouseClick`)

# FireRightMouseClick

follow the exact same guide as the `FireMouseClick` offset,

but just find the thing that does `a1 + 0x131` and not `a1 + 0x130` since 0x130 would be FireMouseClick

so like this:

```c
if (*(_BYTE *)(a1 + 0x131)) {
    v6 = sub_3C7E6C0(a1, v10, a4); // <--- FireRightMouseClick
}
```

# ConnectionDisconnect
search for string `Function Connection.Disconnect is not safe to call in parallel`, 1st xref

boom youre in the `ConnectionDisconnect` function

# CastArgs
search for string `Argument %d missing or nil`, 1st xref, decompile

you wil be here:

```c
    sub_4FB2EA0(a1: &pExceptionObject, a2: "Argument %d missing or nil", 1);
```

2nd sub_ in the whole function is `CastArgs`:

```c
  _QWORD v22[10]; // [rsp+68h] [rbp-80h] BYREF // <---- start of the func basically

  v21 = a1;
  if ( a5 >= 1 )
  {
    v8 = a3 + 1;
    v22[0] = sub_7F4590(); // <---- FIRST sub_
    memset(&v22[1], 0, 0x48);
    pExceptionObject = 0;
    v19 = 0;
    v20 = 0;
    v9 = sub_xxxx(a1: a2, a2: v8, a3: (__int64)v22, a4: 1, a5: (__int64)&pExceptionObject); // <---- CastArgs (SECOND sub_)
```

theres `CastArgs`

# FireMouseHoverEnter, FireMouseHoverLeave
(easiest way ive found)
search for string `[FLog::DragDetectorLog] DragDetector::updateMouseState LeftMouseUp`, only xref, decompile:

scroll up till you see this
```c
      if ( a3 != 0 )
      {
        if ( a3 == 1 )
        {
          if ( *(_BYTE *)(a1 + 0x130) != 0 )
            sub_xxxx(a1, a2, a3: a4); // <---- you want this shit
          *(_BYTE *)(a1 + 0x130) = 0;
          v25 = v63;
          if ( v63 != 0 )
          {
            *(_QWORD *)v63 = 0;
            v26 = *(volatile signed __int32 **)(v25 + 8);
            *(_QWORD *)(v25 + 8) = 0;
            if ( v26 != nullptr )
              sub_751FB0(a1: v26);
          }
        }
        else if ( a3 == 2 )
        {
          *(_BYTE *)(a1 + 0x131) = 1;
        }
        else if ( a3 == 3 && *(_BYTE *)(a1 + 0x131) != 0 )
        {
          sub_4730FE0(a1, a2, a3: a4);
        }
      }
```

(line ~220)

double click it scroll to the last sub_ of it:

```c
sub_xxxx(a1: (__int64)v14, a2: a1, a3: (__int64)v18, a4: 0);
```

press x to look at its xrefs, last 2 valid ones are `FireMouseHoverEnter, FireMouseHoverLeave`


`FireMouseHoverEnter`'s call will look like this:

```c
return sub_xxxx(a1: (__int64)v15, a2: a1, a3: (__int64)v20, a4: 1);
```

`FireMouseHoverLeave`'s call will look like this:

```c
  result = sub_xxxx(a1: v19, a2: a1, a3: v26, a4: 2, a5: v24);
  *(_QWORD *)(a1 + 0x138) = 0;
  v23 = *(volatile signed __int32 **)(a1 + 0x140);
  *(_QWORD *)(a1 + 0x140) = 0;
  if ( v23 != nullptr )
    return sub_751FB0(a1: v23);
  return result;
```
