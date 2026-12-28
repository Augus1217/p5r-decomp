#include "include_asm.h"
#include "app/sound/soundManager.h"
#include "app/unknown/sndPlayer.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(soundManagerInitialize);
INCLUDE_ASM(seqSndMng);
void reqSndMngReadFile(soundManagerBank *read_type)
{
    soundManagerBankSlot *bank = soundManagerGetBank(read_type->bankId, NULL);

    if (bank->entryCount != 0)
    {
        if (bank->entryCount != 3)
        {
            return;
        }
        freeSndMngReadFile(read_type->bankId);
    }
    j_memcpy_got(&bank->unk4[4], read_type, 0x230);
    bank->entryCount = 1;
}

INCLUDE_ASM(soundManagerGetBank);
char freeSndMngReadFile(s32 bankId)
{
    s32 slotIndex;
    soundManagerBankSlot *bank = soundManagerGetBank(bankId, &slotIndex);

    if (bank->entryCount == 0)
    {
        return 1;
    }
    if (bank->entryCount == 3 && freeAcbAwbAdx2(slotIndex) == 1)
    {
        bank->entryCount = 0;
        return 1;
    }
    return 0;
}

INCLUDE_ASM(setParamReadTypeAcb);
INCLUDE_ASM(setParamReadTypeAcbAwb);
bool chkSndMngReadFile(s32 bankId)
{
    s32 entryCount = soundManagerGetBank(bankId, NULL)->entryCount;
    if (entryCount != 3 && entryCount != 0)
    {
        return false;
    }
    return true;
}

s32 soundManagerCheckBankLoaded(s32 acbTypeId)
{
    return soundManagerGetBank(acbTypeId, NULL)->entryCount != 0;
}

INCLUDE_ASM(chkPlayingSndMng);
INCLUDE_ASM(createPlayerSndMng);
INCLUDE_ASM(releasePlayerSndMng);
s32 setPlayerBankDataSndMng(s32 fileBankId, s32 playerGrpNum, s32 playerNum)
{
    soundManagerPlayerSlot *slot = soundAppPlayerSlots;
    s32 slotIndex;
    s64 i;

    if (soundManagerGetBank(fileBankId, &slotIndex)->entryCount != 3)
    {
        return -1;
    }
    for (i = 0; i < 256; i++, slot++)
    {
        if (slot->active && slot->playerGrp == playerGrpNum && slot->playerNum == playerNum)
        {
            break;
        }
    }
    sndPlayerSetBank(slotIndex, i);
    return 0;
}

INCLUDE_ASM(setPlayerTypeSndMng);
INCLUDE_ASM(soundManagerSetAsrRack);
bool soundAppPlayerIsPlayingCore(s32 groupId, s32 playerId)
{
    soundManagerPlayerSlot *slot = soundAppPlayerSlots;
    s64 i;

    for (i = 0; i < 256; i++, slot++)
    {
        if (slot->active && slot->playerGrp == groupId && slot->playerNum == playerId)
        {
            return sndPlaybackIsPlaying(i);
        }
    }
    return false;
}

INCLUDE_ASM(soundAppPlayerResumeCore);
INCLUDE_ASM(soundManagerSetPlayerPause);
INCLUDE_ASM(soundManagerSetPlayerIgnoreGroupControl);
INCLUDE_ASM(__playWithStartTimeSndMng);
INCLUDE_ASM(soundManagerPlayHandler1);
#ifdef NON_MATCHING
// 43/59 words differ
s64 soundManagerPlayHandler2(s32 playerIdx, soundManagerPlayRequestView *pRequest, u32 startTime)
{
    s32 wait;
    s32 fade;
    s32 next;

    switch (pRequest->state) {
    case 1:
        pRequest->requestStartTime = startTime;
        pRequest->state = 3;
        break;
    case 2:
        wait = pRequest->waitFrame;
        fade = pRequest->fadeFrame;
        pRequest->requestStartTime = startTime;
        pRequest->state = 3;
        pRequest->waitFrame = 30;
        next = 30 / wait * (wait - fade);
        pRequest->fadeFrame = next;
        if (next >= 30) {
            pRequest->waitFrame = next;
        }
        break;
    case 0:
        if (sndPlayerGetActive(playerIdx) & 1) {
            if (pRequest->lastStartTime != startTime) {
                pRequest->requestStartTime = startTime;
                pRequest->fadeFrame = 0;
                pRequest->state = 3;
                pRequest->waitFrame = 30;
            }
        } else {
            __reqSoundAdx2withStartTime(playerIdx, startTime, pRequest->startTime, 1, 0);
            pRequest->lastStartTime = startTime;
        }
        break;
    case 3:
    case 4:
        pRequest->requestStartTime = startTime;
        break;
    default:
        return 0;
    }
    return 0;
}

#else
INCLUDE_ASM(soundManagerPlayHandler2);
#endif

INCLUDE_ASM(soundManagerStartRequest);
#ifdef NON_MATCHING
// 1/11 words differ
s64 soundManagerPlayHandlerA(s32 playerIdx, soundManagerPlaySimpleView *pSimple, u32 startTime, s64 a3, bool a4)
{
    __reqSoundAdx2withStartTime(playerIdx, startTime, pSimple->startTime, a4 & 1, 0);
    return 0;
}

#else
INCLUDE_ASM(soundManagerPlayHandlerA);
#endif

#ifdef NON_MATCHING
// 43/59 words differ
s64 soundManagerPlayHandler3(s32 playerIdx, soundManagerPlayRequestView *pRequest, u32 startTime)
{
    s32 wait;
    s32 fade;
    s32 next;

    switch (pRequest->state) {
    case 1:
        pRequest->requestStartTime = startTime;
        pRequest->state = 3;
        break;
    case 2:
        wait = pRequest->waitFrame;
        fade = pRequest->fadeFrame;
        pRequest->requestStartTime = startTime;
        pRequest->state = 3;
        pRequest->waitFrame = 30;
        next = 30 / wait * (wait - fade);
        pRequest->fadeFrame = next;
        if (next >= 30) {
            pRequest->waitFrame = next;
        }
        break;
    case 0:
        if (sndPlayerGetActive(playerIdx) & 1) {
            if (pRequest->lastStartTime != startTime) {
                pRequest->requestStartTime = startTime;
                pRequest->fadeFrame = 0;
                pRequest->state = 3;
                pRequest->waitFrame = 30;
            }
        } else {
            __reqSoundAdx2withStartTime(playerIdx, startTime, pRequest->startTime, 1, 0);
            pRequest->lastStartTime = startTime;
        }
        break;
    case 3:
    case 4:
        pRequest->requestStartTime = startTime;
        break;
    default:
        return 0;
    }
    return 0;
}

#else
INCLUDE_ASM(soundManagerPlayHandler3);
#endif

INCLUDE_ASM(soundManagerStartRequestEx);
#ifdef NON_MATCHING
// 1/11 words differ
s64 soundManagerPlayHandlerB(s32 playerIdx, soundManagerPlaySimpleView2 *pSimple, u32 startTime, s64 a3, bool a4)
{
    __reqSoundAdx2withStartTime(playerIdx, startTime, pSimple->startTime, a4 & 1, 0);
    return 0;
}

#else
INCLUDE_ASM(soundManagerPlayHandlerB);
#endif

#ifdef NON_MATCHING
// 43/59 words differ
s64 soundManagerPlayHandler4(s32 playerIdx, soundManagerPlayRequestView *pRequest, u32 startTime)
{
    s32 wait;
    s32 fade;
    s32 next;

    switch (pRequest->state) {
    case 1:
        pRequest->requestStartTime = startTime;
        pRequest->state = 3;
        break;
    case 2:
        wait = pRequest->waitFrame;
        fade = pRequest->fadeFrame;
        pRequest->requestStartTime = startTime;
        pRequest->state = 3;
        pRequest->waitFrame = 30;
        next = 30 / wait * (wait - fade);
        pRequest->fadeFrame = next;
        if (next >= 30) {
            pRequest->waitFrame = next;
        }
        break;
    case 0:
        if (sndPlayerGetActive(playerIdx) & 1) {
            if (pRequest->lastStartTime != startTime) {
                pRequest->requestStartTime = startTime;
                pRequest->fadeFrame = 0;
                pRequest->state = 3;
                pRequest->waitFrame = 30;
            }
        } else {
            __reqSoundAdx2withStartTime(playerIdx, startTime, pRequest->startTime, 1, 0);
            pRequest->lastStartTime = startTime;
        }
        break;
    case 3:
    case 4:
        pRequest->requestStartTime = startTime;
        break;
    default:
        return 0;
    }
    return 0;
}

#else
INCLUDE_ASM(soundManagerPlayHandler4);
#endif

INCLUDE_ASM(startPrepareSndMng);
void soundAppPlayerPauseCore(s32 groupId, s32 playerId, s32 fadeTime)
{
    soundManagerPlayerSlot *slot;
    s32 i;

    for (i = 0; i < 256; i++)
    {
        slot = &soundAppPlayerSlots[i];
        if (slot->active && slot->playerGrp == groupId && slot->playerNum == playerId)
        {
            break;
        }
    }
    if (i == 256)
    {
        return;
    }
    if (slot->state == 3 || slot->state == 4)
    {
        slot->pause = 1;
        slot->pauseFade = fadeTime;
    }
    else
    {
        slot->state = 2;
        slot->fadeTimer = 0;
        slot->fadeoutTime = fadeTime;
    }
}

INCLUDE_ASM(fadeOutSndMng);
INCLUDE_ASM(stopSndMng);
INCLUDE_ASM(setVolumeSndMng);
s32 setAisacSndMng(s32 playerGrp, s32 playerNum, s32 aisacId, f32 val)
{
    soundManagerPlayerSlot *slot = soundAppPlayerSlots;
    s64 i;

    for (i = 0; i < 256; i++, slot++)
    {
        if (slot->active && slot->playerGrp == playerGrp && slot->playerNum == playerNum)
        {
            break;
        }
    }
    return setAisacSoundAdx2(i, (u32)aisacId, val);
}

INCLUDE_ASM(set3DHandlerSndMng);
INCLUDE_ASM(create3DSourceSndMng);
INCLUDE_ASM(release3DSourceSndMng);
INCLUDE_ASM(create3DListenerSndMng);
INCLUDE_ASM(update3DSorceSndMng);
INCLUDE_ASM(setPos3DSorceSndMng);
INCLUDE_ASM(setMinMax3DSorceSndMng);
INCLUDE_ASM(update3DListenerSndMng);
INCLUDE_ASM(setPos3DListenerSndMng);
INCLUDE_ASM(setOrientation3DListenerSndMng);
INCLUDE_ASM(setDistanceFactor3DListenerSndMng);
bool chkCueIDSndMng(s32 playerGrp, s32 playerNum, s32 Num)
{
    soundManagerPlayerSlot *slot = soundAppPlayerSlots;
    s64 i;

    for (i = 0; i < 256; i++, slot++)
    {
        if (slot->active && slot->playerGrp == playerGrp && slot->playerNum == playerNum)
        {
            return sndPlayerHasCue(i, (u32)Num);
        }
    }
    return false;
}

void soundAppPlayerGetAcbInfoCueIdCore(s32 groupId, s32 playerId, u32 cueId, void *pInfo)
{
    soundManagerPlayerSlot *slot = soundAppPlayerSlots;
    s64 i;

    for (i = 0; i < 256; i++, slot++)
    {
        if (slot->active && slot->playerGrp == groupId && slot->playerNum == playerId)
        {
            getAcbInfoCueIdSoundAdx2(i, cueId, (s64)pInfo);
            return;
        }
    }
}

f32 soundManagerGetCueLength(s32 groupId, s32 cueId, u32 index)
{
    soundManagerPlayerSlot *slot = soundAppPlayerSlots;
    s64 i;

    for (i = 0; i < 256; i++, slot++)
    {
        if (slot->active && slot->playerGrp == groupId && slot->playerNum == cueId)
        {
            return sndPlayerGetCueLength(i, index);
        }
    }
    return 0.0f;
}

void soundEAB840()
{
}

INCLUDE_ASM(soundChkCueLengthUnknown);
void soundEAB890()
{
}

void soundEAB8A0(u32 *a0, u32 *a1)
{
    *a0 = 0;
    *a1 = 0;
}
