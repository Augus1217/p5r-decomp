#include "include_asm.h"
#include "app/device/nx/net/appNetStart.h"
#include "app/device/nx/net/netSession.h"
#include "lib/nn/gfx/detail.h"
#include "app/community/cmmMisc.h"

INCLUDE_ASM(_ZN11appNetStartC1Ev);
INCLUDE_ASM(_ZN11appNetStartD1Ev);
INCLUDE_ASM(_ZN11appNetStartD0Ev);
#ifdef NON_MATCHING
// 10/13 words differ
s64 appNetStart::Start(s32 a0, appNetStartParam *a1)
{
    m_pRecvBuf = a1->pData;
    m_pSendBuf = a1->pContext;
    m_pAddr = a1->mode;
    m_pPeer = a1->timeout;
    m_pTimer = a1->port;
    m_pLock = a1->retry;
    m_pList = a1->version;
    m_pContext = a1->size;
    m_Port = 0;
    m_Mode = a0;
    m_unk5c = 0;
    m_bConnected = 0;
    return 0;
}

#else
INCLUDE_ASM(_ZN11appNetStart5StartEiP20appNetStartParam_tag);
#endif

INCLUDE_ASM(_ZN11appNetStart7IsReadyEv);
INCLUDE_ASM(_ZN11appNetStart6IsDoneEv);
INCLUDE_ASM(_ZN11appNetStart10DisconnectEv);
INCLUDE_ASM(nxNetUpdateSession);
#ifdef NON_MATCHING
// 1/7 words differ
s64 appNetStart::Setup(s32 a0, s64 a1, s64 a2, s64 a3, s64 a4, s64 a5)
{
    m_Port = 0;
    m_Mode = a0;
    m_pUser = a3;
    m_pCallback = a5;
    m_bConnected = 0;
    return 0;
}

#else
INCLUDE_ASM(_ZN11appNetStart5SetupEilllll);
#endif

INCLUDE_ASM(_ZN11appNetStart11IsConnectedEv);
INCLUDE_ASM(_ZN11appNetStart7ConnectEv);
INCLUDE_ASM(_ZN11appNetStart9GetResultEv);
INCLUDE_ASM(_ZN11appNetStart9GetStatusEv);
INCLUDE_ASM(_ZN11appNetStart6OnIdleEv);
INCLUDE_ASM(netRankingFinishRequest);
INCLUDE_ASM(netRankingGetEntries);
INCLUDE_ASM(netRankingSubmitScore);
