// dumped by nick (@skiddingonthescene)
// version-c1f9d027352b4852
// date: 2026-12-20 18:18:44
// success rate: 100.0%

#include <cstdint>
#include <Windows.h>

static const uintptr_t roblox_base = reinterpret_cast<uintptr_t>(GetModuleHandleA(nullptr));
static const uintptr_t hyperion_base = reinterpret_cast<uintptr_t>(GetModuleHandleA("RobloxPlayerBeta.dll"));

#define REBASE(x) ((x) + roblox_base)
#define HREBASE(x) ((x) + hyperion_base)

namespace Offsets
{
    inline constexpr const char* LiveChannel = "0.751.0.7511602";
    inline constexpr const char* LiveHash = "version-c1f9d027352b4852";

    namespace Hyperion
    {
        struct cfg {
            inline static const uintptr_t address = HREBASE(0x2cf3b0);
            inline static const uintptr_t bitmap = HREBASE(0x5f2b8);
            inline static const uintptr_t fallback = HREBASE(0x2cf330);
            inline static const uintptr_t handler = HREBASE(0x1021490);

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
        const uintptr_t Pointer = REBASE(0x939d9e8);
        const uintptr_t TargetFps = REBASE(0x86dbe98);
    } // namespace TaskScheduler

    namespace ScriptContext
    {
        inline constexpr uintptr_t IsRobloxScript = 0x130;
        inline constexpr uintptr_t RequireBypass = 0xb58;
        inline constexpr uintptr_t ToResume = 0xa78;
        const uintptr_t Resume = REBASE(0x20ea0b0);
        const uintptr_t ResumeParallelWaitingScripts = REBASE(0x20f2530);
        const uintptr_t TaskQueue = REBASE(0x21798c0);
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
            const uintptr_t destroystring = REBASE(0x76fab0);
            const uintptr_t key = REBASE(0x6b8c15c);
            const uintptr_t verify = REBASE(0x21056e0);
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
        const uintptr_t GetCapabilities = REBASE(0x1deca70);
        const uintptr_t GetLuaStateForInstance = REBASE(0x2018be0);
        const uintptr_t GetTssSlot = REBASE(0x8840);
        const uintptr_t IdentityPtr = REBASE(0x8a92708);
        const uintptr_t KTable = REBASE(0x8a62a40);
        const uintptr_t rbxSpawn = REBASE(0x21a4b30);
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
        const uintptr_t CastArgs = REBASE(0x1f671b0);
        const uintptr_t GetModuleFromVMStateMap = REBASE(0x2152a30);
        const uintptr_t GetProperty = REBASE(0x1deade0);
        const uintptr_t GetValues = REBASE(0x1f64b20);
        const uintptr_t HashLookup = REBASE(0x34f6940);
        const uintptr_t InternPropertyName = REBASE(0x34f65f0);
        const uintptr_t LookupPropertyName = REBASE(0x34f6a00);
        const uintptr_t NameManagerPtr = REBASE(0x8afb408);
        const uintptr_t OperatorDelete = REBASE(0x4f935d0);
        const uintptr_t ParseQueryDescendantsFilter = REBASE(0x1542ee0);
        const uintptr_t Push = REBASE(0x1ffd5a0);
        const uintptr_t SetParent = REBASE(0x1df8f00);
        const uintptr_t ValueGetUnavailable = REBASE(0xca2c70);
        const uintptr_t ValueSetUnavailable = REBASE(0x7f9950);
        const uintptr_t WaitForChild = REBASE(0x1543980);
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
        const uintptr_t Decrypt = REBASE(0x271a3b0);
        const uintptr_t Encrypt = REBASE(0x271a4f0);
        const uintptr_t FailureFallback = REBASE(0x871e808);
        const uintptr_t Use = REBASE(0x86f2598);
        namespace App
        {
            const uintptr_t Destructor = REBASE(0x264fbb0);
            const uintptr_t RTTI = REBASE(0x7ce3db0);
            const uintptr_t Receive = REBASE(0x264a4a0);
            const uintptr_t ReceiveMaxBytes = REBASE(0x264ade0);
            const uintptr_t Send = REBASE(0x264a130);
            const uintptr_t VTable = REBASE(0x7574760);
        } // namespace App

        namespace Client
        {
            inline constexpr uintptr_t InterfaceSlotCount = 11;
            inline constexpr uintptr_t InterfaceVPtrOff = 0x98;
            inline constexpr uintptr_t OnReceiveSlot = 2;
            inline constexpr uintptr_t OwnerConnOff = 0xf78;
            inline constexpr uintptr_t OwnerConnScanLimit = 0x1200;
            const uintptr_t InterfaceVTable = REBASE(0x76706c0);
            const uintptr_t MainVTable = REBASE(0x7670720);
            const uintptr_t OnReceive = REBASE(0x4d23ab0);
        } // namespace Client

        namespace Connection
        {
            const uintptr_t ChannelConfig = REBASE(0x45eb640);
            const uintptr_t Destructor = REBASE(0x45eb840);
            const uintptr_t RTTI = REBASE(0x7d8a198);
            const uintptr_t Send = REBASE(0x45ebc40);
            const uintptr_t VTable = REBASE(0x76191c0);
        } // namespace Connection

        namespace Stream
        {
            const uintptr_t Append = REBASE(0x265f330);
            const uintptr_t Create = REBASE(0x58ecff0);
            const uintptr_t Destroy = REBASE(0x26117e0);
        } // namespace Stream

    } // namespace RbxTransport

    namespace Raknet
    {
        inline constexpr const char* JobNameRecv = "Net PacketReceive";
        inline constexpr const char* JobNameSend = "Net Peer Send";
        inline constexpr uintptr_t rakpeer = 0x1e0;
        inline constexpr uintptr_t send_idx = 25;
        const uintptr_t Encrypt = REBASE(0x3262b6c);
        const uintptr_t HandleConnectionState = REBASE(0x4e699c0);
        const uintptr_t LogPacketTrace = REBASE(0x3228f80);
        const uintptr_t ProcessNetworkPacket = REBASE(0x3246960);
        const uintptr_t Receive = REBASE(0x325c3b0);
        const uintptr_t RecvFromLoop = REBASE(0x3247520);
        const uintptr_t ReportNetworkError = REBASE(0x4e66410);
        const uintptr_t Send = REBASE(0x323a480);
        const uintptr_t convertItemEnumToString = REBASE(0x4db12c0);
        namespace RakPeer
        {
            inline constexpr uintptr_t recvSlot = 30;
            inline constexpr uintptr_t sendSlot = 25;
            inline constexpr uintptr_t slotCount = 128;
            const uintptr_t OnOpenConnectionReply1 = REBASE(0x3249640);
            const uintptr_t Receive = REBASE(0x3231700);
            const uintptr_t SendPacketsToSelf = REBASE(0x322fbe0);
            const uintptr_t VTable = REBASE(0x75b0990);
            const uintptr_t setServerMachineAddress = REBASE(0x324f730);
        } // namespace RakPeer

    } // namespace Raknet

    namespace FFlags
    {
        const uintptr_t BooleanType = REBASE(0x7679980);
        const uintptr_t BooleanValueType = REBASE(0x7679868);
        const uintptr_t GetFFlag = REBASE(0x4fd0c90);
        const uintptr_t IntegerType = REBASE(0x7679cc8);
        const uintptr_t IntegerValueType = REBASE(0x7679de0);
        const uintptr_t Registry = REBASE(0x8b03ad8);
        const uintptr_t SetFFlag = REBASE(0x4fd0190);
        const uintptr_t ValueGetSetBoolVftable = REBASE(0x7679980);
        const uintptr_t ValueGetSetChannelVftable = REBASE(0x7679bb0);
        const uintptr_t ValueGetSetDynamicBoolVftable = REBASE(0x7679868);
        const uintptr_t ValueGetSetDynamicIntVftable = REBASE(0x7679de0);
        const uintptr_t ValueGetSetIntVftable = REBASE(0x7679cc8);
        const uintptr_t ValueGetSetStringVftable = REBASE(0x7679a98);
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
        const uintptr_t vftFuncScriptSlot0 = REBASE(0x7564ef0);
        const uintptr_t vftFuncScriptSlot1 = REBASE(0x7564f20);
        const uintptr_t vftMessageScriptSlot = REBASE(0x7564d70);
        const uintptr_t vftNetworkStream = REBASE(0x7560688);
        const uintptr_t vftSingleSurfaceApp = REBASE(0x752fad0);
        const uintptr_t vftWaitScriptSlot = REBASE(0x7564cc0);
    } // namespace vft

    namespace Luau
    {
        const uintptr_t InitFunctions = REBASE(0x247d620);
        const uintptr_t SaltFlag = REBASE(0x872a970);
        const uintptr_t call_binTM = REBASE(0x2557a20);
        const uintptr_t currfuncname = REBASE(0x1f5a4f0);
        const uintptr_t deletegco = REBASE(0x24e09c0);
        const uintptr_t dumpgco = REBASE(0x254a380);
        const uintptr_t dumpobj = REBASE(0x2549ed0);
        const uintptr_t f_luaopen = REBASE(0x24cd5b0);
        const uintptr_t freeblock = REBASE(0x254cc00);
        const uintptr_t freeclasspage = REBASE(0x254d1d0);
        const uintptr_t freeobj = REBASE(0x24e03e0);
        const uintptr_t gcstep = REBASE(0x24e1ad0);
        const uintptr_t getfunc = REBASE(0x21a61c0);
        const uintptr_t luaA_toobject = REBASE(0x24c11e0);
        const uintptr_t luaB_assert = REBASE(0x2516b00);
        const uintptr_t luaB_error = REBASE(0x2511e10);
        const uintptr_t luaB_gcinfo = REBASE(0x2514ae0);
        const uintptr_t luaB_getfenv = REBASE(0x2513920);
        const uintptr_t luaB_getmetatable = REBASE(0x2512d50);
        const uintptr_t luaB_newproxy = REBASE(0x2517700);
        const uintptr_t luaB_next = REBASE(0x2516060);
        const uintptr_t luaB_print = REBASE(0x25119c0);
        const uintptr_t luaB_rawequal = REBASE(0x2513c10);
        const uintptr_t luaB_rawget = REBASE(0x2513d20);
        const uintptr_t luaB_rawlen = REBASE(0x2514a40);
        const uintptr_t luaB_rawset = REBASE(0x25142a0);
        const uintptr_t luaB_select = REBASE(0x2516bb0);
        const uintptr_t luaB_setfenv = REBASE(0x25139e0);
        const uintptr_t luaB_setmetatable = REBASE(0x2512ee0);
        const uintptr_t luaB_tonumber = REBASE(0x2511a80);
        const uintptr_t luaB_tostring = REBASE(0x25176a0);
        const uintptr_t luaB_type = REBASE(0x2514b00);
        const uintptr_t luaB_typeof = REBASE(0x25155b0);
        const uintptr_t luaC_barrierback = REBASE(0x24e23d0);
        const uintptr_t luaC_barrierf = REBASE(0x24e2370);
        const uintptr_t luaC_barriertable = REBASE(0x24e23a0);
        const uintptr_t luaC_dump = REBASE(0x21309b0);
        const uintptr_t luaC_fullgc = REBASE(0x24e20f0);
        const uintptr_t luaC_step = REBASE(0x24e1d40);
        const uintptr_t luaD_growstack = REBASE(0x24c1700);
        const uintptr_t luaD_preparefinalize = REBASE(0x24c8bd0);
        const uintptr_t luaD_rawrunprotected = REBASE(0x24c71e0);
        const uintptr_t luaD_reallocstack = REBASE(0x24c1390);
        const uintptr_t luaD_runfinalizers = REBASE(0x24c8c60);
        const uintptr_t luaD_throw = REBASE(0x24c7210);
        const uintptr_t luaF_close = REBASE(0x25526d0);
        const uintptr_t luaF_findupval = REBASE(0x25524f0);
        const uintptr_t luaF_freeproto = REBASE(0x25527c0);
        const uintptr_t luaF_newLclosure = REBASE(0x2552310);
        const uintptr_t luaF_newproto = REBASE(0x25518f0);
        const uintptr_t luaG_aritherror = REBASE(0x24e27d0);
        const uintptr_t luaG_concaterror = REBASE(0x24e2780);
        const uintptr_t luaG_forerrorL = REBASE(0x24e2740);
        const uintptr_t luaG_indexerror = REBASE(0x24e28f0);
        const uintptr_t luaG_methoderror = REBASE(0x24e29f0);
        const uintptr_t luaG_missingmembererror = REBASE(0x24e2980);
        const uintptr_t luaG_ordererror = REBASE(0x24e2870);
        const uintptr_t luaG_pusherror = REBASE(0x24e2a60);
        const uintptr_t luaG_readonlyerror = REBASE(0x24e2a30);
        const uintptr_t luaG_runerrorL = REBASE(0x24e3500);
        const uintptr_t luaG_typeerrorL = REBASE(0x24e2700);
        const uintptr_t luaH_clone = REBASE(0x254fc10);
        const uintptr_t luaH_dummynode = REBASE(0x6c1b170);
        const uintptr_t luaH_getn = REBASE(0x254fa90);
        const uintptr_t luaH_new = REBASE(0x254ed70);
        const uintptr_t luaH_resizearray = REBASE(0x254e7a0);
        const uintptr_t luaH_setnum = REBASE(0x254f840);
        const uintptr_t luaL_addlstring = REBASE(0x24da540);
        const uintptr_t luaL_addvalue = REBASE(0x24da5a0);
        const uintptr_t luaL_argerrorL = REBASE(0x24cfa60);
        const uintptr_t luaL_error = REBASE(0x24d0a80);
        const uintptr_t luaL_getmetafield = REBASE(0x24d33e0);
        const uintptr_t luaL_prepbuffsize = REBASE(0x24da1a0);
        const uintptr_t luaL_requiref = REBASE(0x24d4e30);
        const uintptr_t luaL_tolstring = REBASE(0x24dbd20);
        const uintptr_t luaL_typeerrorL = REBASE(0x24cfae0);
        const uintptr_t luaL_typename = REBASE(0x24d9690);
        const uintptr_t luaL_where = REBASE(0x24cfc00);
        const uintptr_t luaM_freearray = REBASE(0x254ccc0);
        const uintptr_t luaM_freegco = REBASE(0x254cd70);
        const uintptr_t luaM_toobig = REBASE(0x254cba0);
        const uintptr_t luaM_visitgco = REBASE(0x254cf60);
        const uintptr_t luaM_visitpage = REBASE(0x254ceb0);
        const uintptr_t luaO_chunkid = REBASE(0x2569860);
        const uintptr_t luaO_nilobject = REBASE(0x6c1b2b8);
        const uintptr_t luaO_pushvfstring = REBASE(0x2568b90);
        const uintptr_t luaR_defaultcreateobject = REBASE(0x2561f00);
        const uintptr_t luaR_tryconstructobject = REBASE(0x2562140);
        const uintptr_t luaS_resize = REBASE(0x2569ae0);
        const uintptr_t luaT_eventname = REBASE(0x6c1b200);
        const uintptr_t luaT_gettm = REBASE(0x255c650);
        const uintptr_t luaT_objtypename = REBASE(0x255c860);
        const uintptr_t luaT_objtypenamestr = REBASE(0x255c6d0);
        const uintptr_t luaT_typenames = REBASE(0x6c1b190);
        const uintptr_t luaVM_load = REBASE(0x200d1b0);
        const uintptr_t luaV_buildlazyproto = REBASE(0x24ed6a0);
        const uintptr_t luaV_concat = REBASE(0x2558790);
        const uintptr_t luaV_doarithimpl_TM_ADD = REBASE(0x255a170);
        const uintptr_t luaV_doarithimpl_TM_DIV = REBASE(0x255a7b0);
        const uintptr_t luaV_doarithimpl_TM_IDIV = REBASE(0x255aa30);
        const uintptr_t luaV_doarithimpl_TM_MOD = REBASE(0x255ad30);
        const uintptr_t luaV_doarithimpl_TM_MUL = REBASE(0x255a530);
        const uintptr_t luaV_doarithimpl_TM_POW = REBASE(0x255aee0);
        const uintptr_t luaV_doarithimpl_TM_SUB = REBASE(0x255a350);
        const uintptr_t luaV_doarithimpl_TM_UNM = REBASE(0x255b090);
        const uintptr_t luaV_dolen = REBASE(0x2559590);
        const uintptr_t luaV_equalval = REBASE(0x25585d0);
        const uintptr_t luaV_gettable = REBASE(0x2555e00);
        const uintptr_t luaV_lessequal = REBASE(0x2558110);
        const uintptr_t luaV_lessthan = REBASE(0x2557e30);
        const uintptr_t luaV_prepareFORN = REBASE(0x2559810);
        const uintptr_t luaV_releaselazychunk = REBASE(0x24ea270);
        const uintptr_t luaV_settable = REBASE(0x2556d10);
        const uintptr_t luaV_tonumber = REBASE(0x2552bb0);
        const uintptr_t luaV_tostring = REBASE(0x2552c10);
        const uintptr_t lua_checkstack = REBASE(0x24c12c0);
        const uintptr_t lua_clock = REBASE(0x254cb00);
        const uintptr_t lua_error = REBASE(0x24c5410);
        const uintptr_t lua_exception = REBASE(0x24c7080);
        const uintptr_t lua_newstate = REBASE(0x24cf5a0);
        const uintptr_t lua_pushfstringL = REBASE(0x24c2680);
        const uintptr_t lua_pushthread = REBASE(0x24c2750);
        const uintptr_t lua_pushvfstring = REBASE(0x24c2610);
        const uintptr_t lua_resume = REBASE(0x2546df0);
        const uintptr_t lua_setthreadfinalizer = REBASE(0x24c4db0);
        const uintptr_t luai_num2str = REBASE(0x256a6b0);
        const uintptr_t luau_execute = REBASE(0x24f78e0);
        const uintptr_t luau_execute_false = REBASE(0x2504ca0);
        const uintptr_t luau_execute_true = REBASE(0x24f8140);
        const uintptr_t luau_load = REBASE(0x24e5380);
        const uintptr_t luau_load_dtc = REBASE(0x2104ae0);
        const uintptr_t markroot = REBASE(0x24e10d0);
        const uintptr_t newblock = REBASE(0x254d270);
        const uintptr_t newclasspage = REBASE(0x254dd10);
        const uintptr_t newpage = REBASE(0x254d3b0);
        const uintptr_t printf = REBASE(0x1da7660);
        const uintptr_t propagatemark = REBASE(0x24df7d0);
        const uintptr_t pseudo2addr = REBASE(0x24c1110);
        const uintptr_t pushfstring_nocheck = REBASE(0x2569830);
        const uintptr_t raiseerror = REBASE(0x4fb2d40);
        const uintptr_t tag_error = REBASE(0x24cfbd0);
    } // namespace Luau

    namespace Task
    {
        const uintptr_t cancel = REBASE(0x21ace20);
        const uintptr_t defer = REBASE(0x21abea0);
        const uintptr_t spawn = REBASE(0x21ac380);
        const uintptr_t wait = REBASE(0x21acb90);
    } // namespace Task

    namespace Actor
    {
        inline constexpr uintptr_t ParallelFlag = 0x58d;
        inline constexpr uintptr_t Parent = 0x60;
        inline constexpr uintptr_t WriteLock = 0x730;
        const uintptr_t desynchronize = REBASE(0x21ab180);
        const uintptr_t synchronize = REBASE(0x21aac40);
    } // namespace Actor

    namespace Signals
    {
        inline constexpr uintptr_t signature = 0x60;
        const uintptr_t FireAllClients = REBASE(0x3fe3390);
        const uintptr_t FireMouseClick = REBASE(0x47306e0);
        const uintptr_t FireProximityPrompt = REBASE(0x3b5bc10);
        const uintptr_t FireRightMouseClick = REBASE(0x4730880);
        const uintptr_t FireServer = REBASE(0x3fe2fe0);
        const uintptr_t FireTouchInterest = REBASE(0x155f4b0);
        const uintptr_t InvokeClient = REBASE(0x405a9d0);
        const uintptr_t InvokeServer = REBASE(0x405a6e0);
        const uintptr_t IsLegalSendEvent = REBASE(0x4edf740);
        const uintptr_t TouchInterest = REBASE(0xb5f2a0);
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
        inline constexpr uintptr_t slotCount = 11;
        inline constexpr uintptr_t stepSlot = 8;
        const uintptr_t Step = REBASE(0x20e0fe0);
        const uintptr_t VTable = REBASE(0x756ddc8);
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
        const uintptr_t create = REBASE(0x2542de0);
        const uintptr_t running = REBASE(0x2543620);
        const uintptr_t status = REBASE(0x2541a80);
        const uintptr_t wrap = REBASE(0x2543350);
        const uintptr_t yield = REBASE(0x25435c0);
        const uintptr_t isyieldable = REBASE(0x2543690);
        const uintptr_t finally = REBASE(0x2544ab0);
    } // namespace coroutine

    namespace bit32
    {
        const uintptr_t arshift = REBASE(0x2548c40);
        const uintptr_t band = REBASE(0x2548660);
        const uintptr_t bnot = REBASE(0x2548910);
        const uintptr_t bor = REBASE(0x2548710);
        const uintptr_t bxor = REBASE(0x2548810);
        const uintptr_t btest = REBASE(0x2548690);
        const uintptr_t extract = REBASE(0x2549060);
        const uintptr_t lrotate = REBASE(0x2548e50);
        const uintptr_t lshift = REBASE(0x2548a30);
        const uintptr_t replace = REBASE(0x2549120);
        const uintptr_t rrotate = REBASE(0x2548ed0);
        const uintptr_t rshift = REBASE(0x2548b30);
        const uintptr_t countlz = REBASE(0x2549260);
        const uintptr_t countrz = REBASE(0x25493b0);
        const uintptr_t byteswap = REBASE(0x2549500);
    } // namespace bit32

    namespace utf8
    {
        const uintptr_t offset = REBASE(0x251e050);
        const uintptr_t codepoint = REBASE(0x251d090);
        const uintptr_t len = REBASE(0x251cdb0);
        const uintptr_t codes = REBASE(0x251e5a0);
    } // namespace utf8

    namespace buffer
    {
        const uintptr_t create = REBASE(0x253b9c0);
        const uintptr_t fromstring = REBASE(0x253ba70);
        const uintptr_t tostring = REBASE(0x253bb40);
        const uintptr_t readi8 = REBASE(0x253dee0);
        const uintptr_t readu8 = REBASE(0x253e040);
        const uintptr_t readi16 = REBASE(0x253e1a0);
        const uintptr_t readu16 = REBASE(0x253e300);
        const uintptr_t readi32 = REBASE(0x253e460);
        const uintptr_t readu32 = REBASE(0x253e5c0);
        const uintptr_t readf32 = REBASE(0x253e720);
        const uintptr_t readf64 = REBASE(0x253e890);
        const uintptr_t writei8 = REBASE(0x253e9f0);
        const uintptr_t writeu8 = REBASE(0x253e9f0);
        const uintptr_t writei16 = REBASE(0x253eb70);
        const uintptr_t writeu16 = REBASE(0x253eb70);
        const uintptr_t writei32 = REBASE(0x253ecf0);
        const uintptr_t writeu32 = REBASE(0x253ecf0);
        const uintptr_t writef32 = REBASE(0x253ee70);
        const uintptr_t writef64 = REBASE(0x253f000);
        const uintptr_t readstring = REBASE(0x253c540);
        const uintptr_t writestring = REBASE(0x253d0c0);
        const uintptr_t len = REBASE(0x253d360);
        const uintptr_t copy = REBASE(0x253d410);
        const uintptr_t fill = REBASE(0x253d700);
        const uintptr_t readbits = REBASE(0x253d950);
        const uintptr_t writebits = REBASE(0x253db90);
    } // namespace buffer

    namespace os
    {
        const uintptr_t clock = REBASE(0x251fe40);
        const uintptr_t date = REBASE(0x25224e0);
        const uintptr_t difftime = REBASE(0x2522df0);
        const uintptr_t time = REBASE(0x2522be0);
    } // namespace os

    namespace string
    {
        const uintptr_t byte = REBASE(0x2524fd0);
        const uintptr_t find = REBASE(0x2527800);
        const uintptr_t format = REBASE(0x2529ff0);
        const uintptr_t gmatch = REBASE(0x2527bf0);
        const uintptr_t gsub = REBASE(0x2529620);
        const uintptr_t len = REBASE(0x2522fa0);
        const uintptr_t lower = REBASE(0x25243f0);
        const uintptr_t match = REBASE(0x2527810);
        const uintptr_t rep = REBASE(0x2524690);
        const uintptr_t reverse = REBASE(0x25242a0);
        const uintptr_t sub = REBASE(0x2523050);
        const uintptr_t upper = REBASE(0x2524540);
        const uintptr_t split = REBASE(0x252a580);
        const uintptr_t pack = REBASE(0x252dbf0);
        const uintptr_t packsize = REBASE(0x252e550);
        const uintptr_t unpack = REBASE(0x252e8c0);
    } // namespace string

    namespace vector
    {
        const uintptr_t create = REBASE(0x25320f0);
        const uintptr_t magnitude = REBASE(0x25322a0);
        const uintptr_t normalize = REBASE(0x2532390);
        const uintptr_t cross = REBASE(0x2532470);
        const uintptr_t dot = REBASE(0x2532540);
        const uintptr_t angle = REBASE(0x2532640);
        const uintptr_t floor = REBASE(0x25328d0);
        const uintptr_t ceil = REBASE(0x2532970);
        const uintptr_t abs = REBASE(0x2532a10);
        const uintptr_t sign = REBASE(0x2532a80);
        const uintptr_t clamp = REBASE(0x2532b40);
        const uintptr_t max = REBASE(0x2532dd0);
        const uintptr_t min = REBASE(0x2532cb0);
        const uintptr_t lerp = REBASE(0x2533080);
    } // namespace vector

    namespace debug
    {
        const uintptr_t info = REBASE(0x253f6b0);
        const uintptr_t traceback = REBASE(0x2541890);
    } // namespace debug

    const uintptr_t OpcodeLookupTable = REBASE(0x77e8950);
    const uintptr_t OpcodeDecodeTable = REBASE(0x77ebec0);
    const uintptr_t FLogHookPtr = REBASE(0x8b05d88);
    const uintptr_t CrashPadPtr = REBASE(0x8a85850);
    const uintptr_t CrashPtr = REBASE(0x8b05c48);
    const uintptr_t RobloxLogCrash = REBASE(0x4fafe60);
    const uintptr_t ConnectionDisconnect = REBASE(0x1fd8140);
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
