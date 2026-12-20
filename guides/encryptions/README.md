# encryptions

first a quick reminder of how the encryptions work. the wrapped member is encoded with its own address (`obj + offset`), there is no global key.

let `S` be the value stored in memory and `A` be the address of the field:

```
S - A = real value -> vmval1
A - S = real value -> vmval2
S ^ A = real value -> vmval3
S + A = real value -> vmval4
```

so in the decompiler just look at which operator combines `*(obj + offset)` with `obj + offset`.

# encryption helper

```cpp
#pragma once
#include <cstdint>

template <typename T>
struct vmval0
{
private:
    T storage;

public:
    vmval0() : storage{} {}

    vmval0(const T& v) : storage(v) {}

    vmval0(const vmval0& other) : storage(other.storage) {}

    vmval0& operator=(const vmval0& other)
    {
        storage = other.storage;
        return *this;
    }

    vmval0& operator=(const T& v)
    {
        storage = v;
        return *this;
    }

    operator const T() const { return storage; }

    const T operator->() const { return storage; }

    T Get() const { return storage; }

    void Set(const T& v) { storage = v; }
};

template <typename T>
struct vmval1
{
private:
    T storage;

public:
    vmval1() : storage{} {}

    vmval1(const T& v) { Set(v); }

    vmval1(const vmval1& other) { Set(other.Get()); }

    vmval1& operator=(const vmval1& other)
    {
        Set(other.Get());
        return *this;
    }

    vmval1& operator=(const T& v)
    {
        Set(v);
        return *this;
    }

    operator const T() const { return (T)((uintptr_t)storage - (uintptr_t)this); }

    const T operator->() const { return operator const T(); }

    T Get() const { return operator const T(); }

    void Set(const T& v) { storage = (T)((uintptr_t)v + (uintptr_t)this); }
};

template <typename T>
struct vmval2
{
private:
    T storage;

public:
    vmval2() : storage{} {}

    vmval2(const T& v) { Set(v); }

    vmval2(const vmval2& other) { Set(other.Get()); }

    vmval2& operator=(const vmval2& other)
    {
        Set(other.Get());
        return *this;
    }

    vmval2& operator=(const T& v)
    {
        Set(v);
        return *this;
    }

    operator const T() const { return (T)((uintptr_t)this - (uintptr_t)storage); }

    const T operator->() const { return operator const T(); }

    T Get() const { return operator const T(); }

    void Set(const T& v) { storage = (T)((uintptr_t)this - (uintptr_t)v); }
};

template <typename T>
struct vmval3
{
private:
    T storage;

public:
    vmval3() : storage{} {}

    vmval3(const T& v) { Set(v); }

    vmval3(const vmval3& other) { Set(other.Get()); }

    vmval3& operator=(const vmval3& other)
    {
        Set(other.Get());
        return *this;
    }

    vmval3& operator=(const T& v)
    {
        Set(v);
        return *this;
    }

    operator const T() const { return (T)((uintptr_t)this ^ (uintptr_t)storage); }

    const T operator->() const { return operator const T(); }

    T Get() const { return operator const T(); }

    void Set(const T& v) { storage = (T)((uintptr_t)v ^ (uintptr_t)this); }
};

template <typename T>
struct vmval4
{
private:
    T storage;

public:
    vmval4() : storage{} {}

    vmval4(const T& v) { Set(v); }

    vmval4(const vmval4& other) { Set(other.Get()); }

    vmval4& operator=(const vmval4& other)
    {
        Set(other.Get());
        return *this;
    }

    vmval4& operator=(const T& v)
    {
        Set(v);
        return *this;
    }

    operator const T() const { return (T)((uintptr_t)this + (uintptr_t)storage); }

    const T operator->() const { return operator const T(); }

    T Get() const { return operator const T(); }

    void Set(const T& v) { storage = (T)((uintptr_t)v - (uintptr_t)this); }
};
```

> note: `vmval1`–`vmval4` assume `T` is pointer-sized (`sizeof(T) == sizeof(uintptr_t)`) and wrap the template name in macros like `PROTO_LINEINFO_ENC`.