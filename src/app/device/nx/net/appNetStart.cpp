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
#ifdef NON_MATCHING
// 52/80 words differ
s32 netRankingGetEntries(netRankingQuery *pQuery)
{
    netRankingSearchResult results[100];
    netRankingEntry *pEntries;
    s32 count;
    s32 i;
    s32 remain;
    netRankingTable *pTable;
    u64 n;
    u64 off;

    count = netDataStoreSearchObjects((netDataStoreSearchClient *)pQuery, results, pQuery->categoryId, nullptr);
    pEntries = (netRankingEntry *)pQuery->pEntries;
    if (count >= 1)
    {
        count = 0;
        for (i = 0; i < 100; i++)
        {
            if (results[i].valid != 0)
            {
                pEntries[count] = results[i].entry;
                count++;
            }
        }
    }
    if (count >= 0 && pQuery->categoryId >= 10)
    {
        pTable = netRankingEntryTableGet(pQuery->categoryId - 10);
        if (pTable != nullptr && pTable->count != 0)
        {
            remain = 100 - count;
            off = 0;
            for (n = 0; n < pTable->count; n++)
            {
                if (remain >= 1)
                {
                    __builtin_memcpy((u8 *)&pEntries[count], pTable->pRecords + off, 7);
                    count++;
                    remain--;
                }
                off += 7;
            }
        }
    }
    return count;
}
#else
INCLUDE_ASM(netRankingGetEntries);
#endif

INCLUDE_ASM(netRankingSubmitScore);
