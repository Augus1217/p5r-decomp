#include "include_asm.h"
#include "app/device/nx/net/appNetStart.h"
#include "app/device/nx/net/netSession.h"
#include "lib/nn/gfx/detail.h"
#include "app/community/cmmMisc.h"
#include "app/device/nx/net/netData.h"

INCLUDE_ASM(_ZN11appNetStartC1Ev);
INCLUDE_ASM(_ZN11appNetStartD1Ev);
INCLUDE_ASM(_ZN11appNetStartD0Ev);
#ifdef NON_MATCHING
// 10/13 words differ
s64 appNetStart::Start(s32 mode, appNetStartParam *pNetStartParam)
{
    m_pRecvBuf = pNetStartParam->pData;
    m_pSendBuf = pNetStartParam->pContext;
    m_pAddr = pNetStartParam->mode;
    m_pPeer = pNetStartParam->timeout;
    m_pTimer = pNetStartParam->port;
    m_pLock = pNetStartParam->retry;
    m_pList = pNetStartParam->version;
    m_pContext = pNetStartParam->size;
    m_Port = 0;
    m_Mode = mode;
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
s64 appNetStart::Setup(s32 mode, s64 a1, s64 a2, s64 pUser, s64 a4, s64 pCallback)
{
    m_Port = 0;
    m_Mode = mode;
    m_pUser = pUser;
    m_pCallback = pCallback;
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
void appNetStart::OnIdle()
{
}

INCLUDE_ASM(netRankingFinishRequest);
INCLUDE_ASM(netRankingGetEntries);
INCLUDE_ASM(netRankingSubmitScore);
