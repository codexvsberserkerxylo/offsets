// dumped by nick (@skiddingonthescene)
// version-52ce6b53b208434f
// date: 2026-12-25 01:07:15
// success rate: 100.0%

#include <cstdint>
#include <Windows.h>

static const uintptr_t roblox_base = reinterpret_cast<uintptr_t>(GetModuleHandleA(nullptr));
static const uintptr_t hyperion_base = reinterpret_cast<uintptr_t>(GetModuleHandleA("RobloxPlayerBeta.dll"));

#define REBASE(x) ((x) + roblox_base)
#define HREBASE(x) ((x) + hyperion_base)

namespace Offsets
{
    inline constexpr const char* LiveChannel = "0.751.0.7511605";
    inline constexpr const char* LiveHash = "version-52ce6b53b208434f";

    namespace Hyperion
    {
        struct cfg {
            inline static const uintptr_t address = HREBASE(0x191da0);
            inline static const uintptr_t bitmap = HREBASE(0x3ad50);
            inline static const uintptr_t fallback = HREBASE(0x191d20);
            inline static const uintptr_t handler = HREBASE(0x5dc440);

            struct Offsets {
                static constexpr uint8_t ByteShift = 15; // 0xf
                static constexpr uint8_t PageShift = 12; // 0xc
                static constexpr uint8_t BitMask = 7; // 0x7
                static constexpr uint32_t PageSize = 0x1000; // 4096
                static constexpr uint32_t PageMask = 0xfff; // 4095
            };
        };
    } // namespace Hyperion

    namespace DataModel
    {
        inline constexpr uintptr_t Children = 0x70;
        inline constexpr uintptr_t FakeDataModelToDataModel = 0x1f8;
        inline constexpr uintptr_t GameLoaded = 0x5e8;
        inline constexpr uintptr_t PlaceId = 0x1a8;
        inline constexpr uintptr_t ScriptContext = 0x440;
    } // namespace DataModel

    namespace FakeDataModel
    {
        inline constexpr uintptr_t RealDataModel = 0x1f8;
        const uintptr_t Pointer = REBASE(0x940d350);
    } // namespace FakeDataModel

    namespace TaskScheduler
    {
        inline constexpr uintptr_t FrameDelay = 0xb0;
        inline constexpr uintptr_t JobEnd = 0xd0;
        inline constexpr uintptr_t JobName = 0x18;
        inline constexpr uintptr_t JobStart = 0xc8;
        inline constexpr uintptr_t JobTypeName = 0xf8;
        const uintptr_t Pointer = REBASE(0x939d9d8);
        const uintptr_t TargetFps = REBASE(0x86dbe68);
    } // namespace TaskScheduler

    namespace ScriptContext
    {
        inline constexpr uintptr_t IsRobloxScript = 0x130;
        inline constexpr uintptr_t RequireBypass = 0xb58;
        inline constexpr uintptr_t ToResume = 0xa78;
        const uintptr_t Resume = REBASE(0x20ea700);
        const uintptr_t ResumeParallelWaitingScripts = REBASE(0x20f2b80);
        const uintptr_t TaskQueue = REBASE(0x2179f10);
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
            inline constexpr uintptr_t isOnce = 0xb5;
            inline constexpr uintptr_t refs = 0x28;
            namespace Refs
            {
                inline constexpr uintptr_t funcRefId = 0x34;
                inline constexpr uintptr_t luaThread = 0x28;
                inline constexpr uintptr_t luaThreadRefId = 0x30;
            } // namespace Refs

            namespace Wait
            {
                inline constexpr uintptr_t checkPtr = 0x48;
                inline constexpr uintptr_t connRefs = 0x38;
                inline constexpr uintptr_t connRefs2 = 0x40;
                inline constexpr uintptr_t connRefs3 = 0x58;
                inline constexpr uintptr_t threadRef = 0x28;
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
                inline constexpr uintptr_t weak_obj_ref = 0xa0;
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
        namespace native
        {
            const uintptr_t destroystring = REBASE(0x76fad0);
            const uintptr_t key = REBASE(0x6b8c144);
            const uintptr_t verify = REBASE(0x2105d30);
        } // namespace native

    } // namespace Bytecode

    namespace Threads
    {
        inline constexpr uintptr_t weak_thread_live = 0x10;
        inline constexpr uintptr_t weak_thread_live_thread = 0x28;
        inline constexpr uintptr_t weak_thread_node = 0x28;
        inline constexpr uintptr_t weak_thread_ref = 0x8;
    } // namespace Threads

    namespace RobloxThread
    {
        inline constexpr uintptr_t Capabilities = 0x28;
        const uintptr_t GetCapabilities = REBASE(0x1ded0c0);
        const uintptr_t GetLuaStateForInstance = REBASE(0x2019230);
        const uintptr_t GetTssSlot = REBASE(0x8840);
        const uintptr_t IdentityPtr = REBASE(0x8a92708);
        const uintptr_t KTable = REBASE(0x8a62a40);
        const uintptr_t rbxSpawn = REBASE(0x21a5180);
    } // namespace RobloxThread

    namespace Instance
    {
        inline constexpr uintptr_t BucketMask = 0x1f0;
        inline constexpr uintptr_t ClassDescriptor = 0x18;
        inline constexpr uintptr_t Name = 0x68;
        inline constexpr uintptr_t NameString = 0x8;
        inline constexpr uintptr_t Overlap = 0x200;
        inline constexpr uintptr_t Parent = 0x60;
        inline constexpr uintptr_t Primitive = 0x178;
        inline constexpr uintptr_t PropEntrySize = 0x10;
        inline constexpr uintptr_t Properties = 0x28;
        inline constexpr uintptr_t PropertyDescriptorBitFlags = 0xb4;
        inline constexpr uintptr_t PropertyMap = 0x208;
        inline constexpr uintptr_t PropertyMapOffset = 0x1e8;
        inline constexpr uintptr_t TypeInfo = 0x70;
        inline constexpr uintptr_t get_set = 0xb8;
        const uintptr_t CastArgs = REBASE(0x1f67800);
        const uintptr_t GetModuleFromVMStateMap = REBASE(0x2153080);
        const uintptr_t GetProperty = REBASE(0x1deb430);
        const uintptr_t GetValues = REBASE(0x1f65170);
        const uintptr_t HashLookup = REBASE(0x34f6ee0);
        const uintptr_t InternPropertyName = REBASE(0x34f6b90);
        const uintptr_t LookupPropertyName = REBASE(0x34f6fa0);
        const uintptr_t NameManagerPtr = REBASE(0x8afb408);
        const uintptr_t OperatorDelete = REBASE(0x4f938f0);
        const uintptr_t ParseQueryDescendantsFilter = REBASE(0x1542fa0);
        const uintptr_t Push = REBASE(0x1ffdbf0);
        const uintptr_t SetParent = REBASE(0x1df9550);
        const uintptr_t ValueGetUnavailable = REBASE(0xca2c90);
        const uintptr_t ValueSetUnavailable = REBASE(0x7f9970);
        const uintptr_t WaitForChild = REBASE(0x1543a40);
        enum DescriptorType : int
        {
            Property = 0x0,
            Event = 0x1,
            Function = 0x2,
            YieldFunction = 0x3,
            Callback = 0x4,
        }; // enum DescriptorType

        namespace TypeInfos
        {
            inline constexpr uintptr_t Name = 0x8;
            inline constexpr uintptr_t TypeNum = 0x30;
        } // namespace TypeInfos

    } // namespace Instance

    namespace RbxTransport
    {
        inline constexpr uintptr_t payloadLenOff = 0x30;
        inline constexpr uintptr_t rawPayloadDataOff = 0x10;
        inline constexpr uintptr_t recvSlot = 22;
        inline constexpr uintptr_t sendRawSlot = 6;
        inline constexpr uintptr_t sendSlot = 7;
        inline constexpr uintptr_t slotCount = 29;
        const uintptr_t Decrypt = REBASE(0x271aa00);
        const uintptr_t Encrypt = REBASE(0x271ab40);
        const uintptr_t FailureFallback = REBASE(0x871e838);
        const uintptr_t Use = REBASE(0x86f2578);
        namespace App
        {
            const uintptr_t Destructor = REBASE(0x2650200);
            const uintptr_t RTTI = REBASE(0x7ce3dc8);
            const uintptr_t Receive = REBASE(0x264aaf0);
            const uintptr_t ReceiveMaxBytes = REBASE(0x264b430);
            const uintptr_t Send = REBASE(0x264a780);
            const uintptr_t VTable = REBASE(0x7574708);
        } // namespace App

        namespace Client
        {
            inline constexpr uintptr_t InterfaceSlotCount = 11;
            inline constexpr uintptr_t InterfaceVPtrOff = 0x98;
            inline constexpr uintptr_t OnReceiveSlot = 2;
            inline constexpr uintptr_t OwnerConnOff = 0xf78;
            inline constexpr uintptr_t OwnerConnScanLimit = 0x1200;
            const uintptr_t InterfaceVTable = REBASE(0x76706e0);
            const uintptr_t MainVTable = REBASE(0x7670740);
            const uintptr_t OnReceive = REBASE(0x4d23dd0);
        } // namespace Client

        namespace Connection
        {
            const uintptr_t ChannelConfig = REBASE(0x45ebda0);
            const uintptr_t Destructor = REBASE(0x45ebfa0);
            const uintptr_t RTTI = REBASE(0x7d8a2d0);
            const uintptr_t Send = REBASE(0x45ec3a0);
            const uintptr_t VTable = REBASE(0x76191d8);
        } // namespace Connection

        namespace Stream
        {
            const uintptr_t Append = REBASE(0x265f980);
            const uintptr_t Create = REBASE(0x58ed310);
            const uintptr_t Destroy = REBASE(0x2611e30);
        } // namespace Stream

    } // namespace RbxTransport

    namespace Raknet
    {
        inline constexpr const char* JobNameRecv = "Net PacketReceive";
        inline constexpr const char* JobNameSend = "Net Peer Send";
        inline constexpr uintptr_t rakpeer = 0x1e0;
        inline constexpr uintptr_t send_idx = 25;
        const uintptr_t Encrypt = REBASE(0x326310c);
        const uintptr_t HandleConnectionState = REBASE(0x4e69ce0);
        const uintptr_t LogPacketTrace = REBASE(0x3229520);
        const uintptr_t ProcessNetworkPacket = REBASE(0x3246f00);
        const uintptr_t Receive = REBASE(0x325c950);
        const uintptr_t RecvFromLoop = REBASE(0x3247ac0);
        const uintptr_t ReportNetworkError = REBASE(0x4e66730);
        const uintptr_t Send = REBASE(0x323aa20);
        const uintptr_t convertItemEnumToString = REBASE(0x4db15e0);
        namespace RakPeer
        {
            inline constexpr uintptr_t recvSlot = 30;
            inline constexpr uintptr_t sendSlot = 25;
            inline constexpr uintptr_t slotCount = 128;
            const uintptr_t OnOpenConnectionReply1 = REBASE(0x3249be0);
            const uintptr_t Receive = REBASE(0x3231ca0);
            const uintptr_t SendPacketsToSelf = REBASE(0x3230180);
            const uintptr_t VTable = REBASE(0x75b0978);
            const uintptr_t setServerMachineAddress = REBASE(0x324fcd0);
        } // namespace RakPeer

    } // namespace Raknet

    namespace FFlags
    {
        const uintptr_t BooleanType = REBASE(0x7679bc0);
        const uintptr_t BooleanValueType = REBASE(0x7679aa8);
        const uintptr_t GetFFlag = REBASE(0x4fd0fb0);
        const uintptr_t IntegerType = REBASE(0x7679878);
        const uintptr_t IntegerValueType = REBASE(0x7679990);
        const uintptr_t Registry = REBASE(0x8b03ad8);
        const uintptr_t SetFFlag = REBASE(0x4fd04b0);
        const uintptr_t ValueGetSetBoolVftable = REBASE(0x7679bc0);
        const uintptr_t ValueGetSetChannelVftable = REBASE(0x7679e10);
        const uintptr_t ValueGetSetDynamicBoolVftable = REBASE(0x7679aa8);
        const uintptr_t ValueGetSetDynamicIntVftable = REBASE(0x7679990);
        const uintptr_t ValueGetSetIntVftable = REBASE(0x7679878);
        const uintptr_t ValueGetSetStringVftable = REBASE(0x7679cd8);
        namespace Reg
        {
            inline constexpr uintptr_t Buckets = 0x18;
            inline constexpr uintptr_t EntrySnapshot = 0x28;
            inline constexpr uintptr_t EntryStorage = 0x20;
            inline constexpr uintptr_t ListHead = 0x8;
            inline constexpr uintptr_t Mask = 0x30;
            inline constexpr size_t MaxFlags = 65536;
            inline constexpr uintptr_t NodeEntry = 0x30;
            inline constexpr uintptr_t NodeKey = 0x10;
            inline constexpr uintptr_t NodeNext = 0x0;
            inline constexpr uintptr_t NodePrevLink = 0x8;
        } // namespace Reg

    } // namespace FFlags

    namespace vft
    {
        const uintptr_t vftFuncScriptSlot0 = REBASE(0x7564e50);
        const uintptr_t vftFuncScriptSlot1 = REBASE(0x7564fd0);
        const uintptr_t vftMessageScriptSlot = REBASE(0x7564e00);
        const uintptr_t vftNetworkStream = REBASE(0x75606a8);
        const uintptr_t vftSingleSurfaceApp = REBASE(0x752fb00);
        const uintptr_t vftWaitScriptSlot = REBASE(0x7564d30);
    } // namespace vft

    namespace Luau
    {
        const uintptr_t InitFunctions = REBASE(0x247dc70);
        const uintptr_t SaltFlag = REBASE(0x872a9c0);
        const uintptr_t call_binTM = REBASE(0x2558070);
        const uintptr_t currfuncname = REBASE(0x1f5ab40);
        const uintptr_t deletegco = REBASE(0x24e1010);
        const uintptr_t dumpgco = REBASE(0x254a9d0);
        const uintptr_t dumpobj = REBASE(0x254a520);
        const uintptr_t f_luaopen = REBASE(0x24cdc00);
        const uintptr_t freeblock = REBASE(0x254d250);
        const uintptr_t freeclasspage = REBASE(0x254d820);
        const uintptr_t freeobj = REBASE(0x24e0a30);
        const uintptr_t gcstep = REBASE(0x24e2120);
        const uintptr_t getfunc = REBASE(0x21a6810);
        const uintptr_t luaA_toobject = REBASE(0x24c1830);
        const uintptr_t luaB_assert = REBASE(0x2517150);
        const uintptr_t luaB_error = REBASE(0x2512460);
        const uintptr_t luaB_gcinfo = REBASE(0x2515130);
        const uintptr_t luaB_getfenv = REBASE(0x2513f70);
        const uintptr_t luaB_getmetatable = REBASE(0x25133a0);
        const uintptr_t luaB_newproxy = REBASE(0x2517d50);
        const uintptr_t luaB_next = REBASE(0x25166b0);
        const uintptr_t luaB_print = REBASE(0x2512010);
        const uintptr_t luaB_rawequal = REBASE(0x2514260);
        const uintptr_t luaB_rawget = REBASE(0x2514370);
        const uintptr_t luaB_rawlen = REBASE(0x2515090);
        const uintptr_t luaB_rawset = REBASE(0x25148f0);
        const uintptr_t luaB_select = REBASE(0x2517200);
        const uintptr_t luaB_setfenv = REBASE(0x2514030);
        const uintptr_t luaB_setmetatable = REBASE(0x2513530);
        const uintptr_t luaB_tonumber = REBASE(0x25120d0);
        const uintptr_t luaB_tostring = REBASE(0x2517cf0);
        const uintptr_t luaB_type = REBASE(0x2515150);
        const uintptr_t luaB_typeof = REBASE(0x2515c00);
        const uintptr_t luaC_barrierback = REBASE(0x24e2a20);
        const uintptr_t luaC_barrierf = REBASE(0x24e29c0);
        const uintptr_t luaC_barriertable = REBASE(0x24e29f0);
        const uintptr_t luaC_dump = REBASE(0x2131000);
        const uintptr_t luaC_fullgc = REBASE(0x24e2740);
        const uintptr_t luaC_step = REBASE(0x24e2390);
        const uintptr_t luaD_growstack = REBASE(0x24c1d50);
        const uintptr_t luaD_preparefinalize = REBASE(0x24c9220);
        const uintptr_t luaD_rawrunprotected = REBASE(0x24c7830);
        const uintptr_t luaD_reallocstack = REBASE(0x24c19e0);
        const uintptr_t luaD_runfinalizers = REBASE(0x24c92b0);
        const uintptr_t luaD_throw = REBASE(0x24c7860);
        const uintptr_t luaF_close = REBASE(0x2552d20);
        const uintptr_t luaF_findupval = REBASE(0x2552b40);
        const uintptr_t luaF_freeproto = REBASE(0x2552e10);
        const uintptr_t luaF_newLclosure = REBASE(0x2552960);
        const uintptr_t luaF_newproto = REBASE(0x2551f40);
        const uintptr_t luaG_aritherror = REBASE(0x24e2e20);
        const uintptr_t luaG_concaterror = REBASE(0x24e2dd0);
        const uintptr_t luaG_forerrorL = REBASE(0x24e2d90);
        const uintptr_t luaG_indexerror = REBASE(0x24e2f40);
        const uintptr_t luaG_methoderror = REBASE(0x24e3040);
        const uintptr_t luaG_missingmembererror = REBASE(0x24e2fd0);
        const uintptr_t luaG_ordererror = REBASE(0x24e2ec0);
        const uintptr_t luaG_pusherror = REBASE(0x24e30b0);
        const uintptr_t luaG_readonlyerror = REBASE(0x24e3080);
        const uintptr_t luaG_runerrorL = REBASE(0x24e3b50);
        const uintptr_t luaG_typeerrorL = REBASE(0x24e2d50);
        const uintptr_t luaH_clone = REBASE(0x2550260);
        const uintptr_t luaH_dummynode = REBASE(0x6c1b1a0);
        const uintptr_t luaH_getn = REBASE(0x25500e0);
        const uintptr_t luaH_new = REBASE(0x254f3c0);
        const uintptr_t luaH_resizearray = REBASE(0x254edf0);
        const uintptr_t luaH_setnum = REBASE(0x254fe90);
        const uintptr_t luaL_addlstring = REBASE(0x24dab90);
        const uintptr_t luaL_addvalue = REBASE(0x24dabf0);
        const uintptr_t luaL_argerrorL = REBASE(0x24d00b0);
        const uintptr_t luaL_error = REBASE(0x24d10d0);
        const uintptr_t luaL_getmetafield = REBASE(0x24d3a30);
        const uintptr_t luaL_prepbuffsize = REBASE(0x24da7f0);
        const uintptr_t luaL_requiref = REBASE(0x24d5480);
        const uintptr_t luaL_tolstring = REBASE(0x24dc370);
        const uintptr_t luaL_typeerrorL = REBASE(0x24d0130);
        const uintptr_t luaL_typename = REBASE(0x24d9ce0);
        const uintptr_t luaL_where = REBASE(0x24d0250);
        const uintptr_t luaM_freearray = REBASE(0x254d310);
        const uintptr_t luaM_freegco = REBASE(0x254d3c0);
        const uintptr_t luaM_toobig = REBASE(0x254d1f0);
        const uintptr_t luaM_visitgco = REBASE(0x254d5b0);
        const uintptr_t luaM_visitpage = REBASE(0x254d500);
        const uintptr_t luaO_chunkid = REBASE(0x2569eb0);
        const uintptr_t luaO_nilobject = REBASE(0x6c1b2e8);
        const uintptr_t luaO_pushvfstring = REBASE(0x25691e0);
        const uintptr_t luaR_defaultcreateobject = REBASE(0x2562550);
        const uintptr_t luaR_tryconstructobject = REBASE(0x2562790);
        const uintptr_t luaS_resize = REBASE(0x256a130);
        const uintptr_t luaT_eventname = REBASE(0x6c1b230);
        const uintptr_t luaT_gettm = REBASE(0x255cca0);
        const uintptr_t luaT_objtypename = REBASE(0x255ceb0);
        const uintptr_t luaT_objtypenamestr = REBASE(0x255cd20);
        const uintptr_t luaT_typenames = REBASE(0x6c1b1c0);
        const uintptr_t luaVM_load = REBASE(0x200d800);
        const uintptr_t luaV_buildlazyproto = REBASE(0x24edcf0);
        const uintptr_t luaV_concat = REBASE(0x2558de0);
        const uintptr_t luaV_doarithimpl_TM_ADD = REBASE(0x255a7c0);
        const uintptr_t luaV_doarithimpl_TM_DIV = REBASE(0x255ae00);
        const uintptr_t luaV_doarithimpl_TM_IDIV = REBASE(0x255b080);
        const uintptr_t luaV_doarithimpl_TM_MOD = REBASE(0x255b380);
        const uintptr_t luaV_doarithimpl_TM_MUL = REBASE(0x255ab80);
        const uintptr_t luaV_doarithimpl_TM_POW = REBASE(0x255b530);
        const uintptr_t luaV_doarithimpl_TM_SUB = REBASE(0x255a9a0);
        const uintptr_t luaV_doarithimpl_TM_UNM = REBASE(0x255b6e0);
        const uintptr_t luaV_dolen = REBASE(0x2559be0);
        const uintptr_t luaV_equalval = REBASE(0x2558c20);
        const uintptr_t luaV_gettable = REBASE(0x2556450);
        const uintptr_t luaV_lessequal = REBASE(0x2558760);
        const uintptr_t luaV_lessthan = REBASE(0x2558480);
        const uintptr_t luaV_prepareFORN = REBASE(0x2559e60);
        const uintptr_t luaV_releaselazychunk = REBASE(0x24ea8c0);
        const uintptr_t luaV_settable = REBASE(0x2557360);
        const uintptr_t luaV_tonumber = REBASE(0x2553200);
        const uintptr_t luaV_tostring = REBASE(0x2553260);
        const uintptr_t lua_checkstack = REBASE(0x24c1910);
        const uintptr_t lua_clock = REBASE(0x254d150);
        const uintptr_t lua_error = REBASE(0x24c5a60);
        const uintptr_t lua_exception = REBASE(0x24c76d0);
        const uintptr_t lua_newstate = REBASE(0x24cfbf0);
        const uintptr_t lua_pushfstringL = REBASE(0x24c2cd0);
        const uintptr_t lua_pushthread = REBASE(0x24c2da0);
        const uintptr_t lua_pushvfstring = REBASE(0x24c2c60);
        const uintptr_t lua_resume = REBASE(0x2547440);
        const uintptr_t lua_setthreadfinalizer = REBASE(0x24c5400);
        const uintptr_t luai_num2str = REBASE(0x256ad00);
        const uintptr_t luau_execute = REBASE(0x24f7f30);
        const uintptr_t luau_execute_false = REBASE(0x25052f0);
        const uintptr_t luau_execute_true = REBASE(0x24f8790);
        const uintptr_t luau_load = REBASE(0x24e59d0);
        const uintptr_t luau_load_dtc = REBASE(0x2105130);
        const uintptr_t markroot = REBASE(0x24e1720);
        const uintptr_t newblock = REBASE(0x254d8c0);
        const uintptr_t newclasspage = REBASE(0x254e360);
        const uintptr_t newpage = REBASE(0x254da00);
        const uintptr_t printf = REBASE(0x1da7cb0);
        const uintptr_t propagatemark = REBASE(0x24dfe20);
        const uintptr_t pseudo2addr = REBASE(0x24c1760);
        const uintptr_t pushfstring_nocheck = REBASE(0x2569e80);
        const uintptr_t raiseerror = REBASE(0x4fb3060);
        const uintptr_t tag_error = REBASE(0x24d0220);
    } // namespace Luau

    namespace Task
    {
        const uintptr_t cancel = REBASE(0x21ad470);
        const uintptr_t defer = REBASE(0x21ac4f0);
        const uintptr_t spawn = REBASE(0x21ac9d0);
        const uintptr_t wait = REBASE(0x21ad1e0);
    } // namespace Task

    namespace Actor
    {
        inline constexpr uintptr_t ParallelFlag = 0x58d;
        inline constexpr uintptr_t Parent = 0x60;
        inline constexpr uintptr_t WriteLock = 0x730;
        const uintptr_t desynchronize = REBASE(0x21ab7d0);
        const uintptr_t synchronize = REBASE(0x21ab290);
    } // namespace Actor

    namespace Signals
    {
        inline constexpr uintptr_t signature = 0x60;
        const uintptr_t FireAllClients = REBASE(0x3fe3af0);
        const uintptr_t FireMouseClick = REBASE(0x4730e40);
        const uintptr_t FireProximityPrompt = REBASE(0x3b5c370);
        const uintptr_t FireRightMouseClick = REBASE(0x4730fe0);
        const uintptr_t FireServer = REBASE(0x3fe3740);
        const uintptr_t FireTouchInterest = REBASE(0x155f570);
        const uintptr_t InvokeClient = REBASE(0x405b130);
        const uintptr_t InvokeServer = REBASE(0x405ae40);
        const uintptr_t IsLegalSendEvent = REBASE(0x4edfa60);
        const uintptr_t TouchInterest = REBASE(0xb5f2c0);
        namespace SignalSlot
        {
            inline constexpr uintptr_t connection = 0x8;
            inline constexpr uintptr_t disconnected = 0x20;
            inline constexpr uintptr_t isOnce = 0xb5;
            inline constexpr uintptr_t isSubmitTask = 0xb4;
            inline constexpr uintptr_t onceFired = 0xb6;
            namespace Refs
            {
                inline constexpr uintptr_t functionRefId = 0x34;
                inline constexpr uintptr_t luaThreadRefId = 0x30;
            } // namespace Refs

        } // namespace SignalSlot

    } // namespace Signals

    namespace FlowEvents
    {
        inline constexpr uintptr_t Pool = 0x18;
        inline constexpr uintptr_t VTableHolder = 0x10;
        const uintptr_t ManagerPtr = REBASE(0x92aeef0);
    } // namespace FlowEvents

    namespace RenderJob
    {
        inline constexpr uintptr_t FakeDataModel = 0x38;
        inline constexpr uintptr_t RealDataModel = 0x1f8;
    } // namespace RenderJob

    namespace RenderView
    {
        inline constexpr uintptr_t DeviceD3D11 = 0x10;
        inline constexpr uintptr_t VisualEngine = 0x20;
    } // namespace RenderView

    namespace VisualEngine
    {
        inline constexpr uintptr_t Dimensions = 0xb10;
        inline constexpr uintptr_t FakeDataModel = 0xaf0;
        inline constexpr uintptr_t RenderView = 0xc50;
        inline constexpr uintptr_t ViewMatrix = 0x1b0;
        const uintptr_t Pointer = REBASE(0x8d17838);
    } // namespace VisualEngine

    namespace WaitingHybridScriptsJob
    {
        inline constexpr uintptr_t destructorSlot = 7;
        inline constexpr uintptr_t slotCount = 10;
        inline constexpr uintptr_t stepSlot = 8;
        const uintptr_t Step = REBASE(0x20e1630);
        const uintptr_t VTable = REBASE(0x756dde8);
    } // namespace WaitingHybridScriptsJob

    namespace slot_wrapper
    {
        inline constexpr uintptr_t function_id = 0x30;
        inline constexpr uintptr_t function_id_fallback = 0x34;
        inline constexpr uintptr_t thread = 0x28;
        inline constexpr uintptr_t weak_object_ref = 0xa0;
        inline constexpr uintptr_t weak_object_ref_fallback = 0x90;
        inline constexpr uintptr_t weak_object_ref_legacy = 0x68;
    } // namespace slot_wrapper

    namespace coroutine
    {
        const uintptr_t create = REBASE(0x2543430);
        const uintptr_t running = REBASE(0x2543c70);
        const uintptr_t status = REBASE(0x25420d0);
        const uintptr_t wrap = REBASE(0x25439a0);
        const uintptr_t yield = REBASE(0x2543c10);
        const uintptr_t isyieldable = REBASE(0x2543ce0);
        const uintptr_t finally = REBASE(0x2545100);
    } // namespace coroutine

    namespace bit32
    {
        const uintptr_t arshift = REBASE(0x2549290);
        const uintptr_t band = REBASE(0x2548cb0);
        const uintptr_t bnot = REBASE(0x2548f60);
        const uintptr_t bor = REBASE(0x2548d60);
        const uintptr_t bxor = REBASE(0x2548e60);
        const uintptr_t btest = REBASE(0x2548ce0);
        const uintptr_t extract = REBASE(0x25496b0);
        const uintptr_t lrotate = REBASE(0x25494a0);
        const uintptr_t lshift = REBASE(0x2549080);
        const uintptr_t replace = REBASE(0x2549770);
        const uintptr_t rrotate = REBASE(0x2549520);
        const uintptr_t rshift = REBASE(0x2549180);
        const uintptr_t countlz = REBASE(0x25498b0);
        const uintptr_t countrz = REBASE(0x2549a00);
        const uintptr_t byteswap = REBASE(0x2549b50);
    } // namespace bit32

    namespace utf8
    {
        const uintptr_t offset = REBASE(0x251e6a0);
        const uintptr_t codepoint = REBASE(0x251d6e0);
        const uintptr_t len = REBASE(0x251d400);
        const uintptr_t codes = REBASE(0x251ebf0);
    } // namespace utf8

    namespace buffer
    {
        const uintptr_t create = REBASE(0x253c010);
        const uintptr_t fromstring = REBASE(0x253c0c0);
        const uintptr_t tostring = REBASE(0x253c190);
        const uintptr_t readi8 = REBASE(0x253e530);
        const uintptr_t readu8 = REBASE(0x253e690);
        const uintptr_t readi16 = REBASE(0x253e7f0);
        const uintptr_t readu16 = REBASE(0x253e950);
        const uintptr_t readi32 = REBASE(0x253eab0);
        const uintptr_t readu32 = REBASE(0x253ec10);
        const uintptr_t readf32 = REBASE(0x253ed70);
        const uintptr_t readf64 = REBASE(0x253eee0);
        const uintptr_t writei8 = REBASE(0x253f040);
        const uintptr_t writeu8 = REBASE(0x253f040);
        const uintptr_t writei16 = REBASE(0x253f1c0);
        const uintptr_t writeu16 = REBASE(0x253f1c0);
        const uintptr_t writei32 = REBASE(0x253f340);
        const uintptr_t writeu32 = REBASE(0x253f340);
        const uintptr_t writef32 = REBASE(0x253f4c0);
        const uintptr_t writef64 = REBASE(0x253f650);
        const uintptr_t readstring = REBASE(0x253cb90);
        const uintptr_t writestring = REBASE(0x253d710);
        const uintptr_t len = REBASE(0x253d9b0);
        const uintptr_t copy = REBASE(0x253da60);
        const uintptr_t fill = REBASE(0x253dd50);
        const uintptr_t readbits = REBASE(0x253dfa0);
        const uintptr_t writebits = REBASE(0x253e1e0);
    } // namespace buffer

    namespace os
    {
        const uintptr_t clock = REBASE(0x2520490);
        const uintptr_t date = REBASE(0x2522b30);
        const uintptr_t difftime = REBASE(0x2523440);
        const uintptr_t time = REBASE(0x2523230);
    } // namespace os

    namespace string
    {
        const uintptr_t byte = REBASE(0x2525620);
        const uintptr_t find = REBASE(0x2527e50);
        const uintptr_t format = REBASE(0x252a640);
        const uintptr_t gmatch = REBASE(0x2528240);
        const uintptr_t gsub = REBASE(0x2529c70);
        const uintptr_t len = REBASE(0x25235f0);
        const uintptr_t lower = REBASE(0x2524a40);
        const uintptr_t match = REBASE(0x2527e60);
        const uintptr_t rep = REBASE(0x2524ce0);
        const uintptr_t reverse = REBASE(0x25248f0);
        const uintptr_t sub = REBASE(0x25236a0);
        const uintptr_t upper = REBASE(0x2524b90);
        const uintptr_t split = REBASE(0x252abd0);
        const uintptr_t pack = REBASE(0x252e240);
        const uintptr_t packsize = REBASE(0x252eba0);
        const uintptr_t unpack = REBASE(0x252ef10);
    } // namespace string

    namespace vector
    {
        const uintptr_t create = REBASE(0x2532740);
        const uintptr_t magnitude = REBASE(0x25328f0);
        const uintptr_t normalize = REBASE(0x25329e0);
        const uintptr_t cross = REBASE(0x2532ac0);
        const uintptr_t dot = REBASE(0x2532b90);
        const uintptr_t angle = REBASE(0x2532c90);
        const uintptr_t floor = REBASE(0x2532f20);
        const uintptr_t ceil = REBASE(0x2532fc0);
        const uintptr_t abs = REBASE(0x2533060);
        const uintptr_t sign = REBASE(0x25330d0);
        const uintptr_t clamp = REBASE(0x2533190);
        const uintptr_t max = REBASE(0x2533420);
        const uintptr_t min = REBASE(0x2533300);
        const uintptr_t lerp = REBASE(0x25336d0);
    } // namespace vector

    namespace debug
    {
        const uintptr_t info = REBASE(0x253fd00);
        const uintptr_t traceback = REBASE(0x2541ee0);
    } // namespace debug

    const uintptr_t OpcodeLookupTable = REBASE(0x77e8920);
    const uintptr_t OpcodeDecodeTable = REBASE(0x77ebea0);
    const uintptr_t FLogHookPtr = REBASE(0x8b05d88);
    const uintptr_t CrashPadPtr = REBASE(0x8a85850);
    const uintptr_t CrashPtr = REBASE(0x8b05c48);
    const uintptr_t RobloxLogCrash = REBASE(0x4fb0180);
    const uintptr_t ConnectionDisconnect = REBASE(0x1fd8790);
} // namespace Offsets

enum ReflectionType : uint32_t
{
    Void = 0x0,
    Bool = 0x1,
    Int = 0x2,
    Int64 = 0x3,
    Float = 0x4,
    Double = 0x5,
    String = 0x6,
    ProtectedString = 0x7,
    Instance = 0x8,
    Instances = 0x9,
    Ray = 0xa,
    Vector2 = 0xb,
    Vector3 = 0xc,
    Vector2Int16 = 0xd,
    Vector3Int16 = 0xe,
    Rect2d = 0xf,
    CoordinateFrame = 0x10,
    Color3 = 0x11,
    Color3uint8 = 0x12,
    UDim = 0x13,
    UDim2 = 0x14,
    Faces = 0x15,
    Axes = 0x16,
    Region3 = 0x17,
    Region3Int16 = 0x18,
    CellId = 0x19,
    GuidData = 0x1a,
    PhysicalProperties = 0x1b,
    BrickColor = 0x1c,
    SystemAddress = 0x1d,
    BinaryString = 0x1e,
    Surface = 0x1f,
    CollectionHandle = 0x20,
    Enum = 0x21,
    Property = 0x22,
    Tuple = 0x23,
    ValueArray = 0x24,
    ValueTable = 0x25,
    ValueMap = 0x26,
    Variant = 0x27,
    GenericFunction = 0x28,
    WeakFunctionRef = 0x29,
    ColorSequence = 0x2a,
    ColorSequenceKeypoint = 0x2b,
    NumberRange = 0x2c,
    NumberSequence = 0x2d,
    NumberSequenceKeypoint = 0x2e,
    InputObject = 0x2f,
    Connection = 0x30,
    ContentId = 0x31,
    DescribedBase = 0x32,
    RefType = 0x33,
    QFont = 0x34,
    QDir = 0x35,
    EventInstance = 0x36,
    TweenInfo = 0x37,
    DockWidgetPluginGuiInfo = 0x38,
    PluginDrag = 0x39,
    Random = 0x3a,
    PathWaypoint = 0x3b,
    FloatCurveKey = 0x3c,
    RotationCurveKey = 0x3d,
    ValueCurveKey = 0x3e,
    SharedString = 0x3f,
    DateTime = 0x40,
    RaycastParams = 0x41,
    RaycastResult = 0x42,
    OverlapParams = 0x43,
    LazyTable = 0x44,
    DebugTable = 0x45,
    CatalogSearchParams = 0x46,
    OptionalCoordinateFrame = 0x47,
    CSGPropertyData = 0x48,
    UniqueId = 0x49,
    Font = 0x4a,
    SharedTable = 0x4b,
    SharedTableIterator = 0x4c,
    AnimationMask = 0x4d,
    AnimationPose = 0x4e,
    ClipEvaluator = 0x4f,
    OpenCloudModel = 0x50,
    InstanceRef = 0x51,
    SecurityCapabilities = 0x52,
    ArticulatedJoint = 0x53,
    AnimationContext = 0x54,
    Secret = 0x55,
    Buffer = 0x56,
    Path2DControlPoint = 0x57,
    ReplicationPV = 0x58,
    FacsReplicationData = 0x59,
    AnimationMaskModifier = 0x5a,
    Content = 0x5b,
    NetAssetHandle = 0x5c,
    NetAssetRef = 0x5d,
    Object = 0x5e,
    AdReward = 0x5f,
    AssetContentMap = 0x60,
    SlimReplicationData = 0x61,
    User = 0x62,
    WebViewParams = 0x63,
    AnimTrackPlayState = 0x64,
    AnimTrackMetadata = 0x65,
    AnimTrackWeight = 0x66,
    ScopedInstanceIdentity = 0x67,
    ReplicatingVectorView = 0x68,
    Max = 0x69,
}; // enum ReflectionType
