#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
/// Size 0x2B0.
class JobDataStoreCheckNotification
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_unk8[152]; ///< 0x8
    s64 m_pOwner; ///< 0xA0
    s32 m_index; ///< 0xA8
    u8 m_unkac[12]; ///< 0xAC
    s64 m_pDataStore; ///< 0xB8
    u8 m_unkc0[8]; ///< 0xC0
    s64 m_name; ///< 0xC8
    u8 m_unkd0[32]; ///< 0xD0
    s32 m_errorCode; ///< 0xF0
    u8 m_unkf4[24]; ///< 0xF4
    s32 m_state; ///< 0x10C
    u8 m_unk110[64]; ///< 0x110
    s64 m_pTarget; ///< 0x150
    s64 m_pSource; ///< 0x158
    s64 m_pNotifier; ///< 0x160
    u8 m_unk168[88]; ///< 0x168
    s64 m_pNext; ///< 0x1C0
    u8 m_unk1c8[8]; ///< 0x1C8
    s32 m_retryCount; ///< 0x1D0
    u8 m_unk1d4[4]; ///< 0x1D4
    s64 m_pPending; ///< 0x1D8
    s64 m_listener; ///< 0x1E0
    u8 m_unk1e8[8]; ///< 0x1E8
    s64 m_host; ///< 0x1F0
    u8 m_unk1f8[32]; ///< 0x1F8
    s64 m_path; ///< 0x218
    u8 m_unk220[32]; ///< 0x220
    s64 m_contentType; ///< 0x240
    u8 m_unk248[32]; ///< 0x248
    s64 m_pNode; ///< 0x268
    s64 m_pPrevNode; ///< 0x270
    u8 m_unk278[8]; ///< 0x278
    s64 m_bufferBegin; ///< 0x280
    s64 m_bufferEnd; ///< 0x288
    s64 m_bufferCapacity; ///< 0x290
    s32 m_resultCode; ///< 0x298
    u8 m_isComplete; ///< 0x29C
    u8 m_unk29d[11]; ///< 0x29D
    u8 m_isInitialized; ///< 0x2A8
    u8 m_unk2a9[7]; ///< 0x2A9

    ~JobDataStoreCheckNotification();
    s64 Destroy();
    nn::nex::qResult Initialize(long a0, long a1, long a2, long a3, nn::nex::String *a4, long a5, long a6, long a7, unsigned long a8, long a9, long a10, unsigned char *a11, long a12);
    s64 Complete(long *a0);
    s64 StepWaitingFileServerCheckNotificationFile();
    s64 PrepareRequest(nn::nex::HttpConnection *a0);
    void ProcessResponseHeader(nn::nex::HttpConnection *a0, int a1);
    s64 ProcessResponse(unsigned char const*a0, unsigned long a1);
};
} }
SIZE_ASSERT(nn::nex::JobDataStoreCheckNotification, 688);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_vtable, 0);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_unk8, 8);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_pOwner, 160);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_index, 168);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_unkac, 172);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_pDataStore, 184);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_unkc0, 192);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_name, 200);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_unkd0, 208);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_errorCode, 240);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_unkf4, 244);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_state, 268);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_unk110, 272);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_pTarget, 336);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_pSource, 344);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_pNotifier, 352);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_unk168, 360);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_pNext, 448);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_unk1c8, 456);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_retryCount, 464);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_unk1d4, 468);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_pPending, 472);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_listener, 480);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_unk1e8, 488);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_host, 496);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_unk1f8, 504);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_path, 536);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_unk220, 544);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_contentType, 576);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_unk248, 584);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_pNode, 616);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_pPrevNode, 624);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_unk278, 632);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_bufferBegin, 640);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_bufferEnd, 648);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_bufferCapacity, 656);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_resultCode, 664);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_isComplete, 668);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_unk29d, 669);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_isInitialized, 680);
OFFSET_ASSERT(nn::nex::JobDataStoreCheckNotification, m_unk2a9, 681);
