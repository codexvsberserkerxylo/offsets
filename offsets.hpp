// dumped by nick (@skiddingonthescene)
// date: 2026-12-08 20:03:17
// success rate: 86.0%

#include <cstdint>
#include <Windows.h>

static const uintptr_t roblox_base = reinterpret_cast<uintptr_t>(GetModuleHandleA(nullptr));
static const uintptr_t hyperion_base = reinterpret_cast<uintptr_t>(GetModuleHandleA("RobloxPlayerBeta.dll"));

#define REBASE(x) ((x) + roblox_base)
#define HREBASE(x) ((x) + hyperion_base)

namespace Offsets
{
    inline constexpr const char* LiveChannel = "0.750.0.7502041";
    inline constexpr const char* LiveHash = "version-70bb79661b974de9";

    namespace Hyperion
    {
        enum cfg {
            static constexpr uintptr_t address = HREBASE(0x31b150);
            static constexpr uintptr_t bitmap = HREBASE(0x377c8);
            static constexpr uintptr_t fallback = HREBASE(0x31b0d0);
            static constexpr uintptr_t handler = HREBASE(0x6766f0);

            struct Offsets {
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
        inline constexpr uintptr_t RequireBypass = 0xbe0;
        inline constexpr uintptr_t ToResume = 0xa60;
        const uintptr_t Resume = REBASE(0x207bfb0);
        const uintptr_t ResumeParallelWaitingScripts = REBASE(0x20844c0);
        const uintptr_t TaskQueue = REBASE(0x210c620);
        const uintptr_t whjs_step = REBASE(0x2073270);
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
        const uintptr_t GetCapabilities = REBASE(0x1d8eb40);
        const uintptr_t GetLuaStateForInstance = REBASE(0x14df830);
        const uintptr_t GetTssSlot = REBASE(0x8840);
        const uintptr_t IdentityPtr = REBASE(0x8920778);
        const uintptr_t rbxSpawn = REBASE(0x21354e0);
    } // namespace RobloxThread

    namespace Instance
    {
        inline constexpr uintptr_t BucketIndices = 0x10;
        inline constexpr uintptr_t BucketMask = 0x38;
        inline constexpr uintptr_t ClassDescriptor = 0x18;
        inline constexpr uintptr_t HashLookup = 0xb4;
        inline constexpr uintptr_t PropertyTable = 0x18;
        const uintptr_t GetModuleFromVMStateMap = REBASE(0x20e53a0);
        const uintptr_t GetValues = REBASE(0x1ef95c0);
        const uintptr_t SetParent = REBASE(0x1d9b150);
        const uintptr_t WaitForChild = REBASE(0x150bd80);
    } // namespace Instance

    namespace RbxTransport
    {
        const uintptr_t Encrypt = REBASE(0x2692300);
        const uintptr_t FailureFallback = REBASE(0x8595498);
        namespace App
        {
            const uintptr_t Destructor = REBASE(0x25cd3d0);
            const uintptr_t RTTI = REBASE(0x7b91d38);
            const uintptr_t Receive = REBASE(0x25c7810);
            const uintptr_t ReceiveMaxBytes = REBASE(0x25c8150);
            const uintptr_t Send = REBASE(0x25c74a0);
            const uintptr_t VTable = REBASE(0x743a6f0);
        } // namespace App

        namespace Client
        {
            const uintptr_t ChannelConfig = REBASE(0x4189b50);
            const uintptr_t Destructor = REBASE(0x4189d50);
            const uintptr_t RTTI = REBASE(0x7c1c018);
            const uintptr_t Receive = REBASE(0x7c1bed8);
            const uintptr_t Send = REBASE(0x4189e70);
            const uintptr_t VTable = REBASE(0x74b6e80);
        } // namespace Client

        namespace Stream
        {
            const uintptr_t Create = REBASE(0x57feee0);
            const uintptr_t Destroy = REBASE(0x258db80);
        } // namespace Stream

    } // namespace RbxTransport

    namespace Raknet
    {
        const uintptr_t HandleConnectionState = REBASE(0x4d9ab20);
        const uintptr_t ProcessNetworkPacket = REBASE(0x2ea6550);
        const uintptr_t Receive = REBASE(0x2ebc030);
        const uintptr_t RecvFromLoop = REBASE(0x2ea7110);
        const uintptr_t ReportNetworkError = REBASE(0x4d97570);
        const uintptr_t Send = REBASE(0x2e9a040);
        const uintptr_t UpdateNetworkLoop = REBASE(0x2e88b30);
        const uintptr_t convertItemEnumToString = REBASE(0x4ceaa40);
        namespace RakPeer
        {
            const uintptr_t OnOpenConnectionReply1 = REBASE(0x2ea9230);
            const uintptr_t Receive = REBASE(0x2e912b0);
            const uintptr_t SendPacketsToSelf = REBASE(0x2e8f790);
            const uintptr_t VTable = REBASE(0x744fdf0);
            const uintptr_t setServerMachineAddress = REBASE(0x2eaf390);
        } // namespace RakPeer

    } // namespace Raknet

    namespace FFlags
    {
        const uintptr_t BooleanType = REBASE(0x753f018);
        const uintptr_t BooleanValueType = REBASE(0x753eaa0);
        const uintptr_t GetFFlag = REBASE(0x4f02dc0);
        const uintptr_t IntegerType = REBASE(0x753ecd0);
        const uintptr_t IntegerValueType = REBASE(0x753ebb8);
        const uintptr_t SetFFlag = REBASE(0x4f022c0);
    } // namespace FFlags

    namespace vft
    {
        const uintptr_t vftFuncScriptSlot0 = REBASE(0x742b130);
        const uintptr_t vftFuncScriptSlot1 = REBASE(0x742b288);
        const uintptr_t vftMessageScriptSlot = REBASE(0x742b0b8);
        const uintptr_t vftNetworkStream = REBASE(0x7426fd8);
        const uintptr_t vftWaitScriptSlot = REBASE(0x742b010);
    } // namespace vft

    namespace Luau
    {
        const uintptr_t ClientOnRecieve = REBASE(0x4c584c0);
        const uintptr_t call_binTM = REBASE(0x24db790);
        const uintptr_t currfuncname = REBASE(0x1eef300);
        const uintptr_t dumpgco = REBASE(0x24cde00);
        const uintptr_t freeblock = REBASE(0x24d1200);
        const uintptr_t freechunk = REBASE(0x24d0b70);
        const uintptr_t getfunc = REBASE(0x2136b20);
        const uintptr_t index2addr = REBASE(0x2444450);
        const uintptr_t loadsafe = REBASE(0x24681c0);
        const uintptr_t luaB_assert = REBASE(0x2499840);
        const uintptr_t luaB_error = REBASE(0x2494b90);
        const uintptr_t luaB_gcinfo = REBASE(0x2497830);
        const uintptr_t luaB_getfenv = REBASE(0x2496660);
        const uintptr_t luaB_getmetatable = REBASE(0x2495ac0);
        const uintptr_t luaB_newproxy = REBASE(0x249a430);
        const uintptr_t luaB_next = REBASE(0x2498d60);
        const uintptr_t luaB_print = REBASE(0x2494740);
        const uintptr_t luaB_rawequal = REBASE(0x2496950);
        const uintptr_t luaB_rawget = REBASE(0x2496a60);
        const uintptr_t luaB_rawlen = REBASE(0x2497790);
        const uintptr_t luaB_rawset = REBASE(0x2496fe0);
        const uintptr_t luaB_select = REBASE(0x24998f0);
        const uintptr_t luaB_setfenv = REBASE(0x2496720);
        const uintptr_t luaB_setmetatable = REBASE(0x2495c40);
        const uintptr_t luaB_tonumber = REBASE(0x2494800);
        const uintptr_t luaB_tostring = REBASE(0x249a3d0);
        const uintptr_t luaB_type = REBASE(0x2497850);
        const uintptr_t luaB_typeof = REBASE(0x24982e0);
        const uintptr_t luaD_growstack = REBASE(0x2444970);
        const uintptr_t luaD_preparefinalize = REBASE(0x244bd70);
        const uintptr_t luaD_reallocstack = REBASE(0x2444600);
        const uintptr_t luaD_runfinalizers = REBASE(0x244be00);
        const uintptr_t luaD_throw = REBASE(0x244a3f0);
        const uintptr_t luaG_aritherror = REBASE(0x2465640);
        const uintptr_t luaG_concaterror = REBASE(0x24655f0);
        const uintptr_t luaG_forerrorL = REBASE(0x24655b0);
        const uintptr_t luaG_indexerror = REBASE(0x2465760);
        const uintptr_t luaG_methoderror = REBASE(0x2465860);
        const uintptr_t luaG_missingmembererror = REBASE(0x24657f0);
        const uintptr_t luaG_ordererror = REBASE(0x24656e0);
        const uintptr_t luaG_pusherror = REBASE(0x24658d0);
        const uintptr_t luaG_readonlyerror = REBASE(0x24658a0);
        const uintptr_t luaG_runerrorL = REBASE(0x2466370);
        const uintptr_t luaG_typeerrorL = REBASE(0x2465570);
        const uintptr_t luaH_clone = REBASE(0x24d3ae0);
        const uintptr_t luaH_dummynode = REBASE(0x6ae6e70);
        const uintptr_t luaL_addlstring = REBASE(0x245d480);
        const uintptr_t luaL_addvalue = REBASE(0x245d4e0);
        const uintptr_t luaL_argerrorL = REBASE(0x2452b40);
        const uintptr_t luaL_error = REBASE(0x2453b30);
        const uintptr_t luaL_getmetafield = REBASE(0x2456430);
        const uintptr_t luaL_prepbuffsize = REBASE(0x245d0f0);
        const uintptr_t luaL_requiref = REBASE(0x2457e30);
        const uintptr_t luaL_tolstring = REBASE(0x245ec10);
        const uintptr_t luaL_typeerrorL = REBASE(0x2452bc0);
        const uintptr_t luaL_typename = REBASE(0x245c600);
        const uintptr_t luaM_free = REBASE(0x24d0c30);
        const uintptr_t luaM_toobig = REBASE(0x24d0b40);
        const uintptr_t luaO_nilobject = REBASE(0x6ae6fb8);
        const uintptr_t luaO_pushfstring = REBASE(0x24458e0);
        const uintptr_t luaR_defaultcreateobject = REBASE(0x24e5cc0);
        const uintptr_t luaT_eventname = REBASE(0x6ae6f00);
        const uintptr_t luaT_objtypename = REBASE(0x24e03e0);
        const uintptr_t luaT_typenames = REBASE(0x680abf8);
        const uintptr_t luaV_doarithimpl_TM_ADD = REBASE(0x24ddea0);
        const uintptr_t luaV_doarithimpl_TM_DIV = REBASE(0x24de4e0);
        const uintptr_t luaV_doarithimpl_TM_IDIV = REBASE(0x24de760);
        const uintptr_t luaV_doarithimpl_TM_MOD = REBASE(0x24dea60);
        const uintptr_t luaV_doarithimpl_TM_MUL = REBASE(0x24de260);
        const uintptr_t luaV_doarithimpl_TM_POW = REBASE(0x24dec10);
        const uintptr_t luaV_doarithimpl_TM_SUB = REBASE(0x24de080);
        const uintptr_t luaV_doarithimpl_TM_UNM = REBASE(0x24dedc0);
        const uintptr_t luaV_gettable = REBASE(0x24d9b50);
        const uintptr_t luaV_prepareFORN = REBASE(0x24dd560);
        const uintptr_t luaV_settable = REBASE(0x24daa70);
        const uintptr_t luaV_tostring = REBASE(0x24d69f0);
        const uintptr_t lua_createtable = REBASE(0x150b2f0);
        const uintptr_t lua_error = REBASE(0x2448600);
        const uintptr_t lua_exception = REBASE(0x244a260);
        const uintptr_t lua_pushfstringL = REBASE(0x24458e0);
        const uintptr_t lua_pushthread = REBASE(0x2444530);
        const uintptr_t lua_resume = REBASE(0x24cae00);
        const uintptr_t lua_setthreadfinalizer = REBASE(0x2447fa0);
        const uintptr_t luau_execute_false = REBASE(0x24366f0);
        const uintptr_t luau_execute_true = REBASE(0x2487990);
        const uintptr_t newclasspage = REBASE(0x24d1cb0);
        const uintptr_t newpage = REBASE(0x24d1340);
        const uintptr_t printf = REBASE(0x1d4f3e0);
        const uintptr_t pushfstring_nocheck = REBASE(0x24ed5a0);
        const uintptr_t raiseerror = REBASE(0x4ee4e90);
        const uintptr_t tag_error = REBASE(0x2452cb0);
    } // namespace Luau

    namespace Task
    {
        const uintptr_t cancel = REBASE(0x213d7c0);
        const uintptr_t defer = REBASE(0x213c800);
        const uintptr_t spawn = REBASE(0x213cce0);
        const uintptr_t wait = REBASE(0x213d4f0);
    } // namespace Task

    namespace Actor
    {
        inline constexpr uintptr_t ParallelFlag = 0x53d;
        inline constexpr uintptr_t Parent = 0x60;
        inline constexpr uintptr_t WriteLock = 0x6d0;
        const uintptr_t desynchronize = REBASE(0x213baa0);
        const uintptr_t synchronize = REBASE(0x213b540);
    } // namespace Actor

    namespace Signals
    {
        const uintptr_t FireAllClients = REBASE(0x3ac3fa0);
        const uintptr_t FireLeftMouseClick = REBASE(0x4355dc0);
        const uintptr_t FireMouseClick = REBASE(0x4355f60);
        const uintptr_t FireProximityPrompt = REBASE(0x36e6440);
        const uintptr_t FireServer = REBASE(0x3ac3bf0);
        const uintptr_t FireTouchInterest = REBASE(0x1527330);
        const uintptr_t InvokeClient = REBASE(0x3b8ecd0);
        const uintptr_t InvokeServer = REBASE(0x3b929e0);
        const uintptr_t IsLegalSendEvent = REBASE(0x4e11830);
        const uintptr_t TouchInterest = REBASE(0xb5a3d0);
    } // namespace Signals

    namespace coroutine
    {
        const uintptr_t create = REBASE(0x24c6db0);
        const uintptr_t running = REBASE(0x24c7600);
        const uintptr_t status = REBASE(0x24c5aa0);
        const uintptr_t wrap = REBASE(0x24c7330);
        const uintptr_t yield = REBASE(0x24c75a0);
        const uintptr_t isyieldable = REBASE(0x24c7670);
        const uintptr_t finally = REBASE(0x24c8a90);
    } // namespace coroutine

    namespace bit32
    {
        const uintptr_t arshift = REBASE(0x24ccc00);
        const uintptr_t band = REBASE(0x24cc670);
        const uintptr_t bnot = REBASE(0x24cc920);
        const uintptr_t bor = REBASE(0x24cc720);
        const uintptr_t bxor = REBASE(0x24cc820);
        const uintptr_t btest = REBASE(0x24cc6a0);
        const uintptr_t extract = REBASE(0x24ccfc0);
        const uintptr_t lrotate = REBASE(0x24ccdf0);
        const uintptr_t lshift = REBASE(0x24cc9b0);
        const uintptr_t replace = REBASE(0x24cd080);
        const uintptr_t rrotate = REBASE(0x24cce70);
        const uintptr_t rshift = REBASE(0x24ccad0);
        const uintptr_t countlz = REBASE(0x24cd1c0);
        const uintptr_t countrz = REBASE(0x24cd310);
        const uintptr_t byteswap = REBASE(0x24cd460);
    } // namespace bit32

    namespace table
    {
        const uintptr_t concat = REBASE(0x2474ee0);
        const uintptr_t foreach = REBASE(0x2471750);
        const uintptr_t foreachi = REBASE(0x24709f0);
        const uintptr_t getn = REBASE(0x2472bb0);
        const uintptr_t maxn = REBASE(0x24728f0);
        const uintptr_t insert = REBASE(0x2473d90);
        const uintptr_t remove = REBASE(0x2473f90);
        const uintptr_t sort = REBASE(0x24774a0);
        const uintptr_t pack = REBASE(0x2475200);
        const uintptr_t unpack = REBASE(0x2475e40);
        const uintptr_t move = REBASE(0x2474300);
        const uintptr_t create = REBASE(0x2477620);
        const uintptr_t find = REBASE(0x2477e00);
        const uintptr_t clear = REBASE(0x2478390);
        const uintptr_t freeze = REBASE(0x24783e0);
        const uintptr_t isfrozen = REBASE(0x2478530);
    } // namespace table

    namespace utf8
    {
        const uintptr_t offset = REBASE(0x24a0da0);
        const uintptr_t codepoint = REBASE(0x249fe10);
        const uintptr_t char = REBASE(0x24a01b0);
        const uintptr_t len = REBASE(0x249fb30);
        const uintptr_t codes = REBASE(0x24a12f0);
    } // namespace utf8

    namespace buffer
    {
        const uintptr_t create = REBASE(0x24bfa70);
        const uintptr_t fromstring = REBASE(0x24bfb20);
        const uintptr_t tostring = REBASE(0x24bfbf0);
        const uintptr_t readi8 = REBASE(0x24c1f60);
        const uintptr_t readu8 = REBASE(0x24c20c0);
        const uintptr_t readi16 = REBASE(0x24c2220);
        const uintptr_t readu16 = REBASE(0x24c2380);
        const uintptr_t readi32 = REBASE(0x24c24e0);
        const uintptr_t readu32 = REBASE(0x24c2640);
        const uintptr_t readf32 = REBASE(0x24c27a0);
        const uintptr_t readf64 = REBASE(0x24c2910);
        const uintptr_t writei8 = REBASE(0x24c2a70);
        const uintptr_t writeu8 = REBASE(0x24c2a70);
        const uintptr_t writei16 = REBASE(0x24c2bf0);
        const uintptr_t writeu16 = REBASE(0x24c2bf0);
        const uintptr_t writei32 = REBASE(0x24c2d70);
        const uintptr_t writeu32 = REBASE(0x24c2d70);
        const uintptr_t writef32 = REBASE(0x24c2ef0);
        const uintptr_t writef64 = REBASE(0x24c3080);
        const uintptr_t readstring = REBASE(0x24c05e0);
        const uintptr_t writestring = REBASE(0x24c1140);
        const uintptr_t len = REBASE(0x24c13e0);
        const uintptr_t copy = REBASE(0x24c1490);
        const uintptr_t fill = REBASE(0x24c1780);
        const uintptr_t readbits = REBASE(0x24c19d0);
        const uintptr_t writebits = REBASE(0x24c1c10);
    } // namespace buffer

    namespace os
    {
        const uintptr_t clock = REBASE(0x24a29a0);
        const uintptr_t date = REBASE(0x24a5010);
        const uintptr_t difftime = REBASE(0x24a5a20);
        const uintptr_t time = REBASE(0x24a5720);
    } // namespace os

    namespace string
    {
        const uintptr_t byte = REBASE(0x24a7c00);
        const uintptr_t char = REBASE(0x24a7e90);
        const uintptr_t find = REBASE(0x24aa400);
        const uintptr_t format = REBASE(0x24acbc0);
        const uintptr_t gmatch = REBASE(0x24aa7f0);
        const uintptr_t gsub = REBASE(0x24ac1f0);
        const uintptr_t len = REBASE(0x24a5bd0);
        const uintptr_t lower = REBASE(0x24a7010);
        const uintptr_t match = REBASE(0x24aa410);
        const uintptr_t rep = REBASE(0x24a72b0);
        const uintptr_t reverse = REBASE(0x24a6ec0);
        const uintptr_t sub = REBASE(0x24a5c80);
        const uintptr_t upper = REBASE(0x24a7160);
        const uintptr_t split = REBASE(0x24ad150);
        const uintptr_t pack = REBASE(0x24b1b60);
        const uintptr_t packsize = REBASE(0x24b24d0);
        const uintptr_t unpack = REBASE(0x24b2840);
    } // namespace string

    namespace vector
    {
        const uintptr_t create = REBASE(0x24b6080);
        const uintptr_t magnitude = REBASE(0x24b6230);
        const uintptr_t normalize = REBASE(0x24b6320);
        const uintptr_t cross = REBASE(0x24b6400);
        const uintptr_t dot = REBASE(0x24b64d0);
        const uintptr_t angle = REBASE(0x24b65d0);
        const uintptr_t floor = REBASE(0x24b6860);
        const uintptr_t ceil = REBASE(0x24b6900);
        const uintptr_t abs = REBASE(0x24b69a0);
        const uintptr_t sign = REBASE(0x24b6a10);
        const uintptr_t clamp = REBASE(0x24b6ad0);
        const uintptr_t max = REBASE(0x24b6d60);
        const uintptr_t min = REBASE(0x24b6c40);
        const uintptr_t lerp = REBASE(0x24b7010);
    } // namespace vector

    namespace debug
    {
        const uintptr_t info = REBASE(0x24c3730);
        const uintptr_t traceback = REBASE(0x24c58b0);
    } // namespace debug

    const uintptr_t OpcodeLookupTable = REBASE(0x680abf8);
    const uintptr_t OpcodeDecodeTable = REBASE(0x76acfa0);
    const uintptr_t FLogHookPtr = REBASE(0x897fec8);
    const uintptr_t CrashPadPtr = REBASE(0x8912be8);
    const uintptr_t CrashPtr = REBASE(0x897fd68);
    const uintptr_t RobloxLogCrash = REBASE(0x4ee1fb0);
    const uintptr_t ConnectionDisconnect = REBASE(0x1f6c6e0);
    const uintptr_t CastArgs = REBASE(0x1efbc30);
} // namespace Offsets
