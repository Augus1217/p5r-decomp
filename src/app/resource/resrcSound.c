#include "include_asm.h"
#include "app/resource/resrcSound.h"
#include "app/resource/resrcApp.h"
#include "app/field/fldProperty.h"
#include "app/sound/soundApp.h"
#include "app/field/fldProperty.h"
#include "app/sound/soundApp.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "app/field/fldSoundPlay.h"

s32 resrcSoundGetPartyMotionSeBankID(s32 searchid)
{
    if (searchid > 0) {
        partyBankID[searchid - 18].refCount++;
        return 0;
    }
    partyBankID[0].id = 18;
    partyBankID[0].refCount++;
    return 18;
}

char resrcSoundFreePartyMotionSeBankID(s32 bankid)
{
    u32 index = bankid - 18;
    bank_t *pEntry;

    if (index <= 9) {
        pEntry = &partyBankID[index];
        if (--pEntry->refCount <= 0) {
            pEntry->id = 0;
            pEntry->refCount = 0;
            pEntry->param = 0;
            return 1;
        }
    }
    return 0;
}

INCLUDE_ASM(resrcSoundGetEnemyMotionSeBankID);
INCLUDE_ASM(resrcSoundSlotAddRef);
#ifdef NON_MATCHING
// 16/20 words differ
s32 resrcSoundFreeEnemyMotionSeBankId(s32 bankId)
{
    u32 index = bankId - 28;
    s32 *pEntry;

    if (index > 29) {
        return 0;
    }
    pEntry = &resrcSoundMotionSeBankTable[index * 4];
    if (--pEntry[1] > 0) {
        return 0;
    }
    pEntry[0] = 0;
    pEntry[1] = 0;
    pEntry[2] = 0;
    pEntry[3] = 0;
    return 1;
}

#else
#ifdef NON_MATCHING
// 15/20 words differ
s32 resrcSoundFreeEnemyMotionSeBankId(s32 bankId)
{
    u32 index = bankId - 28;
    s32 *pEntry;

    if (index <= 29) {
        pEntry = &resrcSoundMotionSeBankTable[index * 4];
        if (--pEntry[1] <= 0) {
            pEntry = &resrcSoundMotionSeBankTable[index * 4];
            pEntry[0] = 0;
            pEntry[1] = 0;
            pEntry[2] = 0;
            pEntry[3] = 0;
            return 1;
        }
    }
    return 0;
}

#else
s32 resrcSoundFreeEnemyMotionSeBankId(s32 bankId)
{
    u32 index = bankId - 28;

    if (index <= 29) {
        if (--resrcSoundMotionSeBankTable[index].refCount <= 0) {
            resrcSoundSlotEntry *pEntry = &resrcSoundMotionSeBankTable[index];
            pEntry->bankId = 0;
            pEntry->refCount = 0;
            pEntry->soundId = 0;
            pEntry->unkc[0] = 0;
            pEntry->unkc[1] = 0;
            pEntry->unkc[2] = 0;
            pEntry->unkc[3] = 0;
            return 1;
        }
    }
    return 0;
}

#endif

#endif

INCLUDE_ASM(resrcSoundCreatePlayer);
sndAppPlayer *resrcSoundGetPlayer(appResrcUnit *pRes, s32 playerID)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    sndAppPlayer *pPlayer;

    if ((s32)count < 1) {
        return NULL;
    }
    element = pPlayers->element;
    pItem = (u8 *)pPlayers->buffer;
    while (1) {
        pPlayer = *(sndAppPlayer **)pItem;
        if (pPlayer->playerID == playerID) {
            break;
        }
        pItem += element;
        if (!--count) {
            return NULL;
        }
    }
    return pPlayer;
}

INCLUDE_ASM(resrcSoundRemovePlayer);
#ifdef NON_MATCHING
// 30/32 words differ
gfdItemArray *resrcSoundRemoveAllPlayer(appResrcUnit *pRes)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    s32 i;

    if (pPlayers != NULL) {
        if (pPlayers->count >= 1) {
            i = pPlayers->count + 1;
            do {
                u8 *pItem = (u8 *)pPlayers->buffer;
                sndAppPlayer *pPlayer = *(sndAppPlayer **)(pItem + pPlayers->element * (s64)(i - 2));
                resrcSoundRemovePlayer(pRes, pPlayer->playerID);
                pPlayers = pRes->pSndPlayer;
                i--;
            } while (i > 1);
        }
        gfdItemArrayClear(pPlayers);
    }
    return pPlayers;
}

#else
#ifdef NON_MATCHING
// 30/32 words differ
gfdItemArray *resrcSoundRemoveAllPlayer(appResrcUnit *pRes)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    s32 count;
    s32 index;

    if (pPlayers == NULL) {
        return pPlayers;
    }
    count = pPlayers->count;
    if (count >= 1) {
        index = count + 1;
        do {
            resrcSoundRemovePlayer(pRes, (*(sndAppPlayer **)((u8 *)pPlayers->buffer + (s64)pPlayers->element * (s64)(index - 2)))->playerID);
            pPlayers = pRes->pSndPlayer;
            index--;
        } while (index > 1);
    }
    gfdItemArrayClear(pPlayers);
    return pPlayers;
}

#else
#ifdef NON_MATCHING
// 23/32 words differ
gfdItemArray *resrcSoundRemoveAllPlayer(appResrcUnit *pRes)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    s32 count;
    s32 i;

    if (pPlayers == NULL) {
        return NULL;
    }
    count = pPlayers->count;
    if (count >= 1) {
        i = count + 1;
        do {
            sndAppPlayer *pPlayer = *(sndAppPlayer **)((u8 *)pPlayers->buffer + pPlayers->element * (s64)(i - 2));
            resrcSoundRemovePlayer(pRes, pPlayer->playerID);
            pPlayers = pRes->pSndPlayer;
            i--;
        } while (i > 1);
    }
    gfdItemArrayClear(pPlayers);
    return pPlayers;
}

#else
#ifdef NON_MATCHING
// 26/32 words differ
gfdItemArray *resrcSoundRemoveAllPlayer(appResrcUnit *pRes)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    s32 count;
    s32 i;

    if (pPlayers) {
        count = pPlayers->count;
        if (count >= 1) {
            for (i = count - 1; i >= 0; i--) {
                sndAppPlayer *pPlayer = *(sndAppPlayer **)((u8 *)pPlayers->buffer + (s64)pPlayers->element * i);
                resrcSoundRemovePlayer(pRes, pPlayer->playerID);
                pPlayers = pRes->pSndPlayer;
            }
        }
        gfdItemArrayClear(pPlayers);
    }
    return pPlayers;
}

#else
#ifdef NON_MATCHING
// 30/32 words differ
gfdItemArray *resrcSoundRemoveAllPlayer(appResrcUnit *pRes)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    s32 count;
    s32 i;

    if (pPlayers != NULL) {
        count = pPlayers->count;
        if (count >= 1) {
            i = count + 1;
            do {
                sndAppPlayer **ppPlayer = (sndAppPlayer **)((u8 *)pPlayers->buffer + pPlayers->element * (s64)(i - 2));
                resrcSoundRemovePlayer(pRes, (*ppPlayer)->playerID);
                pPlayers = pRes->pSndPlayer;
                i--;
            } while (i > 1);
        }
        gfdItemArrayClear(pPlayers);
    }
    return pPlayers;
}

#else
#ifdef NON_MATCHING
// 26/32 words differ
gfdItemArray *resrcSoundRemoveAllPlayer(appResrcUnit *pRes)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    s32 i;

    if (pPlayers == NULL)
    {
        return NULL;
    }
    for (i = pPlayers->count - 1; i >= 0; i--)
    {
        sndAppPlayer *pPlayer = *(sndAppPlayer **)((u8 *)pPlayers->buffer + pPlayers->element * (s64)i);
        resrcSoundRemovePlayer(pRes, pPlayer->playerID);
        pPlayers = pRes->pSndPlayer;
    }
    gfdItemArrayClear(pPlayers);
    return pPlayers;
}
#else
INCLUDE_ASM(resrcSoundRemoveAllPlayer);
#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(resrcSoundUpdatePlayer);
INCLUDE_ASM(resrcSoundPlayerSetupNode);
#ifdef NON_MATCHING
// 1/17 words differ
void resrcSoundPayerPlay(appResrcUnit *pRes, s32 playerID, s32 cueID, u32 flag)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    sndAppPlayer *pPlayer;

    if ((s32)count < 1) {
        soundAppPlayerPlay(NULL, cueID, flag);
    } else {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        while (1) {
            pPlayer = *(sndAppPlayer **)pItem;
            if (pPlayer->playerID == playerID) {
                break;
            }
            pItem += element;
            if (!--count) {
                pPlayer = NULL;
                break;
            }
        }
        soundAppPlayerPlay(pPlayer, cueID, flag);
    }
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void resrcSoundPayerPlay(appResrcUnit *pRes, s32 playerID, s32 cueID, u32 flag)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    sndAppPlayer *pPlayer;

    if ((s32)count < 1) {
        soundAppPlayerPlay(NULL, cueID, flag);
        return;
    }
    element = pPlayers->element;
    pItem = (u8 *)pPlayers->buffer;
    do {
        pPlayer = *(sndAppPlayer **)pItem;
        if (pPlayer->playerID == playerID) {
            soundAppPlayerPlay(pPlayer, cueID, flag);
            return;
        }
        pItem += element;
    } while (--count);
    soundAppPlayerPlay(NULL, cueID, flag);
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void resrcSoundPayerPlay(appResrcUnit *pRes, s32 playerID, s32 cueID, u32 flag)
{
    soundAppPlayerPlay(resrcSoundGetPlayer(pRes, playerID), cueID, flag);
}

#else
#ifdef NON_MATCHING
// 3/24 words differ
void resrcSoundPayerPlay(appResrcUnit *pRes, s32 playerID, s32 cueID, u32 flag)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    s64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    sndAppPlayer *pPlayer;

    if ((s32)count < 1) {
        pPlayer = NULL;
    } else {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        while (1) {
            pPlayer = *(sndAppPlayer **)pItem;
            if (pPlayer->playerID == playerID) {
                break;
            }
            pItem += element;
            if (!--count) {
                pPlayer = NULL;
                break;
            }
        }
    }
    soundAppPlayerPlay(pPlayer, cueID, flag);
}

#else
#ifdef NON_MATCHING
// 14/24 words differ
void resrcSoundPayerPlay(appResrcUnit *pRes, s32 playerID, s32 cueID, u32 flag)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    sndAppPlayer *pPlayer;

    if ((s32)count < 1) {
        soundAppPlayerPlay(NULL, cueID, flag);
    } else {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        while (1) {
            pPlayer = *(sndAppPlayer **)pItem;
            if (pPlayer->playerID == playerID) {
                break;
            }
            pItem += element;
            if (!--count) {
                pPlayer = NULL;
                break;
            }
        }
        soundAppPlayerPlay(pPlayer, cueID, flag);
    }
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void resrcSoundPayerPlay(appResrcUnit *pRes, s32 playerID, s32 cueID, u32 flag)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    sndAppPlayer *pPlayer;

    if ((s32)count < 1)
    {
        soundAppPlayerPlay(NULL, cueID, flag);
    }
    else
    {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        while (1)
        {
            pPlayer = *(sndAppPlayer **)pItem;
            if (pPlayer->playerID == playerID)
            {
                break;
            }
            pItem += element;
            if (!--count)
            {
                pPlayer = NULL;
                break;
            }
        }
        soundAppPlayerPlay(pPlayer, cueID, flag);
    }
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void resrcSoundPayerPlay(appResrcUnit *pRes, s32 playerID, s32 cueID, u32 flag)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    sndAppPlayer *pPlayer = NULL;

    if ((s32)count >= 1)
    {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        do
        {
            if ((*(sndAppPlayer **)pItem)->playerID == playerID)
            {
                pPlayer = *(sndAppPlayer **)pItem;
                break;
            }
            pItem += element;
        } while (--count);
    }
    soundAppPlayerPlay(pPlayer, cueID, flag);
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void resrcSoundPayerPlay(appResrcUnit *pRes, s32 playerID, s32 cueID, u32 flag)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    s64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    sndAppPlayer *pPlayer;

    if ((s32)count < 1) {
        soundAppPlayerPlay(NULL, cueID, flag);
    } else {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        while (1) {
            pPlayer = *(sndAppPlayer **)pItem;
            if (pPlayer->playerID == playerID) {
                break;
            }
            pItem += element;
            if (!--count) {
                pPlayer = NULL;
                break;
            }
        }
        soundAppPlayerPlay(pPlayer, cueID, flag);
    }
}

#else
#ifdef NON_MATCHING
// 20/24 words differ
void resrcSoundPayerPlay(appResrcUnit *pRes, s32 playerID, s32 cueID, u32 flag)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    sndAppPlayer *pPlayer;

    if ((s32)count < 1)
    {
        soundAppPlayerPlay(NULL, cueID, flag);
    }
    else
    {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        while (1)
        {
            pPlayer = *(sndAppPlayer **)pItem;
            if (pPlayer->playerID == playerID)
            {
                break;
            }
            pItem += element;
            if (!--count)
            {
                pPlayer = NULL;
                break;
            }
        }
        soundAppPlayerPlay(pPlayer, cueID, flag);
    }
}
#else
INCLUDE_ASM(resrcSoundPayerPlay);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

void resrcSoundPlayerFadeOut(appResrcUnit *pRes, s32 playerID, s32 fadeoutTime)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    sndAppPlayer *pPlayer;

    if ((s32)count < 1) {
        pPlayer = NULL;
    } else {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        while (1) {
            pPlayer = *(sndAppPlayer **)pItem;
            if (pPlayer->playerID == playerID) {
                break;
            }
            pItem += element;
            if (!--count) {
                pPlayer = NULL;
                break;
            }
        }
    }
    soundAppPlayerFadeOut(pPlayer, fadeoutTime);
}

void resrcSoundPayerStop(appResrcUnit *pRes, s32 playerID)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    sndAppPlayer *pPlayer;

    if ((s32)count < 1) {
        pPlayer = NULL;
    } else {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        while (1) {
            pPlayer = *(sndAppPlayer **)pItem;
            if (pPlayer->playerID == playerID) {
                break;
            }
            pItem += element;
            if (!--count) {
                pPlayer = NULL;
                break;
            }
        }
    }
    soundAppPlayerStop(pPlayer);
}

s64 resrcSoundPayerCheckPlay(appResrcUnit *pRes, s32 playerID)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    sndAppPlayer *pPlayer;

    if ((s32)count < 1) {
        pPlayer = NULL;
    } else {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        while (1) {
            pPlayer = *(sndAppPlayer **)pItem;
            if (pPlayer->playerID == playerID) {
                break;
            }
            pItem += element;
            if (!--count) {
                pPlayer = NULL;
                break;
            }
        }
    }
    return soundAppPlayerCheckPlay(pPlayer);
}

#ifdef NON_MATCHING
// 1/17 words differ
void resrcSoundPlayerPrepare(appResrcUnit *pRes, s32 playerID, s32 cueID, s32 flag)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    soundAppPlayerPrepareRequest *pRequest;

    if ((s32)count < 1) {
        soundAppPlayerPrepare(NULL, cueID, flag);
    } else {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        while (1) {
            pRequest = *(soundAppPlayerPrepareRequest **)pItem;
            if (pRequest->soundAppPlayerId == playerID) {
                break;
            }
            pItem += element;
            if (!--count) {
                pRequest = NULL;
                break;
            }
        }
        soundAppPlayerPrepare(pRequest, cueID, flag);
    }
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void resrcSoundPlayerPrepare(appResrcUnit *pRes, s32 playerID, s32 cueID, s32 flag)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    soundAppPlayerPrepareRequest *pRequest;

    if ((s32)count < 1) {
        soundAppPlayerPrepare(NULL, cueID, flag);
        return;
    }
    element = pPlayers->element;
    pItem = (u8 *)pPlayers->buffer;
    do {
        pRequest = *(soundAppPlayerPrepareRequest **)pItem;
        if (pRequest->soundAppPlayerId == playerID) {
            soundAppPlayerPrepare(pRequest, cueID, flag);
            return;
        }
        pItem += element;
    } while (--count);
    soundAppPlayerPrepare(NULL, cueID, flag);
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void resrcSoundPlayerPrepare(appResrcUnit *pRes, s32 playerID, s32 cueID, s32 flag)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    soundAppPlayerPrepareRequest *pRequest;

    if ((s32)count < 1) {
        soundAppPlayerPrepare(NULL, cueID, flag);
        return;
    }
    element = pPlayers->element;
    pItem = (u8 *)pPlayers->buffer;
    while (1) {
        pRequest = *(soundAppPlayerPrepareRequest **)pItem;
        if (pRequest->soundAppPlayerId == playerID) {
            break;
        }
        pItem += element;
        if (!--count) {
            pRequest = NULL;
            break;
        }
    }
    soundAppPlayerPrepare(pRequest, cueID, flag);
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void resrcSoundPlayerPrepare(appResrcUnit *pRes, s32 playerID, s32 cueID, s32 flag)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    s64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;

    if ((s32)count >= 1) {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        do {
            soundAppPlayerPrepareRequest *pPlayer = *(soundAppPlayerPrepareRequest **)pItem;
            if (pPlayer->soundAppPlayerId == playerID) {
                soundAppPlayerPrepare(pPlayer, cueID, flag);
                return;
            }
            pItem += element;
        } while (--count);
    }
    soundAppPlayerPrepare(NULL, cueID, flag);
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void resrcSoundPlayerPrepare(appResrcUnit *pRes, s32 playerID, s32 cueID, s32 flag)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    soundAppPlayerPrepareRequest *pRequest;

    if ((s32)count >= 1) {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        do {
            pRequest = *(soundAppPlayerPrepareRequest **)pItem;
            if (pRequest->soundAppPlayerId == playerID) {
                soundAppPlayerPrepare(pRequest, cueID, flag);
                return;
            }
            pItem += element;
        } while (--count);
    }
    soundAppPlayerPrepare(NULL, cueID, flag);
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void resrcSoundPlayerPrepare(appResrcUnit *pRes, s32 playerID, s32 cueID, s32 flag)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    soundAppPlayerPrepareRequest *pRequest;

    if ((s32)count < 1)
    {
        soundAppPlayerPrepare(NULL, cueID, flag);
    }
    else
    {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        while (1)
        {
            pRequest = *(soundAppPlayerPrepareRequest **)pItem;
            if (pRequest->soundAppPlayerId == playerID)
            {
                break;
            }
            pItem += element;
            if (!--count)
            {
                pRequest = NULL;
                break;
            }
        }
        soundAppPlayerPrepare(pRequest, cueID, flag);
    }
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void resrcSoundPlayerPrepare(appResrcUnit *pRes, s32 playerID, s32 cueID, s32 flag)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    soundAppPlayerPrepareRequest *pRequest = NULL;

    if ((s32)count >= 1)
    {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        do
        {
            if ((*(soundAppPlayerPrepareRequest **)pItem)->soundAppPlayerId == playerID)
            {
                pRequest = *(soundAppPlayerPrepareRequest **)pItem;
                break;
            }
            pItem += element;
        } while (--count);
    }
    soundAppPlayerPrepare(pRequest, cueID, flag);
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void resrcSoundPlayerPrepare(appResrcUnit *pRes, s32 playerID, s32 cueID, s32 flag)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    s64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    soundAppPlayerPrepareRequest *pPlayer;

    if ((s32)count < 1) {
        soundAppPlayerPrepare(NULL, cueID, flag);
    } else {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        while (1) {
            pPlayer = *(soundAppPlayerPrepareRequest **)pItem;
            if (pPlayer->soundAppPlayerId == playerID) {
                break;
            }
            pItem += element;
            if (!--count) {
                pPlayer = NULL;
                break;
            }
        }
        soundAppPlayerPrepare(pPlayer, cueID, flag);
    }
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void resrcSoundPlayerPrepare(appResrcUnit *pRes, s32 playerID, s32 cueID, s32 flag)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    soundAppPlayerPrepareRequest *pRequest = NULL;
    s32 count = pPlayers->count;

    if (count > 0)
    {
        s64 element = pPlayers->element;
        u8 *pItem = (u8 *)pPlayers->buffer;
        u64 n = (u32)count;

        do
        {
            soundAppPlayerPrepareRequest *pEntry = *(soundAppPlayerPrepareRequest **)pItem;
            if (pEntry->soundAppPlayerId == playerID)
            {
                pRequest = pEntry;
                break;
            }
            pItem += element;
        } while (--n);
    }
    soundAppPlayerPrepare(pRequest, cueID, flag);
}
#else
INCLUDE_ASM(resrcSoundPlayerPrepare);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

s64 resrcSoundPlayerCheckPrepare(appResrcUnit *pRes, s32 playerID)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    soundAppPlayerSource *pPlayer;

    if ((s32)count < 1) {
        pPlayer = NULL;
    } else {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        while (1) {
            pPlayer = *(soundAppPlayerSource **)pItem;
            if (pPlayer->playerID == playerID) {
                break;
            }
            pItem += element;
            if (!--count) {
                pPlayer = NULL;
                break;
            }
        }
    }
    return soundAppPlayerIsPlaying(pPlayer);
}

INCLUDE_ASM(resrcSoundUpdateHandles);
#ifdef NON_MATCHING
// 14/24 words differ
void resrcSoundPlayerSetSelectorLabel(appResrcUnit *pRes, s32 playerID, char *selector, char *label)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    sndAppPlayer *pPlayer;

    if ((s32)count < 1) {
        soundAppPlayerSetSelectorLabel(NULL, selector, label);
    } else {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        while (1) {
            pPlayer = *(sndAppPlayer **)pItem;
            if (pPlayer->playerID == playerID) {
                break;
            }
            pItem += element;
            if (!--count) {
                pPlayer = NULL;
                break;
            }
        }
        soundAppPlayerSetSelectorLabel(pPlayer, selector, label);
    }
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void resrcSoundPlayerSetSelectorLabel(appResrcUnit *pRes, s32 playerID, char *selector, char *label)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    sndAppPlayer *pPlayer;

    if ((s32)count < 1) {
        soundAppPlayerSetSelectorLabel(NULL, selector, label);
        return;
    }
    element = pPlayers->element;
    pItem = (u8 *)pPlayers->buffer;
    do {
        pPlayer = *(sndAppPlayer **)pItem;
        if (pPlayer->playerID == playerID) {
            soundAppPlayerSetSelectorLabel(pPlayer, selector, label);
            return;
        }
        pItem += element;
    } while (--count);
    soundAppPlayerSetSelectorLabel(NULL, selector, label);
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void resrcSoundPlayerSetSelectorLabel(appResrcUnit *pRes, s32 playerID, char *selector, char *label)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    sndAppPlayer *pPlayer;

    if ((s32)count < 1) {
        pPlayer = NULL;
    } else {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        while (1) {
            pPlayer = *(sndAppPlayer **)pItem;
            if (pPlayer->playerID == playerID) {
                break;
            }
            pItem += element;
            if (!--count) {
                pPlayer = NULL;
                break;
            }
        }
    }
    soundAppPlayerSetSelectorLabel(pPlayer, selector, label);
}

#else
#ifdef NON_MATCHING
// 3/24 words differ
void resrcSoundPlayerSetSelectorLabel(appResrcUnit *pRes, s32 playerID, char *selector, char *label)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    s64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;

    if ((s32)count < 1) {
        soundAppPlayerSetSelectorLabel(NULL, selector, label);
        return;
    }
    element = pPlayers->element;
    pItem = (u8 *)pPlayers->buffer;
    do {
        sndAppPlayer *pPlayer = *(sndAppPlayer **)pItem;
        if (pPlayer->playerID == playerID) {
            soundAppPlayerSetSelectorLabel(pPlayer, selector, label);
            return;
        }
        pItem += element;
    } while (--count);
    soundAppPlayerSetSelectorLabel(NULL, selector, label);
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void resrcSoundPlayerSetSelectorLabel(appResrcUnit *pRes, s32 playerID, char *selector, char *label)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    sndAppPlayer *pPlayer;

    if ((s32)count < 1) {
        soundAppPlayerSetSelectorLabel(NULL, selector, label);
    } else {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        while (1) {
            pPlayer = *(sndAppPlayer **)pItem;
            if (pPlayer->playerID == playerID) {
                break;
            }
            pItem += element;
            if (!--count) {
                pPlayer = NULL;
                break;
            }
        }
        soundAppPlayerSetSelectorLabel(pPlayer, selector, label);
    }
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void resrcSoundPlayerSetSelectorLabel(appResrcUnit *pRes, s32 playerID, char *selector, char *label)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    sndAppPlayer *pPlayer;

    if ((s32)count < 1)
    {
        soundAppPlayerSetSelectorLabel(NULL, selector, label);
    }
    else
    {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        while (1)
        {
            pPlayer = *(sndAppPlayer **)pItem;
            if (pPlayer->playerID == playerID)
            {
                break;
            }
            pItem += element;
            if (!--count)
            {
                pPlayer = NULL;
                break;
            }
        }
        soundAppPlayerSetSelectorLabel(pPlayer, selector, label);
    }
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void resrcSoundPlayerSetSelectorLabel(appResrcUnit *pRes, s32 playerID, char *selector, char *label)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    sndAppPlayer *pPlayer = NULL;

    if ((s32)count >= 1)
    {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        do
        {
            if ((*(sndAppPlayer **)pItem)->playerID == playerID)
            {
                pPlayer = *(sndAppPlayer **)pItem;
                break;
            }
            pItem += element;
        } while (--count);
    }
    soundAppPlayerSetSelectorLabel(pPlayer, selector, label);
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void resrcSoundPlayerSetSelectorLabel(appResrcUnit *pRes, s32 playerID, char *selector, char *label)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    s64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    sndAppPlayer *pPlayer;

    if ((s32)count < 1) {
        soundAppPlayerSetSelectorLabel(NULL, selector, label);
    } else {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        while (1) {
            pPlayer = *(sndAppPlayer **)pItem;
            if (pPlayer->playerID == playerID) {
                break;
            }
            pItem += element;
            if (!--count) {
                pPlayer = NULL;
                break;
            }
        }
        soundAppPlayerSetSelectorLabel(pPlayer, selector, label);
    }
}

#else
#ifdef NON_MATCHING
// 2/24 words differ
void resrcSoundPlayerSetSelectorLabel(appResrcUnit *pRes, s32 playerID, char *selector, char *label)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    sndAppPlayer *pPlayer;

    if ((s32)count < 1)
    {
        soundAppPlayerSetSelectorLabel(NULL, selector, label);
    }
    else
    {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        while (1)
        {
            pPlayer = *(sndAppPlayer **)pItem;
            if (pPlayer->playerID == playerID)
            {
                break;
            }
            pItem += element;
            if (!--count)
            {
                pPlayer = NULL;
                break;
            }
        }
        soundAppPlayerSetSelectorLabel(pPlayer, selector, label);
    }
}
#else
INCLUDE_ASM(resrcSoundPlayerSetSelectorLabel);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

s32 resrcSoundPlayerSetAisac(appResrcUnit *pRes, s32 playerID, u32 aisacId, f32 val)
{
    gfdItemArray *pPlayers = pRes->pSndPlayer;
    u64 count = (u32)pPlayers->count;
    s64 element;
    u8 *pItem;
    soundAppPlayerSource *pPlayer;

    if ((s32)count < 1) {
        pPlayer = NULL;
    } else {
        element = pPlayers->element;
        pItem = (u8 *)pPlayers->buffer;
        while (1) {
            pPlayer = *(soundAppPlayerSource **)pItem;
            if (pPlayer->playerID == playerID) {
                break;
            }
            pItem += element;
            if (!--count) {
                pPlayer = NULL;
                break;
            }
        }
    }
    return soundAppPlayerSetAisac(pPlayer, aisacId, val);
}

INCLUDE_ASM(resrcSoundMeshLinkSe);
INCLUDE_ASM(resrcSoundMeshUnlinkSe);
void resrcSoundMotionSeUpdate(appResrcUnit *pRes)
{
    gfdAnimController *pAnimCtrl;
    f32 currentTime;
    appResrcFieldMng *pFieldMng;
    appResrcSoundState *pSoundState;

    if (pRes != NULL && (pRes->animFlags & 1) != 0) {
        pAnimCtrl = appResrcGetAnimCtrl(pRes);
        if (pAnimCtrl != NULL && pAnimCtrl->baseArray != NULL) {
            currentTime = appResrcAnimationGetCurrentTime(pRes, 0);
            if (currentTime >= 0.0f && (pRes->animFlags & 2) == 0) {
                soundAppPlayerPlay(pRes->pSndAppPlayer, (u16)pRes->soundId, 0);
                pFieldMng = appResrcFieldMngGet();
                if (pFieldMng != NULL) {
                    pSoundState = pFieldMng->pSoundState;
                    if (pSoundState != NULL) {
                        if (((pSoundState->pFlags)[5] & 4) != 0) {
                            soundAppPlayerPausePlayback(pRes->pSndAppPlayer, 1);
                        }
                    }
                }
                pRes->animFlags |= 2;
            }
            if (currentTime < pRes->lastAnimTime) {
                pRes->animFlags &= ~2;
            }
            pRes->lastAnimTime = currentTime;
        }
    }
}

INCLUDE_ASM(resrcSoundEnvSetup);
INCLUDE_ASM(resrcSoundEnvPlayerDestroyAll);
INCLUDE_ASM(resrcSoundEnvPlayerUpdate);
INCLUDE_ASM(resrcSoundFieldEnvUpdate);
INCLUDE_ASM(resrcSoundCharPlayerDestroyAll);
INCLUDE_ASM(resrcSoundBgEnvPlayUpdate_pntHit);
INCLUDE_ASM(resrcSoundBgEnvPlayUpdate_lineHit);
INCLUDE_ASM(resrcSoundBgEnvPlayUpdatePlayerHit);
INCLUDE_ASM(resrcSoundSeStopById);
#ifdef NON_MATCHING
// 24/56 words differ
s32 resrcSoundSePlayById(resrcSoundHoldPlay *pHold, s32 cueId, s32 labelId, char *selector, char *label)
{
    resrcSoundSlotCue *pSound;
    s32 result = 0;

    if (pHold == NULL)
    {
        return 0;
    }
    if ((u64)pHold->resId >> 58 != 11 || pHold->pRes == NULL)
    {
        return 0;
    }
    pSound = pHold->pRes->pSound;
    if (pSound->pPlayer == NULL)
    {
        return 0;
    }
    if ((pSound->flags & 0x17) == 0 && pSound->cueId == -1 && pSound->labelId == -1 &&
        !(soundAppPlayerCheckPlay(pSound->pPlayer) & 1))
    {
        soundAppPlayerSetBank(pSound->pPlayer, labelId);
        if (selector != NULL)
        {
            soundAppPlayerSetSelectorLabel(pSound->pPlayer, selector, label);
        }
        else
        {
            soundAppPlayerResetSelectorLabel(pSound->pPlayer);
        }
        soundAppPlayerPlay(pSound->pPlayer, cueId, 0);
        pSound->cueId = cueId;
        pSound->labelId = labelId;
        result = 1;
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 24/56 words differ
s32 resrcSoundSePlayById(resrcSoundHoldPlay *pHold, s32 cueId, s32 labelId, char *selector, char *label)
{
    resrcSoundSlotCue *pSound;

    if (pHold == NULL)
    {
        return 0;
    }
    if ((u64)pHold->resId >> 58 != 11 || pHold->pRes == NULL)
    {
        return 0;
    }
    pSound = pHold->pRes->pSound;
    if (pSound->pPlayer == NULL)
    {
        return 0;
    }
    if ((pSound->flags & 0x17) != 0 || pSound->cueId != -1 || pSound->labelId != -1)
    {
        return 0;
    }
    if (!(soundAppPlayerCheckPlay(pSound->pPlayer) & 1))
    {
        soundAppPlayerSetBank(pSound->pPlayer, labelId);
        if (selector != NULL)
        {
            soundAppPlayerSetSelectorLabel(pSound->pPlayer, selector, label);
        }
        else
        {
            soundAppPlayerResetSelectorLabel(pSound->pPlayer);
        }
        soundAppPlayerPlay(pSound->pPlayer, cueId, 0);
        pSound->cueId = cueId;
        pSound->labelId = labelId;
        return 1;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 24/56 words differ
s32 resrcSoundSePlayById(resrcSoundHoldPlay *pHold, s32 cueId, s32 labelId, char *selector, char *label)
{
    resrcSoundSlotCue *pSound;
    s32 result = 0;

    if (pHold && (u64)pHold->resId >> 58 == 11 && pHold->pRes) {
        pSound = pHold->pRes->pSound;
        if (pSound->pPlayer && (pSound->flags & 0x17) == 0 && pSound->cueId == -1 && pSound->labelId == -1
            && !(soundAppPlayerCheckPlay(pSound->pPlayer) & 1)) {
            soundAppPlayerSetBank(pSound->pPlayer, labelId);
            if (selector) {
                soundAppPlayerSetSelectorLabel(pSound->pPlayer, selector, label);
            } else {
                soundAppPlayerResetSelectorLabel(pSound->pPlayer);
            }
            soundAppPlayerPlay(pSound->pPlayer, cueId, 0);
            pSound->cueId = cueId;
            pSound->labelId = labelId;
            result = 1;
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 24/56 words differ
s32 resrcSoundSePlayById(resrcSoundHoldPlay *pHold, s32 cueId, s32 labelId, char *selector, char *label)
{
    resrcSoundSlotCue *pSound;
    s32 result = 0;

    if (pHold != NULL && (u64)pHold->resId >> 58 == 11 && pHold->pRes != NULL)
    {
        pSound = pHold->pRes->pSound;
        if (pSound->pPlayer != NULL && (pSound->flags & 0x17) == 0 && pSound->cueId == -1 &&
            pSound->labelId == -1 && !(soundAppPlayerCheckPlay(pSound->pPlayer) & 1))
        {
            soundAppPlayerSetBank(pSound->pPlayer, labelId);
            if (selector != NULL)
            {
                soundAppPlayerSetSelectorLabel(pSound->pPlayer, selector, label);
            }
            else
            {
                soundAppPlayerResetSelectorLabel(pSound->pPlayer);
            }
            soundAppPlayerPlay(pSound->pPlayer, cueId, 0);
            pSound->cueId = cueId;
            pSound->labelId = labelId;
            result = 1;
        }
    }
    return result;
}
#else
INCLUDE_ASM(resrcSoundSePlayById);
#endif

#endif

#endif

#endif

INCLUDE_ASM(resrcSndBgenvTaskCreate);
INCLUDE_ASM(bgenvUpdate);
INCLUDE_ASM(bgenvShutdown);
