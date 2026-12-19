#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/session/Mesh.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0x90.
class DestroyMeshJob
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    s64 m_pMesh; ///< 0x30
    s64 m_pSession; ///< 0x38
    s64 m_pJobName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    s64 m_pAsyncContext; ///< 0x58
    s64 m_timeoutTick; ///< 0x60
    s32 m_timeoutMs; ///< 0x68
    u8 m_isMeshCreated; ///< 0x6C
    u8 m_isMeshLeft; ///< 0x6D
    u8 m_isMeshJoined; ///< 0x6E
    u8 m_isHostConfirmed; ///< 0x6F
    u8 m_isClientConnected; ///< 0x70
    u8 m_isSendDone; ///< 0x71
    u8 m_isRecvDone; ///< 0x72
    u8 m_isAckReceived; ///< 0x73
    u8 m_isResendQueued; ///< 0x74
    u8 m_isConnectReset; ///< 0x75
    u8 m_isSessionClosed; ///< 0x76
    u8 m_isStationRemoved; ///< 0x77
    u8 m_isMigrationStarted; ///< 0x78
    u8 m_isMigrationDone; ///< 0x79
    u8 m_isKickPending; ///< 0x7A
    u8 m_isKickSent; ///< 0x7B
    u8 m_isLeaving; ///< 0x7C
    u8 m_isJoinPending; ///< 0x7D
    u8 m_isJoinAccepted; ///< 0x7E
    u8 m_isRejected; ///< 0x7F
    u8 m_isTimedOut; ///< 0x80
    u8 m_isRetryPending; ///< 0x81
    u8 m_isRetrying; ///< 0x82
    u8 m_isCancelled; ///< 0x83
    u8 m_isAborted; ///< 0x84
    u8 m_isFinished; ///< 0x85
    u8 m_isWaiting; ///< 0x86
    u8 m_isBusy; ///< 0x87
    u8 m_isReady; ///< 0x88
    u8 m_isActive; ///< 0x89
    u8 m_isHidden; ///< 0x8A
    u8 m_isLocked; ///< 0x8B
    u16 m_cleanupStep; ///< 0x8C
    u8 m_isCleanupDone; ///< 0x8E
    u8 m_unk8f[1]; ///< 0x8F

    static s64 Destroy();
    static s64 GetSize();
    static s64 GetType();
    ~DestroyMeshJob();
    bool Startup(nn::pia::common::AsyncContext *a0, nn::pia::session::Mesh::DisconnectReason a3);
    s64 WaitDestroyResponse();
    s64 Cleanup();
    bool SendDestroyMesh(nn::pia::common::AsyncContext *a0);
    void Trace(nn::pia::common::TraceFlag const&a0) const;
    DestroyMeshJob();
    static s64 Create(nn::pia::common::HeapManager *a0);
};
} } }
SIZE_ASSERT(nn::pia::mesh::DestroyMeshJob, 144);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_unk8, 8);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_pMesh, 48);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_pSession, 56);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_pJobName, 64);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_pAsyncContext, 88);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_timeoutTick, 96);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_timeoutMs, 104);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isMeshCreated, 108);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isMeshLeft, 109);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isMeshJoined, 110);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isHostConfirmed, 111);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isClientConnected, 112);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isSendDone, 113);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isRecvDone, 114);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isAckReceived, 115);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isResendQueued, 116);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isConnectReset, 117);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isSessionClosed, 118);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isStationRemoved, 119);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isMigrationStarted, 120);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isMigrationDone, 121);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isKickPending, 122);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isKickSent, 123);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isLeaving, 124);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isJoinPending, 125);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isJoinAccepted, 126);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isRejected, 127);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isTimedOut, 128);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isRetryPending, 129);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isRetrying, 130);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isCancelled, 131);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isAborted, 132);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isFinished, 133);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isWaiting, 134);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isBusy, 135);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isReady, 136);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isActive, 137);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isHidden, 138);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isLocked, 139);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_cleanupStep, 140);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_isCleanupDone, 142);
OFFSET_ASSERT(nn::pia::mesh::DestroyMeshJob, m_unk8f, 143);
