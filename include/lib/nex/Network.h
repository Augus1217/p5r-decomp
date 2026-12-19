#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/CriticalSection.h"
#include "lib/nex/PacketBufferManager.h"
#include "lib/nex/PseudoSingleton.h"
#include "lib/nex/RC4Encryption.h"

namespace nn { namespace nex { 
/// Size 0x4A0.
class Network
{
public:
    s64 m_pVtable; ///< 0x0
    u32 m_isInitialized; ///< 0x8
    u8 m_isRunning; ///< 0xC
    u8 m_unkd[11]; ///< 0xD
    nn::nex::CriticalSection m_guard; ///< 0x18
    nn::nex::PseudoSingleton m_instance; ///< 0x60
    s64 m_engine; ///< 0x80
    s64 m_criticalSection; ///< 0x88
    u8 m_unk90[64]; ///< 0x90
    s64 m_listHead; ///< 0xD0
    s64 m_listTail; ///< 0xD8
    s64 m_waitCount; ///< 0xE0
    s64 m_pSocket; ///< 0xE8
    nn::nex::PacketBufferManager m_packetBuffers; ///< 0xF0
    s64 m_connectivityManager; ///< 0x160
    u8 m_unk168[20]; ///< 0x168
    s16 m_initFlags; ///< 0x17C
    s16 m_connectState; ///< 0x17E
    s64 m_pStartTask; ///< 0x180
    s64 m_pStopTask; ///< 0x188
    s32 m_errorCode; ///< 0x190
    s8 m_isStarted; ///< 0x194
    u8 m_unk195[3]; ///< 0x195
    s64 m_pTransport; ///< 0x198
    s64 m_messageHolder; ///< 0x1A0
    s64 m_pClient; ///< 0x1A8
    s64 m_pSession; ///< 0x1B0
    nn::nex::RC4Encryption m_cipher; ///< 0x1B8
    u8 m_unk410[64]; ///< 0x410
    s64 m_pChecksum; ///< 0x450
    s64 m_pAlgorithm; ///< 0x458
    s64 m_pSendQueue; ///< 0x460
    s64 m_pRecvQueue; ///< 0x468
    u8 m_unk470[32]; ///< 0x470
    s64 m_pBuffer; ///< 0x490
    s64 m_pBufferEnd; ///< 0x498

    u64 AcquireInstance();
    u64 ReleaseInstance();
    s64 InitChecksumAlgorithm();
    ~Network();
    s64 GetLocalURLs();
    s64 AddLocalURL(nn::nex::StationURL const&a0);
    s64 RemoveLocalURL(nn::nex::StationURL const&a0);
    s64 ReplaceLocalURL(nn::nex::StationURL const&a0);
    s32 ReplaceLocalURL(nn::nex::StationURL const&a0, nn::nex::StationURL const&a1);
};
} }
SIZE_ASSERT(nn::nex::Network, 1184);
OFFSET_ASSERT(nn::nex::Network, m_pVtable, 0);
OFFSET_ASSERT(nn::nex::Network, m_isInitialized, 8);
OFFSET_ASSERT(nn::nex::Network, m_isRunning, 12);
OFFSET_ASSERT(nn::nex::Network, m_unkd, 13);
OFFSET_ASSERT(nn::nex::Network, m_guard, 24);
OFFSET_ASSERT(nn::nex::Network, m_instance, 96);
OFFSET_ASSERT(nn::nex::Network, m_engine, 128);
OFFSET_ASSERT(nn::nex::Network, m_criticalSection, 136);
OFFSET_ASSERT(nn::nex::Network, m_unk90, 144);
OFFSET_ASSERT(nn::nex::Network, m_listHead, 208);
OFFSET_ASSERT(nn::nex::Network, m_listTail, 216);
OFFSET_ASSERT(nn::nex::Network, m_waitCount, 224);
OFFSET_ASSERT(nn::nex::Network, m_pSocket, 232);
OFFSET_ASSERT(nn::nex::Network, m_packetBuffers, 240);
OFFSET_ASSERT(nn::nex::Network, m_connectivityManager, 352);
OFFSET_ASSERT(nn::nex::Network, m_unk168, 360);
OFFSET_ASSERT(nn::nex::Network, m_initFlags, 380);
OFFSET_ASSERT(nn::nex::Network, m_connectState, 382);
OFFSET_ASSERT(nn::nex::Network, m_pStartTask, 384);
OFFSET_ASSERT(nn::nex::Network, m_pStopTask, 392);
OFFSET_ASSERT(nn::nex::Network, m_errorCode, 400);
OFFSET_ASSERT(nn::nex::Network, m_isStarted, 404);
OFFSET_ASSERT(nn::nex::Network, m_unk195, 405);
OFFSET_ASSERT(nn::nex::Network, m_pTransport, 408);
OFFSET_ASSERT(nn::nex::Network, m_messageHolder, 416);
OFFSET_ASSERT(nn::nex::Network, m_pClient, 424);
OFFSET_ASSERT(nn::nex::Network, m_pSession, 432);
OFFSET_ASSERT(nn::nex::Network, m_cipher, 440);
OFFSET_ASSERT(nn::nex::Network, m_unk410, 1040);
OFFSET_ASSERT(nn::nex::Network, m_pChecksum, 1104);
OFFSET_ASSERT(nn::nex::Network, m_pAlgorithm, 1112);
OFFSET_ASSERT(nn::nex::Network, m_pSendQueue, 1120);
OFFSET_ASSERT(nn::nex::Network, m_pRecvQueue, 1128);
OFFSET_ASSERT(nn::nex::Network, m_unk470, 1136);
OFFSET_ASSERT(nn::nex::Network, m_pBuffer, 1168);
OFFSET_ASSERT(nn::nex::Network, m_pBufferEnd, 1176);

namespace nn { namespace nex { 
/// Size 0x68.
template <class T0>
struct qProtectedList
{
    s64 m_pVtbl; ///< 0x0
    s64 m_pLock; ///< 0x8
    void *m_url; ///< 0x10
    u8 m_unk18[56]; ///< 0x18
    s64 m_head; ///< 0x50
    s64 m_pFirst; ///< 0x58
    s64 m_count; ///< 0x60
};
} }
SIZE_ASSERT(nn::nex::qProtectedList<>, 104);
OFFSET_ASSERT(nn::nex::qProtectedList<>, m_pVtbl, 0);
OFFSET_ASSERT(nn::nex::qProtectedList<>, m_pLock, 8);
OFFSET_ASSERT(nn::nex::qProtectedList<>, m_url, 16);
OFFSET_ASSERT(nn::nex::qProtectedList<>, m_unk18, 24);
OFFSET_ASSERT(nn::nex::qProtectedList<>, m_head, 80);
OFFSET_ASSERT(nn::nex::qProtectedList<>, m_pFirst, 88);
OFFSET_ASSERT(nn::nex::qProtectedList<>, m_count, 96);
