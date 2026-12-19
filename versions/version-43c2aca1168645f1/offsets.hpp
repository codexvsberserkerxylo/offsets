// dumped by nick (@skiddingonthescene)
// version-43c2aca1168645f1
// date: 2026-12-18 04:31:17
// success rate: 88.4%

#include <cstdint>
#include <Windows.h>

static const uintptr_t roblox_base = reinterpret_cast<uintptr_t>(GetModuleHandleA(nullptr));
static const uintptr_t hyperion_base = reinterpret_cast<uintptr_t>(GetModuleHandleA("RobloxPlayerBeta.dll"));

#define REBASE(x) ((x) + roblox_base)
#define HREBASE(x) ((x) + hyperion_base)

namespace Offsets
{
    inline constexpr const char* LiveChannel = "0.751.0.7511594";
    inline constexpr const char* LiveHash = "version-43c2aca1168645f1";

    namespace Hyperion
    {
        struct cfg {
            inline static const uintptr_t address = HREBASE(0x24ce30);
            inline static const uintptr_t bitmap = HREBASE(0x113e478);
            inline static const uintptr_t fallback = HREBASE(0x24cdb0);
            inline static const uintptr_t handler = HREBASE(0x1107a0);

            struct Offsets {
                static constexpr uint8_t ByteShift = 15; // 0xf
                static constexpr uint8_t PageShift = 12; // 0xc
                static constexpr uint8_t BitMask = 7; // 0x7
                static constexpr uint32_t PageSize = 0x1000; // 4096
                static constexpr uint32_t PageMask = 0xfff; // 4095
            };
        };
    } // namespace Hyperion

    namespace ScriptContext
    {
        inline constexpr uintptr_t IsRobloxScript = 0x130;
        inline constexpr uintptr_t RequireBypass = 0xb58;
        inline constexpr uintptr_t ToResume = 0xa78;
        const uintptr_t Resume = REBASE(0x20ea070);
        const uintptr_t ResumeParallelWaitingScripts = REBASE(0x20f24f0);
        const uintptr_t TaskQueue = REBASE(0x2179880);
        const uintptr_t whjs_step = REBASE(0x20e0fa0);
    } // namespace ScriptContext

    namespace BasePart
    {
        inline constexpr uintptr_t Overlap = 0x200;
        inline constexpr uintptr_t Primitive = 0x178;
    } // namespace BasePart

    namespace Connection
    {
        inline constexpr uintptr_t enabled = 0x20;
        inline constexpr uintptr_t next = 0x10;
        inline constexpr uintptr_t slot_wrapper = 0x30;
        inline constexpr uintptr_t slot_wrapper_self = 0x38;
    } // namespace Connection

    namespace Signal
    {
        inline constexpr uintptr_t slot = 0x30;
        inline constexpr uintptr_t slot_wrapper = 0x38;
        namespace Slot
        {
            inline constexpr uintptr_t isOnce = 0x95;
            inline constexpr uintptr_t refs = 0x70;
            namespace Refs
            {
                inline constexpr uintptr_t funcRefId = 0x14;
                inline constexpr uintptr_t luaThread = 0x8;
                inline constexpr uintptr_t luaThreadRefId = 0x10;
            } // namespace Refs

            namespace Wait
            {
                inline constexpr uintptr_t checkPtr = 0x10;
                inline constexpr uintptr_t connRefs = 0x38;
                inline constexpr uintptr_t connRefs2 = 0x40;
                inline constexpr uintptr_t connRefs3 = 0x50;
                inline constexpr uintptr_t threadRef = 0x20;
                inline constexpr uintptr_t threadRefcon = 0x18;
                inline constexpr uintptr_t threadRefcon2 = 0x8;
                inline constexpr uintptr_t threadRefcon3 = 0x10;
            } // namespace Wait

            namespace Wrapper
            {
                inline constexpr uintptr_t Ptr = 0x10;
                inline constexpr uintptr_t funcid = 0x30;
                inline constexpr uintptr_t secPtr = 0x18;
                inline constexpr uintptr_t thirdPtr = 0x38;
                inline constexpr uintptr_t thread = 0x28;
                inline constexpr uintptr_t weak_obj_ref = 0x90;
            } // namespace Wrapper

        } // namespace Slot

    } // namespace Signal

    namespace Scripts
    {
        inline constexpr uintptr_t LocalBytecode = 0x178;
        inline constexpr uintptr_t ModuleBytecode = 0x120;
    } // namespace Scripts

    namespace Bytecode
    {
        inline constexpr uintptr_t Pointer = 0x10;
        inline constexpr uintptr_t Size = 0x20;
    } // namespace Bytecode

    namespace Threads
    {
        inline constexpr uintptr_t weak_thread_live = 0x20;
        inline constexpr uintptr_t weak_thread_live_thread = 0x8;
        inline constexpr uintptr_t weak_thread_node = 0x180;
        inline constexpr uintptr_t weak_thread_ref = 0x8;
    } // namespace Threads

    namespace RobloxThread
    {
        inline constexpr uintptr_t Capabilities = 0x30;
        const uintptr_t GetCapabilities = REBASE(0x1deca30);
        const uintptr_t GetLuaStateForInstance = REBASE(0x2018ba0);
        const uintptr_t GetTssSlot = REBASE(0x8840);
        const uintptr_t IdentityPtr = REBASE(0x8a92608);
        const uintptr_t KTable = REBASE(0x8a62940);
        const uintptr_t rbxSpawn = REBASE(0x21a4af0);
    } // namespace RobloxThread

    namespace Instance
    {
        inline constexpr uintptr_t BucketIndices = 0x10;
        inline constexpr uintptr_t BucketMask = 0x38;
        inline constexpr uintptr_t ClassDescriptor = 0x18;
        inline constexpr uintptr_t HashLookup = 0xb4;
        inline constexpr uintptr_t PropertyTable = 0x18;
        const uintptr_t GetModuleFromVMStateMap = REBASE(0x21529f0);
        const uintptr_t GetValues = REBASE(0x1f64ae0);
        const uintptr_t SetParent = REBASE(0x1df8ec0);
        const uintptr_t WaitForChild = REBASE(0x1543940);
        const uintptr_t GetProperty = REBASE(0x1deada0);
        const uintptr_t CastArgs = REBASE(0x1f67170);
        const uintptr_t HashLookup = REBASE(0x34f6570);
        const uintptr_t InternPropertyName = REBASE(0x34f6220);
        const uintptr_t LookupPropertyName = REBASE(0x34f6630);
        const uintptr_t NameManagerPtr = REBASE(0x8afb308);

    } // namespace Instance

    namespace RbxTransport
    {
        const uintptr_t Encrypt = REBASE(0x271a120);
        const uintptr_t FailureFallback = REBASE(0x871e7c0);
        namespace App
        {
            const uintptr_t Destructor = REBASE(0x264fb30);
            const uintptr_t RTTI = REBASE(0x7ce3c30);
            const uintptr_t Receive = REBASE(0x264a420);
            const uintptr_t ReceiveMaxBytes = REBASE(0x264ad60);
            const uintptr_t Send = REBASE(0x264a0b0);
            const uintptr_t VTable = REBASE(0x7574750);
        } // namespace App

        namespace Client
        {
            const uintptr_t ChannelConfig = REBASE(0x45eb270);
            const uintptr_t Destructor = REBASE(0x45eb470);
            const uintptr_t RTTI = REBASE(0x7d89f20);
            const uintptr_t Receive = REBASE(0x7d89e20);
            const uintptr_t Send = REBASE(0x45eb590);
            const uintptr_t VTable = REBASE(0x76191b8);
        } // namespace Client

        namespace Stream
        {
            const uintptr_t Create = REBASE(0x58eca00);
            const uintptr_t Destroy = REBASE(0x26117a0);
        } // namespace Stream

    } // namespace RbxTransport

    namespace Raknet
    {
        const uintptr_t HandleConnectionState = REBASE(0x4e693d0);
        const uintptr_t ProcessNetworkPacket = REBASE(0x3246590);
        const uintptr_t Receive = REBASE(0x325bfe0);
        const uintptr_t RecvFromLoop = REBASE(0x3247150);
        const uintptr_t ReportNetworkError = REBASE(0x4e65e20);
        const uintptr_t Send = REBASE(0x323a0b0);
        const uintptr_t UpdateNetworkLoop = REBASE(0x3228bb0);
        const uintptr_t convertItemEnumToString = REBASE(0x4db0cd0);
        namespace RakPeer
        {
            const uintptr_t OnOpenConnectionReply1 = REBASE(0x3249270);
            const uintptr_t Receive = REBASE(0x3231330);
            const uintptr_t SendPacketsToSelf = REBASE(0x322f810);
            const uintptr_t VTable = REBASE(0x75b0980);
            const uintptr_t setServerMachineAddress = REBASE(0x324f360);
        } // namespace RakPeer

    } // namespace Raknet

    namespace FFlags
    {
        const uintptr_t BooleanType = REBASE(0x7679cd8);
        const uintptr_t BooleanValueType = REBASE(0x7679bc0);
        const uintptr_t GetFFlag = REBASE(0x4fd06a0);
        const uintptr_t IntegerType = REBASE(0x7679990);
        const uintptr_t IntegerValueType = REBASE(0x7679aa8);
        const uintptr_t SetFFlag = REBASE(0x4fcfba0);
        const uintptr_t Registry = REBASE(0x8b039d8);
        const uintptr_t ValueGetSetIntVftable = REBASE(0x7679990);
        const uintptr_t ValueGetSetDynamicIntVftable = REBASE(0x7679aa8);
        const uintptr_t ValueGetSetStringVftable = REBASE(0x7679df0);
        const uintptr_t ValueGetSetBoolVftable = REBASE(0x7679cd8);
        const uintptr_t ValueGetSetDynamicBoolVftable = REBASE(0x7679bc0);
        const uintptr_t ValueGetSetChannelVftable = REBASE(0x7679f08);

        namespace Reg
        {
            constexpr uintptr_t ListHead = 0x8;
            constexpr uintptr_t Buckets = 0x18;
            constexpr uintptr_t Mask = 0x30;
            constexpr uintptr_t NodePrevLink = 0x8;
            constexpr uintptr_t NodeNext = 0x0;
            constexpr uintptr_t NodeKey = 0x10;
            constexpr uintptr_t NodeEntry = 0x30;
            constexpr uintptr_t EntryStorage = 0x20;
            constexpr uintptr_t EntrySnapshot = 0x28;
            constexpr size_t MaxFlags = 65536;
        } // namespace Reg
    } // namespace FFlags

    namespace vft
    {
        const uintptr_t vftFuncScriptSlot0 = REBASE(0x7564ee0);
        const uintptr_t vftFuncScriptSlot1 = REBASE(0x7564f10);
        const uintptr_t vftMessageScriptSlot = REBASE(0x7564d60);
        const uintptr_t vftNetworkStream = REBASE(0x7560678);
        const uintptr_t vftWaitScriptSlot = REBASE(0x7564cb0);
    } // namespace vft

    namespace Luau
    {
        const uintptr_t ClientOnRecieve = REBASE(0x4d234c0);
        const uintptr_t call_binTM = REBASE(0x25579e0);
        const uintptr_t currfuncname = REBASE(0x1f5a4b0);
        const uintptr_t dumpgco = REBASE(0x2549e90);
        const uintptr_t f_luaopen = REBASE(0x24cd570);
        const uintptr_t freeblock = REBASE(0x254d230);
        const uintptr_t freechunk = REBASE(0x254cbc0);
        const uintptr_t getfunc = REBASE(0x21a6180);
        const uintptr_t index2addr = REBASE(0x24c11a0);
        const uintptr_t loadsafe = REBASE(0x24e5340);
        const uintptr_t luaB_assert = REBASE(0x2516ac0);
        const uintptr_t luaB_error = REBASE(0x2511dd0);
        const uintptr_t luaB_gcinfo = REBASE(0x2514aa0);
        const uintptr_t luaB_getfenv = REBASE(0x25138e0);
        const uintptr_t luaB_getmetatable = REBASE(0x2512d10);
        const uintptr_t luaB_newproxy = REBASE(0x25176c0);
        const uintptr_t luaB_next = REBASE(0x2516020);
        const uintptr_t luaB_print = REBASE(0x2511980);
        const uintptr_t luaB_rawequal = REBASE(0x2513bd0);
        const uintptr_t luaB_rawget = REBASE(0x2513ce0);
        const uintptr_t luaB_rawlen = REBASE(0x2514a00);
        const uintptr_t luaB_rawset = REBASE(0x2514260);
        const uintptr_t luaB_select = REBASE(0x2516b70);
        const uintptr_t luaB_setfenv = REBASE(0x25139a0);
        const uintptr_t luaB_setmetatable = REBASE(0x2512ea0);
        const uintptr_t luaB_tonumber = REBASE(0x2511a40);
        const uintptr_t luaB_tostring = REBASE(0x2517660);
        const uintptr_t luaB_type = REBASE(0x2514ac0);
        const uintptr_t luaB_typeof = REBASE(0x2515570);
        const uintptr_t luaD_growstack = REBASE(0x24c16c0);
        const uintptr_t luaD_preparefinalize = REBASE(0x24c8b90);
        const uintptr_t luaD_rawrunprotected = REBASE(0x24c71a0);
        const uintptr_t luaD_reallocstack = REBASE(0x24c1350);
        const uintptr_t luaD_runfinalizers = REBASE(0x24c8c20);
        const uintptr_t luaD_throw = REBASE(0x24c71d0);
        const uintptr_t luaF_freeproto = REBASE(0x2552780);
        const uintptr_t luaF_newproto = REBASE(0x25518b0);
        const uintptr_t luaG_aritherror = REBASE(0x24e2790);
        const uintptr_t luaG_indexerror = REBASE(0x24e28b0);
        const uintptr_t luaG_methoderror = REBASE(0x24e29b0);
        const uintptr_t luaG_missingmembererror = REBASE(0x24e2940);
        const uintptr_t luaG_ordererror = REBASE(0x24e2830);
        const uintptr_t luaG_pusherror = REBASE(0x24e2a20);
        const uintptr_t luaG_readonlyerror = REBASE(0x24e29f0);
        const uintptr_t luaG_runerrorL = REBASE(0x24e34c0);
        const uintptr_t luaG_typeerrorL = REBASE(0x24e26c0);
        const uintptr_t luaH_clone = REBASE(0x254fbd0);
        const uintptr_t luaH_dummynode = REBASE(0x6c1b170);
        const uintptr_t luaL_addlstring = REBASE(0x24da500);
        const uintptr_t luaL_addvalue = REBASE(0x24da560);
        const uintptr_t luaL_argerrorL = REBASE(0x24cfa20);
        const uintptr_t luaL_error = REBASE(0x24d0a40);
        const uintptr_t luaL_getmetafield = REBASE(0x24d33a0);
        const uintptr_t luaL_prepbuffsize = REBASE(0x24da160);
        const uintptr_t luaL_requiref = REBASE(0x24d4df0);
        const uintptr_t luaL_tolstring = REBASE(0x24dbce0);
        const uintptr_t luaL_typeerrorL = REBASE(0x24cfaa0);
        const uintptr_t luaL_typename = REBASE(0x24d9650);
        const uintptr_t luaM_free = REBASE(0x254cc80);
        const uintptr_t luaM_toobig = REBASE(0x254cb60);
        const uintptr_t luaO_nilobject = REBASE(0x6c1b2b8);
        const uintptr_t luaO_pushfstring = REBASE(0x24c2640);
        const uintptr_t luaR_defaultcreateobject = REBASE(0x2561ec0);
        const uintptr_t luaT_eventname = REBASE(0x6c1b200);
        const uintptr_t luaT_objtypename = REBASE(0x255c690);
        const uintptr_t luaT_typenames = REBASE(0x693cbd0);
        const uintptr_t luaV_doarithimpl_TM_ADD = REBASE(0x255a130);
        const uintptr_t luaV_doarithimpl_TM_DIV = REBASE(0x255a770);
        const uintptr_t luaV_doarithimpl_TM_IDIV = REBASE(0x255a9f0);
        const uintptr_t luaV_doarithimpl_TM_MOD = REBASE(0x255acf0);
        const uintptr_t luaV_doarithimpl_TM_MUL = REBASE(0x255a4f0);
        const uintptr_t luaV_doarithimpl_TM_POW = REBASE(0x255aea0);
        const uintptr_t luaV_doarithimpl_TM_SUB = REBASE(0x255a310);
        const uintptr_t luaV_doarithimpl_TM_UNM = REBASE(0x255b050);
        const uintptr_t luaV_gettable = REBASE(0x2555dc0);
        const uintptr_t luaV_prepareFORN = REBASE(0x25597d0);
        const uintptr_t luaV_settable = REBASE(0x2556cd0);
        const uintptr_t luaV_tostring = REBASE(0x2552bd0);
        const uintptr_t lua_createtable = REBASE(0x1542ea0);
        const uintptr_t lua_error = REBASE(0x24c53d0);
        const uintptr_t lua_exception = REBASE(0x24c7040);
        const uintptr_t lua_newstate = REBASE(0x24cf560);
        const uintptr_t lua_pushfstringL = REBASE(0x24c2640);
        const uintptr_t lua_resume = REBASE(0x2546db0);
        const uintptr_t lua_setthreadfinalizer = REBASE(0x24c4d70);
        const uintptr_t luau_execute = REBASE(0x24f78a0);
        const uintptr_t luau_execute_false = REBASE(0x2504c60);
        const uintptr_t luau_execute_true = REBASE(0x24f8100);
        const uintptr_t newclasspage = REBASE(0x254dcd0);
        const uintptr_t newpage = REBASE(0x254d370);
        const uintptr_t printf = REBASE(0x1da7620);
        const uintptr_t pushfstring_nocheck = REBASE(0x25697f0);
        const uintptr_t raiseerror = REBASE(0x4fb2750);
        const uintptr_t tag_error = REBASE(0x24cfb90);
    } // namespace Luau

    namespace Task
    {
        const uintptr_t cancel = REBASE(0x21acde0);
        const uintptr_t defer = REBASE(0x21abe60);
        const uintptr_t spawn = REBASE(0x21ac340);
        const uintptr_t wait = REBASE(0x21acb50);
    } // namespace Task

    namespace Actor
    {
        inline constexpr uintptr_t ParallelFlag = 0x53d;
        inline constexpr uintptr_t Parent = 0x60;
        inline constexpr uintptr_t WriteLock = 0x6d0;
        const uintptr_t desynchronize = REBASE(0x21ab140);
        const uintptr_t synchronize = REBASE(0x21aac00);
    } // namespace Actor

    namespace Signals
    {
        const uintptr_t FireAllClients = REBASE(0x3fe2fc0);
        const uintptr_t FireLeftMouseClick = REBASE(0x4730310);
        const uintptr_t FireMouseClick = REBASE(0x47304b0);
        const uintptr_t FireProximityPrompt = REBASE(0x3b5b840);
        const uintptr_t FireServer = REBASE(0x3fe2c10);
        const uintptr_t FireTouchInterest = REBASE(0x155f470);
        const uintptr_t InvokeClient = REBASE(0x405a600);
        const uintptr_t InvokeServer = REBASE(0x405e3c0);
        const uintptr_t IsLegalSendEvent = REBASE(0x4edf150);
        const uintptr_t TouchInterest = REBASE(0xb5f260);
    } // namespace Signals

    namespace coroutine
    {
        const uintptr_t create = REBASE(0x2542da0);
        const uintptr_t running = REBASE(0x25435e0);
        const uintptr_t status = REBASE(0x2541a40);
        const uintptr_t wrap = REBASE(0x2543310);
        const uintptr_t yield = REBASE(0x2543580);
        const uintptr_t isyieldable = REBASE(0x2543650);
        const uintptr_t finally = REBASE(0x2544a70);
    } // namespace coroutine

    namespace bit32
    {
        const uintptr_t arshift = REBASE(0x2548c00);
        const uintptr_t band = REBASE(0x2548620);
        const uintptr_t bnot = REBASE(0x25488d0);
        const uintptr_t bor = REBASE(0x25486d0);
        const uintptr_t bxor = REBASE(0x25487d0);
        const uintptr_t btest = REBASE(0x2548650);
        const uintptr_t extract = REBASE(0x2549020);
        const uintptr_t lrotate = REBASE(0x2548e10);
        const uintptr_t lshift = REBASE(0x25489f0);
        const uintptr_t replace = REBASE(0x25490e0);
        const uintptr_t rrotate = REBASE(0x2548e90);
        const uintptr_t rshift = REBASE(0x2548af0);
        const uintptr_t countlz = REBASE(0x2549220);
        const uintptr_t countrz = REBASE(0x2549370);
        const uintptr_t byteswap = REBASE(0x25494c0);
    } // namespace bit32

    namespace utf8
    {
        const uintptr_t offset = REBASE(0x251e010);
        const uintptr_t codepoint = REBASE(0x251d050);
        const uintptr_t len = REBASE(0x251cd70);
        const uintptr_t codes = REBASE(0x251e560);
    } // namespace utf8

    namespace buffer
    {
        const uintptr_t create = REBASE(0x253b980);
        const uintptr_t fromstring = REBASE(0x253ba30);
        const uintptr_t tostring = REBASE(0x253bb00);
        const uintptr_t readi8 = REBASE(0x253dea0);
        const uintptr_t readu8 = REBASE(0x253e000);
        const uintptr_t readi16 = REBASE(0x253e160);
        const uintptr_t readu16 = REBASE(0x253e2c0);
        const uintptr_t readi32 = REBASE(0x253e420);
        const uintptr_t readu32 = REBASE(0x253e580);
        const uintptr_t readf32 = REBASE(0x253e6e0);
        const uintptr_t readf64 = REBASE(0x253e850);
        const uintptr_t writei8 = REBASE(0x253e9b0);
        const uintptr_t writeu8 = REBASE(0x253e9b0);
        const uintptr_t writei16 = REBASE(0x253eb30);
        const uintptr_t writeu16 = REBASE(0x253eb30);
        const uintptr_t writei32 = REBASE(0x253ecb0);
        const uintptr_t writeu32 = REBASE(0x253ecb0);
        const uintptr_t writef32 = REBASE(0x253ee30);
        const uintptr_t writef64 = REBASE(0x253efc0);
        const uintptr_t readstring = REBASE(0x253c500);
        const uintptr_t writestring = REBASE(0x253d080);
        const uintptr_t len = REBASE(0x253d320);
        const uintptr_t copy = REBASE(0x253d3d0);
        const uintptr_t fill = REBASE(0x253d6c0);
        const uintptr_t readbits = REBASE(0x253d910);
        const uintptr_t writebits = REBASE(0x253db50);
    } // namespace buffer

    namespace os
    {
        const uintptr_t clock = REBASE(0x251fe00);
        const uintptr_t date = REBASE(0x25224a0);
        const uintptr_t difftime = REBASE(0x2522db0);
        const uintptr_t time = REBASE(0x2522ba0);
    } // namespace os

    namespace string
    {
        const uintptr_t byte = REBASE(0x2524f90);
        const uintptr_t find = REBASE(0x25277c0);
        const uintptr_t format = REBASE(0x2529fb0);
        const uintptr_t gmatch = REBASE(0x2527bb0);
        const uintptr_t gsub = REBASE(0x25295e0);
        const uintptr_t len = REBASE(0x2522f60);
        const uintptr_t lower = REBASE(0x25243b0);
        const uintptr_t match = REBASE(0x25277d0);
        const uintptr_t rep = REBASE(0x2524650);
        const uintptr_t reverse = REBASE(0x2524260);
        const uintptr_t sub = REBASE(0x2523010);
        const uintptr_t upper = REBASE(0x2524500);
        const uintptr_t split = REBASE(0x252a540);
        const uintptr_t pack = REBASE(0x252dbb0);
        const uintptr_t packsize = REBASE(0x252e510);
        const uintptr_t unpack = REBASE(0x252e880);
    } // namespace string

    namespace vector
    {
        const uintptr_t create = REBASE(0x25320b0);
        const uintptr_t magnitude = REBASE(0x2532260);
        const uintptr_t normalize = REBASE(0x2532350);
        const uintptr_t cross = REBASE(0x2532430);
        const uintptr_t dot = REBASE(0x2532500);
        const uintptr_t angle = REBASE(0x2532600);
        const uintptr_t floor = REBASE(0x2532890);
        const uintptr_t ceil = REBASE(0x2532930);
        const uintptr_t abs = REBASE(0x25329d0);
        const uintptr_t sign = REBASE(0x2532a40);
        const uintptr_t clamp = REBASE(0x2532b00);
        const uintptr_t max = REBASE(0x2532d90);
        const uintptr_t min = REBASE(0x2532c70);
        const uintptr_t lerp = REBASE(0x2533040);
    } // namespace vector

    namespace debug
    {
        const uintptr_t info = REBASE(0x253f670);
        const uintptr_t traceback = REBASE(0x2541850);
    } // namespace debug

    const uintptr_t OpcodeLookupTable = REBASE(0x77e8940);
    const uintptr_t OpcodeDecodeTable = REBASE(0x77ebeb0);
    const uintptr_t FLogHookPtr = REBASE(0x8b05c88);
    const uintptr_t CrashPadPtr = REBASE(0x8a85750);
    const uintptr_t CrashPtr = REBASE(0x878447c);
    const uintptr_t RobloxLogCrash = REBASE(0x4faf870);
    const uintptr_t ConnectionDisconnect = REBASE(0x1fd8100);
} // namespace Offsets
