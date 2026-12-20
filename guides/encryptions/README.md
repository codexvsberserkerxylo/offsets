# encryptions

first a quick reminder of how the encryptions work. the wrapped member is encoded with its own address (`obj + offset`)

let `S` be the value stored in memory and `A` be the address of the field:

```
S - A = real value -> vmval1
A - S = real value -> vmval2
S ^ A = real value -> vmval3
S + A = real value -> vmval4
```

so in the decompiler just look at which operator combines `*(obj + offset)` with `obj + offset`.
