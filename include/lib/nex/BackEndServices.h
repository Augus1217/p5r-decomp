#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/MembershipInfo.h"
#include "lib/nex/PseudoSingleton.h"
#include "lib/nex/StationURL.h"
#include "lib/nex/qResult.h"

namespace nn { namespace nex { 
/// Size 0x1F0.
class BackEndServices
{
public:
    class SharedContext;
    /// Size 0xE0.
    class SharedContext
    {
    public:
        s64 m_vptr; ///< 0x0
        u8 m_unk8[8]; ///< 0x8
        nn::nex::PseudoSingleton m_singleton; ///< 0x10
        s64 m_lock; ///< 0x30
        u8 m_unk38[80]; ///< 0x38
        s64 m_name; ///< 0x88
        u8 m_isQueued; ///< 0x90
        u8 m_isRelayed; ///< 0x91
        u8 m_isDeferred; ///< 0x92
        u8 m_isLocked; ///< 0x93
        u8 m_isNotified; ///< 0x94
        u8 m_isPending; ///< 0x95
        u8 m_isAborted; ///< 0x96
        u8 m_isClosed; ///< 0x97
        u8 m_isFinished; ///< 0x98
        u8 m_isReset; ///< 0x99
        u8 m_isSynced; ///< 0x9A
        u8 m_isCancelled; ///< 0x9B
        u8 m_isResent; ///< 0x9C
        u8 m_isStored; ///< 0x9D
        u8 m_isVisible; ///< 0x9E
        u8 m_isTerminated; ///< 0x9F
        s64 m_pTail; ///< 0xA0
        s64 m_bufferSize; ///< 0xA8
        u16 m_port; ///< 0xB0
        u8 m_unkb2[6]; ///< 0xB2
        s64 m_savedName; ///< 0xB8
        u8 m_wasQueued; ///< 0xC0
        u8 m_wasRelayed; ///< 0xC1
        u8 m_wasDeferred; ///< 0xC2
        u8 m_wasLocked; ///< 0xC3
        u8 m_wasNotified; ///< 0xC4
        u8 m_wasPending; ///< 0xC5
        u8 m_wasAborted; ///< 0xC6
        u8 m_wasClosed; ///< 0xC7
        u8 m_wasFinished; ///< 0xC8
        u8 m_wasReset; ///< 0xC9
        u8 m_wasSynced; ///< 0xCA
        u8 m_wasCancelled; ///< 0xCB
        u8 m_wasResent; ///< 0xCC
        u8 m_wasStored; ///< 0xCD
        u8 m_wasVisible; ///< 0xCE
        u8 m_wasTerminated; ///< 0xCF
        s64 m_pHead; ///< 0xD0
        s64 m_bufferCapacity; ///< 0xD8

        s64 AcquireInstance();
        s64 ReleaseInstance();
        s64 InitializeConnectionInfo();
        ~SharedContext();
    };
    s64 m_vptr; ///< 0x0
    s64 m_pCallback; ///< 0x8
    s32 m_userContext; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    u8 m_isActive; ///< 0x18
    u8 m_unk19[7]; ///< 0x19
    s64 m_callContext; ///< 0x20
    u32 m_isReady; ///< 0x28
    u8 m_isStarted; ///< 0x2C
    u8 m_unk2d[3]; ///< 0x2D
    s64 m_pSession; ///< 0x30
    s32 m_state; ///< 0x38
    u8 m_unk3c[4]; ///< 0x3C
    s64 m_pPendingNext; ///< 0x40
    s64 m_pPendingPrev; ///< 0x48
    s64 m_pTransport; ///< 0x50
    s64 m_pLoginData; ///< 0x58
    s64 m_pAuthClient; ///< 0x60
    s64 m_pSocket; ///< 0x68
    s64 m_pBuffer; ///< 0x70
    nn::nex::qResult m_result; ///< 0x78
    s64 m_pEventHandler; ///< 0x90
    s32 m_lastError; ///< 0x98
    u8 m_unk9c[4]; ///< 0x9C
    s64 m_pAccount; ///< 0xA0
    s64 m_pDataHandler; ///< 0xA8
    s64 m_pClient; ///< 0xB0
    s32 m_defaultTimeoutMs; ///< 0xB8
    u8 m_unkbc[4]; ///< 0xBC
    s64 m_pCurrentTask; ///< 0xC0
    s64 m_pNotificationEventManager; ///< 0xC8
    s64 m_pProtocol; ///< 0xD0
    u8 m_isEnabled; ///< 0xD8
    u8 m_unkd9[7]; ///< 0xD9
    s64 m_pDispatcher; ///< 0xE0
    s64 m_pCallbackData; ///< 0xE8
    s64 m_pJobQueue; ///< 0xF0
    s64 m_pJob; ///< 0xF8
    s64 m_pPendingJob; ///< 0x100
    s64 m_pFinishedJob; ///< 0x108
    s32 m_timeoutMs; ///< 0x110
    u8 m_unk114[4]; ///< 0x114
    s64 m_pRendezVousOp; ///< 0x118
    s64 m_pRendezVousOpPending; ///< 0x120
    u8 m_isAutoReconnect; ///< 0x128
    u8 m_unk129[7]; ///< 0x129
    nn::nex::StationURL m_stationUrl; ///< 0x130
    u8 m_unk1a0[8]; ///< 0x1A0
    nn::nex::MembershipInfo m_membershipInfo; ///< 0x1A8
    s64 m_serviceId; ///< 0x1E0
    u8 m_isConnected; ///< 0x1E8
    u8 m_unk1e9[7]; ///< 0x1E9

    BackEndServices();
    void Shutdown();
    s64 Terminate(nn::nex::CallContext *a0);
    ~BackEndServices();
    s64 SetSandboxAccessKey(nn::nex::String const&a0);
    nn::nex::qResult IsConnected() const;
    s64 GetSecureConnectionClient() const;
    s64 LoginImpl(nn::nex::CallContext *a0, nn::nex::qResult *a1, char const*a2, char const*a3, char const*a4, u16 a5, char const*a6, nn::nex::Credentials **a7, nn::nex::String *a8, nn::nex::AnyObjectHolder<nn::nex::Data, nn::nex::String>*a9);
    s64 PostLogoutCleanup();
    u64 OnLogoutStart(nn::nex::CallContext &a0);
    u64 Logout_(nn::nex::CallContext *a0, nn::nex::Credentials *a1);
    s32 LogoutImpl(nn::nex::CallContext *a0, nn::nex::Credentials *a1);
    void RegisterPreTerminateCallback(void (*a0)(nn::nex::CallContext *, nn::nex::UserContext const*), nn::nex::UserContext const&a1);
    s64 TerminateCB(nn::nex::CallContext *a0, nn::nex::UserContext const*a1);
    s64 TerminateImpl();
    s32 TerminateJobIsInProgress() const;
    s32 LoginJobIsInProgress() const;
    s64 OnLoginStart(nn::nex::CallContext &a0);
    s64 RegisterOperationOnCallContext(nn::nex::CallContext &a0, nn::nex::RendezVousOperation &a1);
    s64 GetProtocolRegistry() const;
    s64 RegisterServerProtocols();
    s64 UnregisterServerProtocols();
    s32 Login(nn::nex::CallContext *a0, char *a1, char *a2, char *a3, u16 a4, nn::nex::AnyObjectHolder<> *a5, nn::nex::Credentials **a6, nn::nex::String *a7);
    s32 LoginWithoutPort(nn::nex::CallContext *a0, char *a1, char *a2, char *a3, nn::nex::AnyObjectHolder<> *a4, nn::nex::Credentials **a5, nn::nex::String *a6);
};
} }
SIZE_ASSERT(nn::nex::BackEndServices, 496);
OFFSET_ASSERT(nn::nex::BackEndServices, m_vptr, 0);
OFFSET_ASSERT(nn::nex::BackEndServices, m_pCallback, 8);
OFFSET_ASSERT(nn::nex::BackEndServices, m_userContext, 16);
OFFSET_ASSERT(nn::nex::BackEndServices, m_unk14, 20);
OFFSET_ASSERT(nn::nex::BackEndServices, m_isActive, 24);
OFFSET_ASSERT(nn::nex::BackEndServices, m_unk19, 25);
OFFSET_ASSERT(nn::nex::BackEndServices, m_callContext, 32);
OFFSET_ASSERT(nn::nex::BackEndServices, m_isReady, 40);
OFFSET_ASSERT(nn::nex::BackEndServices, m_isStarted, 44);
OFFSET_ASSERT(nn::nex::BackEndServices, m_unk2d, 45);
OFFSET_ASSERT(nn::nex::BackEndServices, m_pSession, 48);
OFFSET_ASSERT(nn::nex::BackEndServices, m_state, 56);
OFFSET_ASSERT(nn::nex::BackEndServices, m_unk3c, 60);
OFFSET_ASSERT(nn::nex::BackEndServices, m_pPendingNext, 64);
OFFSET_ASSERT(nn::nex::BackEndServices, m_pPendingPrev, 72);
OFFSET_ASSERT(nn::nex::BackEndServices, m_pTransport, 80);
OFFSET_ASSERT(nn::nex::BackEndServices, m_pLoginData, 88);
OFFSET_ASSERT(nn::nex::BackEndServices, m_pAuthClient, 96);
OFFSET_ASSERT(nn::nex::BackEndServices, m_pSocket, 104);
OFFSET_ASSERT(nn::nex::BackEndServices, m_pBuffer, 112);
OFFSET_ASSERT(nn::nex::BackEndServices, m_result, 120);
OFFSET_ASSERT(nn::nex::BackEndServices, m_pEventHandler, 144);
OFFSET_ASSERT(nn::nex::BackEndServices, m_lastError, 152);
OFFSET_ASSERT(nn::nex::BackEndServices, m_unk9c, 156);
OFFSET_ASSERT(nn::nex::BackEndServices, m_pAccount, 160);
OFFSET_ASSERT(nn::nex::BackEndServices, m_pDataHandler, 168);
OFFSET_ASSERT(nn::nex::BackEndServices, m_pClient, 176);
OFFSET_ASSERT(nn::nex::BackEndServices, m_defaultTimeoutMs, 184);
OFFSET_ASSERT(nn::nex::BackEndServices, m_unkbc, 188);
OFFSET_ASSERT(nn::nex::BackEndServices, m_pCurrentTask, 192);
OFFSET_ASSERT(nn::nex::BackEndServices, m_pNotificationEventManager, 200);
OFFSET_ASSERT(nn::nex::BackEndServices, m_pProtocol, 208);
OFFSET_ASSERT(nn::nex::BackEndServices, m_isEnabled, 216);
OFFSET_ASSERT(nn::nex::BackEndServices, m_unkd9, 217);
OFFSET_ASSERT(nn::nex::BackEndServices, m_pDispatcher, 224);
OFFSET_ASSERT(nn::nex::BackEndServices, m_pCallbackData, 232);
OFFSET_ASSERT(nn::nex::BackEndServices, m_pJobQueue, 240);
OFFSET_ASSERT(nn::nex::BackEndServices, m_pJob, 248);
OFFSET_ASSERT(nn::nex::BackEndServices, m_pPendingJob, 256);
OFFSET_ASSERT(nn::nex::BackEndServices, m_pFinishedJob, 264);
OFFSET_ASSERT(nn::nex::BackEndServices, m_timeoutMs, 272);
OFFSET_ASSERT(nn::nex::BackEndServices, m_unk114, 276);
OFFSET_ASSERT(nn::nex::BackEndServices, m_pRendezVousOp, 280);
OFFSET_ASSERT(nn::nex::BackEndServices, m_pRendezVousOpPending, 288);
OFFSET_ASSERT(nn::nex::BackEndServices, m_isAutoReconnect, 296);
OFFSET_ASSERT(nn::nex::BackEndServices, m_unk129, 297);
OFFSET_ASSERT(nn::nex::BackEndServices, m_stationUrl, 304);
OFFSET_ASSERT(nn::nex::BackEndServices, m_unk1a0, 416);
OFFSET_ASSERT(nn::nex::BackEndServices, m_membershipInfo, 424);
OFFSET_ASSERT(nn::nex::BackEndServices, m_serviceId, 480);
OFFSET_ASSERT(nn::nex::BackEndServices, m_isConnected, 488);
OFFSET_ASSERT(nn::nex::BackEndServices, m_unk1e9, 489);
SIZE_ASSERT(nn::nex::BackEndServices::SharedContext, 224);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_vptr, 0);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_unk8, 8);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_singleton, 16);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_lock, 48);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_unk38, 56);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_name, 136);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_isQueued, 144);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_isRelayed, 145);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_isDeferred, 146);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_isLocked, 147);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_isNotified, 148);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_isPending, 149);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_isAborted, 150);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_isClosed, 151);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_isFinished, 152);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_isReset, 153);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_isSynced, 154);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_isCancelled, 155);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_isResent, 156);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_isStored, 157);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_isVisible, 158);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_isTerminated, 159);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_pTail, 160);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_bufferSize, 168);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_port, 176);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_unkb2, 178);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_savedName, 184);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_wasQueued, 192);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_wasRelayed, 193);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_wasDeferred, 194);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_wasLocked, 195);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_wasNotified, 196);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_wasPending, 197);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_wasAborted, 198);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_wasClosed, 199);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_wasFinished, 200);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_wasReset, 201);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_wasSynced, 202);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_wasCancelled, 203);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_wasResent, 204);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_wasStored, 205);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_wasVisible, 206);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_wasTerminated, 207);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_pHead, 208);
OFFSET_ASSERT(nn::nex::BackEndServices::SharedContext, m_bufferCapacity, 216);
