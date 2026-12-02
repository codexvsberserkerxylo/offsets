// dumped by nick (@skiddingonthescene)
// date: 2026-12-01 22:24:12
// success rate: 89.2%

#include <cstdint>
#include <Windows.h>

static const uintptr_t roblox_base = reinterpret_cast<uintptr_t>(GetModuleHandleA(nullptr));
static const uintptr_t hyperion_base = reinterpret_cast<uintptr_t>(GetModuleHandleA("RobloxPlayerBeta.dll"));

#define REBASE(x) ((x) + roblox_base)
#define HREBASE(x) ((x) + hyperion_base)

namespace Offsets
{
    inline constexpr const char* LiveChannel = "0.749.0.7491426";
    inline constexpr const char* LiveHash = "version-a6be0dc9d0dd480e";

    namespace Hyperion
    {
        enum cfg {
            static constexpr uintptr_t address = HREBASE(0x2872b17);

            enum Offsets {
                ByteShift = 15, // 0xf
                PageShift = 12, // 0xc
                BitMask = 7, // 0x7
                PageSize = 0x1000, // 4096
                PageMask = 0xfff // 4095
            };
        };
    } // namespace Hyperion

    namespace ScriptContext
    {
        inline constexpr uintptr_t IsRobloxScript = 0x130;
        inline constexpr uintptr_t RequireBypass = 0xa30;
        inline constexpr uintptr_t ToResume = 0x9f8;
        inline constexpr uintptr_t identity = 0x40;
        const uintptr_t Resume = REBASE(0x1fb64a0);
        const uintptr_t ResumeParallelWaitingScripts = REBASE(0x1fbdee0);
        const uintptr_t TaskQueue = REBASE(0x20454d0);
        const uintptr_t whjs_step = REBASE(0x1fad810);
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
        const uintptr_t GetCapabilities = REBASE(0x1cd6e90);
        const uintptr_t GetLuaStateForInstance = REBASE(0x14430f0);
        const uintptr_t GetTssSlot = REBASE(0x8840);
        const uintptr_t IdentityPtr = REBASE(0x861c4e8);
        const uintptr_t rbxSpawn = REBASE(0x206d050);
    } // namespace RobloxThread

    namespace Instance
    {
        inline constexpr uintptr_t BucketIndices = 0x10;
        inline constexpr uintptr_t BucketMask = 0x38;
        inline constexpr uintptr_t ClassDescriptor = 0x18;
        inline constexpr uintptr_t HashLookup = 0xb4;
        inline constexpr uintptr_t PropertyTable = 0x18;
        const uintptr_t GetModuleFromVMStateMap = REBASE(0x201e270);
        const uintptr_t GetValues = REBASE(0x1e3c490);
        const uintptr_t SetParent = REBASE(0x1ce3550);
        const uintptr_t WaitForChild = REBASE(0x146ab10);
    } // namespace Instance

    namespace RbxTransport
    {
        const uintptr_t Decrypt = REBASE(0x2922e90);
        const uintptr_t Encrypt = REBASE(0x2922b80);
        const uintptr_t FailureFallback = REBASE(0x82b0390);
        namespace App
        {
            const uintptr_t Destructor = REBASE(0x2845480);
            const uintptr_t RTTI = REBASE(0x78f2c20);
            const uintptr_t Receive = REBASE(0x283f8c0);
            const uintptr_t ReceiveMaxBytes = REBASE(0x2840200);
            const uintptr_t Send = REBASE(0x283f550);
            const uintptr_t VTable = REBASE(0x71b04b8);
        } // namespace App

        namespace Client
        {
            const uintptr_t ChannelConfig = REBASE(0x3ff1010);
            const uintptr_t Destructor = REBASE(0x3ff1210);
            const uintptr_t RTTI = REBASE(0x79658d8);
            const uintptr_t Receive = REBASE(0x3ff1a90);
            const uintptr_t Send = REBASE(0x3ff1330);
            const uintptr_t VTable = REBASE(0x7221ab8);
        } // namespace Client

        namespace Stream
        {
            const uintptr_t Create = REBASE(0x554f1b0);
            const uintptr_t Destroy = REBASE(0x2806270);
        } // namespace Stream

    } // namespace RbxTransport

    namespace Raknet
    {
        const uintptr_t HandleConnectionState = REBASE(0x4b28ac0);
        const uintptr_t ProcessNetworkPacket = REBASE(0x2db6200);
        const uintptr_t Receive = REBASE(0x2dcbb50);
        const uintptr_t RecvFromLoop = REBASE(0x2db6d90);
        const uintptr_t ReportNetworkError = REBASE(0x4b25c20);
        const uintptr_t Send = REBASE(0x2da9e00);
        const uintptr_t UpdateNetworkLoop = REBASE(0x2d9b4c0);
        const uintptr_t convertItemEnumToString = REBASE(0x4a838b0);
        namespace RakPeer
        {
            const uintptr_t OnOpenConnectionReply1 = REBASE(0x2db8eb0);
            const uintptr_t Receive = REBASE(0x2da1090);
            const uintptr_t SendPacketsToSelf = REBASE(0x2d9f580);
            const uintptr_t VTable = REBASE(0x71bc600);
            const uintptr_t setServerMachineAddress = REBASE(0x2dbef30);
        } // namespace RakPeer

    } // namespace Raknet

    namespace FFlags
    {
        const uintptr_t BooleanType = REBASE(0x72a7998);
        const uintptr_t BooleanValueType = REBASE(0x72a7650);
        const uintptr_t GetFFlag = REBASE(0x4c82e10);
        const uintptr_t IntegerType = REBASE(0x72a7ab0);
        const uintptr_t IntegerValueType = REBASE(0x72a7768);
        const uintptr_t SetFFlag = REBASE(0x4c82310);
    } // namespace FFlags

    namespace vft
    {
        const uintptr_t vftFuncScriptSlot0 = REBASE(0x71977a0);
        const uintptr_t vftFuncScriptSlot1 = REBASE(0x7197890);
        const uintptr_t vftMessageScriptSlot = REBASE(0x71976a0);
        const uintptr_t vftNetworkStream = REBASE(0x7193810);
        const uintptr_t vftWaitScriptSlot = REBASE(0x7197640);
    } // namespace vft

    namespace Luau
    {
        const uintptr_t ClientOnRecieve = REBASE(0x4a02030);
        const uintptr_t call_binTM = REBASE(0x240c460);
        const uintptr_t currfuncname = REBASE(0x1e32160);
        const uintptr_t dumpgco = REBASE(0x23fea60);
        const uintptr_t f_luaopen = REBASE(0x2381100);
        const uintptr_t freeblock = REBASE(0x2401e20);
        const uintptr_t freechunk = REBASE(0x2401790);
        const uintptr_t getfunc = REBASE(0x206e690);
        const uintptr_t index2addr = REBASE(0x2374ed0);
        const uintptr_t loadsafe = REBASE(0x23990e0);
        const uintptr_t luaB_assert = REBASE(0x23ca8b0);
        const uintptr_t luaB_error = REBASE(0x23c5bd0);
        const uintptr_t luaB_gcinfo = REBASE(0x23c8890);
        const uintptr_t luaB_getfenv = REBASE(0x23c76d0);
        const uintptr_t luaB_getmetatable = REBASE(0x23c6af0);
        const uintptr_t luaB_newproxy = REBASE(0x23cb4b0);
        const uintptr_t luaB_next = REBASE(0x23c9de0);
        const uintptr_t luaB_print = REBASE(0x23c5780);
        const uintptr_t luaB_rawequal = REBASE(0x23c79b0);
        const uintptr_t luaB_rawget = REBASE(0x23c7ac0);
        const uintptr_t luaB_rawlen = REBASE(0x23c87f0);
        const uintptr_t luaB_rawset = REBASE(0x23c8040);
        const uintptr_t luaB_select = REBASE(0x23ca960);
        const uintptr_t luaB_setfenv = REBASE(0x23c7790);
        const uintptr_t luaB_setmetatable = REBASE(0x23c6c70);
        const uintptr_t luaB_tonumber = REBASE(0x23c5840);
        const uintptr_t luaB_tostring = REBASE(0x23cb450);
        const uintptr_t luaB_type = REBASE(0x23c88b0);
        const uintptr_t luaB_typeof = REBASE(0x23c9360);
        const uintptr_t luaD_growstack = REBASE(0x2375400);
        const uintptr_t luaD_preparefinalize = REBASE(0x237c800);
        const uintptr_t luaD_rawrunprotected = REBASE(0x237ae50);
        const uintptr_t luaD_reallocstack = REBASE(0x2375080);
        const uintptr_t luaD_runfinalizers = REBASE(0x237c890);
        const uintptr_t luaD_throw = REBASE(0x237ae80);
        const uintptr_t luaF_freeproto = REBASE(0x2407230);
        const uintptr_t luaF_newproto = REBASE(0x24063a0);
        const uintptr_t luaG_aritherror = REBASE(0x2396520);
        const uintptr_t luaG_concaterror = REBASE(0x23964d0);
        const uintptr_t luaG_forerrorL = REBASE(0x2396490);
        const uintptr_t luaG_indexerror = REBASE(0x2396640);
        const uintptr_t luaG_methoderror = REBASE(0x2396740);
        const uintptr_t luaG_missingmembererror = REBASE(0x23966d0);
        const uintptr_t luaG_ordererror = REBASE(0x23965c0);
        const uintptr_t luaG_pusherror = REBASE(0x23967b0);
        const uintptr_t luaG_readonlyerror = REBASE(0x2396780);
        const uintptr_t luaG_runerrorL = REBASE(0x2397240);
        const uintptr_t luaG_typeerrorL = REBASE(0x2396450);
        const uintptr_t luaH_clone = REBASE(0x24046f0);
        const uintptr_t luaH_dummynode = REBASE(0x6858f30);
        const uintptr_t luaL_addlstring = REBASE(0x238dfd0);
        const uintptr_t luaL_addvalue = REBASE(0x238e030);
        const uintptr_t luaL_argerrorL = REBASE(0x23835b0);
        const uintptr_t luaL_error = REBASE(0x2384600);
        const uintptr_t luaL_getmetafield = REBASE(0x2386f20);
        const uintptr_t luaL_prepbuffsize = REBASE(0x238dc40);
        const uintptr_t luaL_requiref = REBASE(0x2388930);
        const uintptr_t luaL_tolstring = REBASE(0x238f750);
        const uintptr_t luaL_typeerrorL = REBASE(0x2383630);
        const uintptr_t luaL_typename = REBASE(0x238d100);
        const uintptr_t luaM_free = REBASE(0x2401850);
        const uintptr_t luaM_toobig = REBASE(0x2401760);
        const uintptr_t luaO_nilobject = REBASE(0x6859078);
        const uintptr_t luaO_pushfstring = REBASE(0x2376380);
        const uintptr_t luaR_defaultcreateobject = REBASE(0x24169b0);
        const uintptr_t luaT_eventname = REBASE(0x6858fc0);
        const uintptr_t luaT_objtypename = REBASE(0x24110b0);
        const uintptr_t luaT_typenames = REBASE(0x657fbc8);
        const uintptr_t luaV_doarithimpl_TM_ADD = REBASE(0x240eb80);
        const uintptr_t luaV_doarithimpl_TM_DIV = REBASE(0x240f1c0);
        const uintptr_t luaV_doarithimpl_TM_IDIV = REBASE(0x240f440);
        const uintptr_t luaV_doarithimpl_TM_MOD = REBASE(0x240f740);
        const uintptr_t luaV_doarithimpl_TM_MUL = REBASE(0x240ef40);
        const uintptr_t luaV_doarithimpl_TM_POW = REBASE(0x240f8f0);
        const uintptr_t luaV_doarithimpl_TM_SUB = REBASE(0x240ed60);
        const uintptr_t luaV_doarithimpl_TM_UNM = REBASE(0x240faa0);
        const uintptr_t luaV_gettable = REBASE(0x240a810);
        const uintptr_t luaV_prepareFORN = REBASE(0x240e230);
        const uintptr_t luaV_settable = REBASE(0x240b730);
        const uintptr_t luaV_tostring = REBASE(0x2407640);
        const uintptr_t lua_createtable = REBASE(0x1469f00);
        const uintptr_t lua_error = REBASE(0x2379090);
        const uintptr_t lua_exception = REBASE(0x237acf0);
        const uintptr_t lua_newstate = REBASE(0x23830f0);
        const uintptr_t lua_pushfstringL = REBASE(0x2376380);
        const uintptr_t lua_pushthread = REBASE(0x2374fb0);
        const uintptr_t lua_resume = REBASE(0x23fbbb0);
        const uintptr_t lua_setthreadfinalizer = REBASE(0x2378a20);
        const uintptr_t luau_execute_false = REBASE(0x236dce0);
        const uintptr_t luau_execute_true = REBASE(0x23b8950);
        const uintptr_t newclasspage = REBASE(0x24028b0);
        const uintptr_t newpage = REBASE(0x2401f50);
        const uintptr_t printf = REBASE(0x1c98240);
        const uintptr_t pushfstring_nocheck = REBASE(0x241e290);
        const uintptr_t raiseerror = REBASE(0x4c64f00);
        const uintptr_t tag_error = REBASE(0x2383720);
    } // namespace Luau

    namespace Task
    {
        const uintptr_t cancel = REBASE(0x2075330);
        const uintptr_t defer = REBASE(0x2074380);
        const uintptr_t spawn = REBASE(0x2074860);
        const uintptr_t wait = REBASE(0x2075060);
    } // namespace Task

    namespace Actor
    {
        inline constexpr uintptr_t ParallelFlag = 0x53d;
        inline constexpr uintptr_t Parent = 0x60;
        inline constexpr uintptr_t WriteLock = 0x6d0;
        const uintptr_t desynchronize = REBASE(0x2073630);
        const uintptr_t synchronize = REBASE(0x20730d0);
    } // namespace Actor

    namespace Signals
    {
        const uintptr_t FireAllClients = REBASE(0x39794a0);
        const uintptr_t FireLeftMouseClick = REBASE(0x4163dc0);
        const uintptr_t FireMouseClick = REBASE(0x4163f60);
        const uintptr_t FireProximityPrompt = REBASE(0x35d9900);
        const uintptr_t FireServer = REBASE(0x39790e0);
        const uintptr_t FireTouchInterest = REBASE(0x14888d0);
        const uintptr_t InvokeClient = REBASE(0x3a4b8b0);
        const uintptr_t InvokeServer = REBASE(0x3a4f5c0);
        const uintptr_t IsLegalSendEvent = REBASE(0x4b96b20);
        const uintptr_t TouchInterest = REBASE(0xb0c600);
    } // namespace Signals

    namespace coroutine
    {
        const uintptr_t create = REBASE(0x23f7b90);
        const uintptr_t running = REBASE(0x23f83d0);
        const uintptr_t status = REBASE(0x23f69e0);
        const uintptr_t wrap = REBASE(0x23f8100);
        const uintptr_t yield = REBASE(0x23f8370);
        const uintptr_t isyieldable = REBASE(0x23f8440);
        const uintptr_t finally = REBASE(0x23f9850);
    } // namespace coroutine

    namespace bit32
    {
        const uintptr_t arshift = REBASE(0x23fd850);
        const uintptr_t band = REBASE(0x23fd2c0);
        const uintptr_t bnot = REBASE(0x23fd570);
        const uintptr_t bor = REBASE(0x23fd370);
        const uintptr_t bxor = REBASE(0x23fd470);
        const uintptr_t btest = REBASE(0x23fd2f0);
        const uintptr_t extract = REBASE(0x23fdc10);
        const uintptr_t lrotate = REBASE(0x23fda40);
        const uintptr_t lshift = REBASE(0x23fd600);
        const uintptr_t replace = REBASE(0x23fdcd0);
        const uintptr_t rrotate = REBASE(0x23fdac0);
        const uintptr_t rshift = REBASE(0x23fd720);
        const uintptr_t countlz = REBASE(0x23fde10);
        const uintptr_t countrz = REBASE(0x23fdf60);
        const uintptr_t byteswap = REBASE(0x23fe0b0);
    } // namespace bit32

    namespace utf8
    {
        const uintptr_t offset = REBASE(0x23d1e30);
        const uintptr_t codepoint = REBASE(0x23d0eb0);
        const uintptr_t char = REBASE(0x23d1250);
        const uintptr_t len = REBASE(0x23d0bd0);
        const uintptr_t codes = REBASE(0x23d2370);
    } // namespace utf8

    namespace buffer
    {
        const uintptr_t create = REBASE(0x23f0990);
        const uintptr_t fromstring = REBASE(0x23f0a40);
        const uintptr_t tostring = REBASE(0x23f0b10);
        const uintptr_t readi8 = REBASE(0x23f2e80);
        const uintptr_t readu8 = REBASE(0x23f2fe0);
        const uintptr_t readi16 = REBASE(0x23f3140);
        const uintptr_t readu16 = REBASE(0x23f32a0);
        const uintptr_t readi32 = REBASE(0x23f3400);
        const uintptr_t readu32 = REBASE(0x23f3560);
        const uintptr_t readf32 = REBASE(0x23f36c0);
        const uintptr_t readf64 = REBASE(0x23f3830);
        const uintptr_t writei8 = REBASE(0x23f3990);
        const uintptr_t writeu8 = REBASE(0x23f3990);
        const uintptr_t writei16 = REBASE(0x23f3b10);
        const uintptr_t writeu16 = REBASE(0x23f3b10);
        const uintptr_t writei32 = REBASE(0x23f3c90);
        const uintptr_t writeu32 = REBASE(0x23f3c90);
        const uintptr_t writef32 = REBASE(0x23f3e10);
        const uintptr_t writef64 = REBASE(0x23f3fa0);
        const uintptr_t readstring = REBASE(0x23f1500);
        const uintptr_t writestring = REBASE(0x23f2060);
        const uintptr_t len = REBASE(0x23f2300);
        const uintptr_t copy = REBASE(0x23f23b0);
        const uintptr_t fill = REBASE(0x23f26a0);
        const uintptr_t readbits = REBASE(0x23f28f0);
        const uintptr_t writebits = REBASE(0x23f2b30);
    } // namespace buffer

    namespace os
    {
        const uintptr_t clock = REBASE(0x23d3a10);
        const uintptr_t date = REBASE(0x23d6070);
        const uintptr_t difftime = REBASE(0x23d6a80);
        const uintptr_t time = REBASE(0x23d6780);
    } // namespace os

    namespace string
    {
        const uintptr_t byte = REBASE(0x23d8c50);
        const uintptr_t char = REBASE(0x23d8ee0);
        const uintptr_t find = REBASE(0x23db440);
        const uintptr_t format = REBASE(0x23ddbe0);
        const uintptr_t gmatch = REBASE(0x23db810);
        const uintptr_t gsub = REBASE(0x23dd210);
        const uintptr_t len = REBASE(0x23d6c30);
        const uintptr_t lower = REBASE(0x23d8060);
        const uintptr_t match = REBASE(0x23db450);
        const uintptr_t rep = REBASE(0x23d8300);
        const uintptr_t reverse = REBASE(0x23d7f20);
        const uintptr_t sub = REBASE(0x23d6ce0);
        const uintptr_t upper = REBASE(0x23d81b0);
        const uintptr_t split = REBASE(0x23de170);
        const uintptr_t pack = REBASE(0x23e2b70);
        const uintptr_t packsize = REBASE(0x23e34d0);
        const uintptr_t unpack = REBASE(0x23e3840);
    } // namespace string

    namespace vector
    {
        const uintptr_t create = REBASE(0x23e7090);
        const uintptr_t magnitude = REBASE(0x23e7240);
        const uintptr_t normalize = REBASE(0x23e7330);
        const uintptr_t cross = REBASE(0x23e7410);
        const uintptr_t dot = REBASE(0x23e74e0);
        const uintptr_t angle = REBASE(0x23e75e0);
        const uintptr_t floor = REBASE(0x23e7870);
        const uintptr_t ceil = REBASE(0x23e7910);
        const uintptr_t abs = REBASE(0x23e79b0);
        const uintptr_t sign = REBASE(0x23e7a20);
        const uintptr_t clamp = REBASE(0x23e7ae0);
        const uintptr_t max = REBASE(0x23e7d70);
        const uintptr_t min = REBASE(0x23e7c50);
        const uintptr_t lerp = REBASE(0x23e8020);
    } // namespace vector

    namespace debug
    {
        const uintptr_t info = REBASE(0x23f4650);
        const uintptr_t traceback = REBASE(0x23f67f0);
    } // namespace debug

    const uintptr_t OpcodeLookupTable = REBASE(0x740d660);
    const uintptr_t OpcodeDecodeTable = REBASE(0x7410ac0);
    const uintptr_t FLogHookPtr = REBASE(0x8679948);
    const uintptr_t CrashPadPtr = REBASE(0x860e960);
    const uintptr_t CrashPtr = REBASE(0x86793b8);
    const uintptr_t RobloxLogCrash = REBASE(0x4c620d0);
    const uintptr_t ConnectionDisconnect = REBASE(0x1eaf6e0);
    const uintptr_t CastArgs = REBASE(0x1e3ead0);
} // namespace Offsets
