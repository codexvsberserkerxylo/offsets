// dumped by nick (@skiddingonthescene)
// version-dd5930ab197f4590
// date: 2026-12-16 00:33:21
// success rate: 87.6%

#include <cstdint>
#include <Windows.h>

static const uintptr_t roblox_base = reinterpret_cast<uintptr_t>(GetModuleHandleA(nullptr));
static const uintptr_t hyperion_base = reinterpret_cast<uintptr_t>(GetModuleHandleA("RobloxPlayerBeta.dll"));

#define REBASE(x) ((x) + roblox_base)
#define HREBASE(x) ((x) + hyperion_base)

namespace Offsets
{
    inline constexpr const char* LiveChannel = "0.751.0.7511591";
    inline constexpr const char* LiveHash = "version-dd5930ab197f4590";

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
        const uintptr_t Resume = REBASE(0x20e9fd0);
        const uintptr_t ResumeParallelWaitingScripts = REBASE(0x20f2450);
        const uintptr_t TaskQueue = REBASE(0x21797e0);
        const uintptr_t whjs_step = REBASE(0x20e0f00);
    } // namespace ScriptContext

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
        inline constexpr uintptr_t Pointer = 0x18;
        inline constexpr uintptr_t Size = 0x28;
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
        const uintptr_t GetCapabilities = REBASE(0x1dec9e0);
        const uintptr_t GetLuaStateForInstance = REBASE(0x2018b00);
        const uintptr_t GetTssSlot = REBASE(0x8840);
        const uintptr_t IdentityPtr = REBASE(0x8a92788);
        const uintptr_t KTable = REBASE(0x8a62ac0);
        const uintptr_t rbxSpawn = REBASE(0x21a4990);
    } // namespace RobloxThread

    namespace Instance
    {
        inline constexpr uintptr_t BucketIndices = 0x10;
        inline constexpr uintptr_t BucketMask = 0x38;
        inline constexpr uintptr_t ClassDescriptor = 0x18;
        inline constexpr uintptr_t HashLookup = 0xb4;
        inline constexpr uintptr_t PropertyTable = 0x18;
        const uintptr_t GetModuleFromVMStateMap = REBASE(0x2152950);
        const uintptr_t GetValues = REBASE(0x1f64a40);
        const uintptr_t SetParent = REBASE(0x1df8e70);
        const uintptr_t WaitForChild = REBASE(0x15439a0);
        const uintptr_t GetProperty = REBASE(0x1dead50);
        const uintptr_t CastArgs = REBASE(0x1f670d0);
        const uintptr_t HashLookup = REBASE(0x34f52b0);
        const uintptr_t InternPropertyName = REBASE(0x34f4f60);
        const uintptr_t LookupPropertyName = REBASE(0x34f5370);
        const uintptr_t NameManagerPtr = REBASE(0x8afb488);
    } // namespace Instance

    namespace RbxTransport
    {
        const uintptr_t Encrypt = REBASE(0x2719de0);
        const uintptr_t FailureFallback = REBASE(0x871e800);
        namespace App
        {
            const uintptr_t Destructor = REBASE(0x264f7f0);
            const uintptr_t RTTI = REBASE(0x7ce3fa0);
            const uintptr_t Receive = REBASE(0x264a0e0);
            const uintptr_t ReceiveMaxBytes = REBASE(0x264aa20);
            const uintptr_t Send = REBASE(0x2649d70);
            const uintptr_t VTable = REBASE(0x7574860);
        } // namespace App

        namespace Client
        {
            const uintptr_t ChannelConfig = REBASE(0x45ec300);
            const uintptr_t Destructor = REBASE(0x45ec500);
            const uintptr_t RTTI = REBASE(0x7d8a2d0);
            const uintptr_t Receive = REBASE(0x7d8a1d0);
            const uintptr_t Send = REBASE(0x45ec620);
            const uintptr_t VTable = REBASE(0x76192b8);
        } // namespace Client

        namespace Stream
        {
            const uintptr_t Create = REBASE(0x58ee560);
            const uintptr_t Destroy = REBASE(0x2611460);
        } // namespace Stream

    } // namespace RbxTransport

    namespace Raknet
    {
        const uintptr_t HandleConnectionState = REBASE(0x4e6a390);
        const uintptr_t ProcessNetworkPacket = REBASE(0x3245400);
        const uintptr_t Receive = REBASE(0x325ad60);
        const uintptr_t RecvFromLoop = REBASE(0x3245fc0);
        const uintptr_t ReportNetworkError = REBASE(0x4e66de0);
        const uintptr_t Send = REBASE(0x3238f20);
        const uintptr_t UpdateNetworkLoop = REBASE(0x3227a20);
        const uintptr_t convertItemEnumToString = REBASE(0x4db1c90);
        namespace RakPeer
        {
            const uintptr_t OnOpenConnectionReply1 = REBASE(0x32480e0);
            const uintptr_t SendPacketsToSelf = REBASE(0x322e680);
            const uintptr_t VTable = REBASE(0x75b0a90);
            const uintptr_t setServerMachineAddress = REBASE(0x324e1d0);
        } // namespace RakPeer

    } // namespace Raknet

    namespace FFlags
    {
        const uintptr_t BooleanType = REBASE(0x7679cc0);
        const uintptr_t BooleanValueType = REBASE(0x7679ba8);
        const uintptr_t GetFFlag = REBASE(0x4fd1c10);
        const uintptr_t IntegerType = REBASE(0x767a008);
        const uintptr_t IntegerValueType = REBASE(0x7679a90);
        const uintptr_t SetFFlag = REBASE(0x4fd1110);
        const uintptr_t Registry = REBASE(0x8b03b58);
        const uintptr_t ValueGetSetIntVftable = REBASE(0x767a008);
        const uintptr_t ValueGetSetDynamicIntVftable = REBASE(0x7679a90);
        const uintptr_t ValueGetSetStringVftable = REBASE(0x7679dd8);
        const uintptr_t ValueGetSetBoolVftable = REBASE(0x7679cc0);
        const uintptr_t ValueGetSetDynamicBoolVftable = REBASE(0x7679ba8);
        const uintptr_t ValueGetSetChannelVftable = REBASE(0x7679ef0);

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
        const uintptr_t vftFuncScriptSlot0 = REBASE(0x7564fd0);
        const uintptr_t vftFuncScriptSlot1 = REBASE(0x7565020);
        const uintptr_t vftMessageScriptSlot = REBASE(0x7564e40);
        const uintptr_t vftNetworkStream = REBASE(0x7560788);
        const uintptr_t vftWaitScriptSlot = REBASE(0x7564dc0);
    } // namespace vft

    namespace Luau
    {
        const uintptr_t ClientOnRecieve = REBASE(0x4d24480);
        const uintptr_t call_binTM = REBASE(0x25576a0);
        const uintptr_t currfuncname = REBASE(0x1f5a410);
        const uintptr_t dumpgco = REBASE(0x2549b50);
        const uintptr_t f_luaopen = REBASE(0x24cd230);
        const uintptr_t freeblock = REBASE(0x254cef0);
        const uintptr_t freechunk = REBASE(0x254c880);
        const uintptr_t getfunc = REBASE(0x21a6020);
        const uintptr_t index2addr = REBASE(0x24c0e60);
        const uintptr_t loadsafe = REBASE(0x24e5000);
        const uintptr_t luaB_assert = REBASE(0x2516780);
        const uintptr_t luaB_error = REBASE(0x2511a90);
        const uintptr_t luaB_gcinfo = REBASE(0x2514760);
        const uintptr_t luaB_getfenv = REBASE(0x25135a0);
        const uintptr_t luaB_getmetatable = REBASE(0x25129d0);
        const uintptr_t luaB_newproxy = REBASE(0x2517380);
        const uintptr_t luaB_next = REBASE(0x2515ce0);
        const uintptr_t luaB_print = REBASE(0x2511640);
        const uintptr_t luaB_rawequal = REBASE(0x2513890);
        const uintptr_t luaB_rawget = REBASE(0x25139a0);
        const uintptr_t luaB_rawlen = REBASE(0x25146c0);
        const uintptr_t luaB_rawset = REBASE(0x2513f20);
        const uintptr_t luaB_select = REBASE(0x2516830);
        const uintptr_t luaB_setfenv = REBASE(0x2513660);
        const uintptr_t luaB_setmetatable = REBASE(0x2512b60);
        const uintptr_t luaB_tonumber = REBASE(0x2511700);
        const uintptr_t luaB_tostring = REBASE(0x2517320);
        const uintptr_t luaB_type = REBASE(0x2514780);
        const uintptr_t luaB_typeof = REBASE(0x2515230);
        const uintptr_t luaD_growstack = REBASE(0x24c1380);
        const uintptr_t luaD_preparefinalize = REBASE(0x24c8850);
        const uintptr_t luaD_rawrunprotected = REBASE(0x24c6e60);
        const uintptr_t luaD_reallocstack = REBASE(0x24c1010);
        const uintptr_t luaD_runfinalizers = REBASE(0x24c88e0);
        const uintptr_t luaD_throw = REBASE(0x24c6e90);
        const uintptr_t luaF_freeproto = REBASE(0x2552440);
        const uintptr_t luaF_newproto = REBASE(0x2551570);
        const uintptr_t luaG_aritherror = REBASE(0x24e2450);
        const uintptr_t luaG_concaterror = REBASE(0x24e2400);
        const uintptr_t luaG_forerrorL = REBASE(0x24e23c0);
        const uintptr_t luaG_indexerror = REBASE(0x24e2570);
        const uintptr_t luaG_methoderror = REBASE(0x24e2670);
        const uintptr_t luaG_missingmembererror = REBASE(0x24e2600);
        const uintptr_t luaG_ordererror = REBASE(0x24e24f0);
        const uintptr_t luaG_pusherror = REBASE(0x24e26e0);
        const uintptr_t luaG_readonlyerror = REBASE(0x24e26b0);
        const uintptr_t luaG_runerrorL = REBASE(0x24e3180);
        const uintptr_t luaG_typeerrorL = REBASE(0x24e2380);
        const uintptr_t luaH_clone = REBASE(0x254f890);
        const uintptr_t luaH_dummynode = REBASE(0x6c1b180);
        const uintptr_t luaL_addlstring = REBASE(0x24da1c0);
        const uintptr_t luaL_addvalue = REBASE(0x24da220);
        const uintptr_t luaL_argerrorL = REBASE(0x24cf6e0);
        const uintptr_t luaL_error = REBASE(0x24d0700);
        const uintptr_t luaL_getmetafield = REBASE(0x24d3060);
        const uintptr_t luaL_prepbuffsize = REBASE(0x24d9e20);
        const uintptr_t luaL_requiref = REBASE(0x24d4ab0);
        const uintptr_t luaL_tolstring = REBASE(0x24db9a0);
        const uintptr_t luaL_typeerrorL = REBASE(0x24cf760);
        const uintptr_t luaL_typename = REBASE(0x24d9310);
        const uintptr_t luaM_free = REBASE(0x254c940);
        const uintptr_t luaM_toobig = REBASE(0x254c820);
        const uintptr_t luaO_nilobject = REBASE(0x6c1b2c8);
        const uintptr_t luaO_pushfstring = REBASE(0x24c2300);
        const uintptr_t luaR_defaultcreateobject = REBASE(0x2561b80);
        const uintptr_t luaT_eventname = REBASE(0x6c1b210);
        const uintptr_t luaT_objtypename = REBASE(0x255c350);
        const uintptr_t luaT_typenames = REBASE(0x693cbd8);
        const uintptr_t luaV_doarithimpl_TM_ADD = REBASE(0x2559df0);
        const uintptr_t luaV_doarithimpl_TM_DIV = REBASE(0x255a430);
        const uintptr_t luaV_doarithimpl_TM_IDIV = REBASE(0x255a6b0);
        const uintptr_t luaV_doarithimpl_TM_MOD = REBASE(0x255a9b0);
        const uintptr_t luaV_doarithimpl_TM_MUL = REBASE(0x255a1b0);
        const uintptr_t luaV_doarithimpl_TM_POW = REBASE(0x255ab60);
        const uintptr_t luaV_doarithimpl_TM_SUB = REBASE(0x2559fd0);
        const uintptr_t luaV_doarithimpl_TM_UNM = REBASE(0x255ad10);
        const uintptr_t luaV_gettable = REBASE(0x2555a80);
        const uintptr_t luaV_prepareFORN = REBASE(0x2559490);
        const uintptr_t luaV_tostring = REBASE(0x2552890);
        const uintptr_t lua_createtable = REBASE(0x1542f00);
        const uintptr_t lua_error = REBASE(0x24c5090);
        const uintptr_t lua_exception = REBASE(0x24c6d00);
        const uintptr_t lua_newstate = REBASE(0x24cf220);
        const uintptr_t lua_pushfstringL = REBASE(0x24c2300);
        const uintptr_t lua_resume = REBASE(0x2546a70);
        const uintptr_t lua_setthreadfinalizer = REBASE(0x24c4a30);
        const uintptr_t luau_execute = REBASE(0x24f7560);
        const uintptr_t luau_execute_false = REBASE(0x2504920);
        const uintptr_t luau_execute_true = REBASE(0x24f7dc0);
        const uintptr_t newclasspage = REBASE(0x254d990);
        const uintptr_t newpage = REBASE(0x254d030);
        const uintptr_t printf = REBASE(0x1da75d0);
        const uintptr_t pushfstring_nocheck = REBASE(0x25694b0);
        const uintptr_t raiseerror = REBASE(0x4fb3c80);
        const uintptr_t tag_error = REBASE(0x24cf850);
    } // namespace Luau

    namespace Task
    {
        const uintptr_t cancel = REBASE(0x21acc80);
        const uintptr_t defer = REBASE(0x21abd00);
        const uintptr_t spawn = REBASE(0x21ac1e0);
        const uintptr_t wait = REBASE(0x21ac9f0);
    } // namespace Task

    namespace Actor
    {
        inline constexpr uintptr_t ParallelFlag = 0x53d; // too lazy to verify rn
        inline constexpr uintptr_t Parent = 0x60;
        inline constexpr uintptr_t WriteLock = 0x6d0; // too lazy to verify rn
        const uintptr_t desynchronize = REBASE(0x21aafe0);
        const uintptr_t synchronize = REBASE(0x21aaaa0);
    } // namespace Actor

    namespace Signals
    {
        const uintptr_t FireAllClients = REBASE(0x3fe3f80);
        const uintptr_t FireLeftMouseClick = REBASE(0x4731320);
        const uintptr_t FireMouseClick = REBASE(0x47314c0);
        const uintptr_t FireProximityPrompt = REBASE(0x3b5cc00);
        const uintptr_t FireServer = REBASE(0x3fe3bd0);
        const uintptr_t FireTouchInterest = REBASE(0x155f4d0);
        const uintptr_t InvokeClient = REBASE(0x405b5c0);
        const uintptr_t InvokeServer = REBASE(0x405f380);
        const uintptr_t IsLegalSendEvent = REBASE(0x4ee0110);
        const uintptr_t TouchInterest = REBASE(0xb5f460);
    } // namespace Signals

    namespace coroutine
    {
        const uintptr_t create = REBASE(0x2542a60);
        const uintptr_t running = REBASE(0x25432a0);
        const uintptr_t status = REBASE(0x2541700);
        const uintptr_t wrap = REBASE(0x2542fd0);
        const uintptr_t yield = REBASE(0x2543240);
        const uintptr_t isyieldable = REBASE(0x2543310);
        const uintptr_t finally = REBASE(0x2544730);
    } // namespace coroutine

    namespace bit32
    {
        const uintptr_t arshift = REBASE(0x25488c0);
        const uintptr_t band = REBASE(0x25482e0);
        const uintptr_t bnot = REBASE(0x2548590);
        const uintptr_t bor = REBASE(0x2548390);
        const uintptr_t bxor = REBASE(0x2548490);
        const uintptr_t btest = REBASE(0x2548310);
        const uintptr_t extract = REBASE(0x2548ce0);
        const uintptr_t lrotate = REBASE(0x2548ad0);
        const uintptr_t lshift = REBASE(0x25486b0);
        const uintptr_t replace = REBASE(0x2548da0);
        const uintptr_t rrotate = REBASE(0x2548b50);
        const uintptr_t rshift = REBASE(0x25487b0);
        const uintptr_t countlz = REBASE(0x2548ee0);
        const uintptr_t countrz = REBASE(0x2549030);
        const uintptr_t byteswap = REBASE(0x2549180);
    } // namespace bit32

    namespace utf8
    {
        const uintptr_t offset = REBASE(0x251dcd0);
        const uintptr_t codepoint = REBASE(0x251cd10);
        const uintptr_t len = REBASE(0x251ca30);
        const uintptr_t codes = REBASE(0x251e220);
    } // namespace utf8

    namespace buffer
    {
        const uintptr_t create = REBASE(0x253b640);
        const uintptr_t fromstring = REBASE(0x253b6f0);
        const uintptr_t tostring = REBASE(0x253b7c0);
        const uintptr_t readi8 = REBASE(0x253db60);
        const uintptr_t readu8 = REBASE(0x253dcc0);
        const uintptr_t readi16 = REBASE(0x253de20);
        const uintptr_t readu16 = REBASE(0x253df80);
        const uintptr_t readi32 = REBASE(0x253e0e0);
        const uintptr_t readu32 = REBASE(0x253e240);
        const uintptr_t readf32 = REBASE(0x253e3a0);
        const uintptr_t readf64 = REBASE(0x253e510);
        const uintptr_t writei8 = REBASE(0x253e670);
        const uintptr_t writeu8 = REBASE(0x253e670);
        const uintptr_t writei16 = REBASE(0x253e7f0);
        const uintptr_t writeu16 = REBASE(0x253e7f0);
        const uintptr_t writei32 = REBASE(0x253e970);
        const uintptr_t writeu32 = REBASE(0x253e970);
        const uintptr_t writef32 = REBASE(0x253eaf0);
        const uintptr_t writef64 = REBASE(0x253ec80);
        const uintptr_t readstring = REBASE(0x253c1c0);
        const uintptr_t writestring = REBASE(0x253cd40);
        const uintptr_t len = REBASE(0x253cfe0);
        const uintptr_t copy = REBASE(0x253d090);
        const uintptr_t fill = REBASE(0x253d380);
        const uintptr_t readbits = REBASE(0x253d5d0);
        const uintptr_t writebits = REBASE(0x253d810);
    } // namespace buffer

    namespace os
    {
        const uintptr_t clock = REBASE(0x251fac0);
        const uintptr_t date = REBASE(0x2522160);
        const uintptr_t difftime = REBASE(0x2522a70);
        const uintptr_t time = REBASE(0x2522860);
    } // namespace os

    namespace string
    {
        const uintptr_t byte = REBASE(0x2524c50);
        const uintptr_t find = REBASE(0x2527480);
        const uintptr_t format = REBASE(0x2529c70);
        const uintptr_t gmatch = REBASE(0x2527870);
        const uintptr_t gsub = REBASE(0x25292a0);
        const uintptr_t len = REBASE(0x2522c20);
        const uintptr_t lower = REBASE(0x2524070);
        const uintptr_t match = REBASE(0x2527490);
        const uintptr_t rep = REBASE(0x2524310);
        const uintptr_t reverse = REBASE(0x2523f20);
        const uintptr_t sub = REBASE(0x2522cd0);
        const uintptr_t upper = REBASE(0x25241c0);
        const uintptr_t split = REBASE(0x252a200);
        const uintptr_t pack = REBASE(0x252d870);
        const uintptr_t packsize = REBASE(0x252e1d0);
        const uintptr_t unpack = REBASE(0x252e540);
    } // namespace string

    namespace vector
    {
        const uintptr_t create = REBASE(0x2531d70);
        const uintptr_t magnitude = REBASE(0x2531f20);
        const uintptr_t normalize = REBASE(0x2532010);
        const uintptr_t cross = REBASE(0x25320f0);
        const uintptr_t dot = REBASE(0x25321c0);
        const uintptr_t angle = REBASE(0x25322c0);
        const uintptr_t floor = REBASE(0x2532550);
        const uintptr_t ceil = REBASE(0x25325f0);
        const uintptr_t abs = REBASE(0x2532690);
        const uintptr_t sign = REBASE(0x2532700);
        const uintptr_t clamp = REBASE(0x25327c0);
        const uintptr_t max = REBASE(0x2532a50);
        const uintptr_t min = REBASE(0x2532930);
        const uintptr_t lerp = REBASE(0x2532d00);
    } // namespace vector

    namespace debug
    {
        const uintptr_t info = REBASE(0x253f330);
        const uintptr_t traceback = REBASE(0x2541510);
    } // namespace debug

    const uintptr_t OpcodeLookupTable = REBASE(0x77e8880);
    const uintptr_t OpcodeDecodeTable = REBASE(0x77ebdf0);
    const uintptr_t FLogHookPtr = REBASE(0x8b05e08);
    const uintptr_t CrashPadPtr = REBASE(0x8a858d0);
    const uintptr_t CrashPtr = REBASE(0x8b05cc8);
    const uintptr_t RobloxLogCrash = REBASE(0x4fb0da0);
    const uintptr_t ConnectionDisconnect = REBASE(0x1fd8060);
} // namespace Offsets
