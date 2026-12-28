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

#ifdef NON_MATCHING
// 21/104 words differ
bool chkPlayingSndMng(s32 playerGrp, s32 playerNum, s32 reqId)
{
    soundManagerPlayerSlot *slot = soundAppPlayerSlots;
    s64 i;

    for (i = 0; i < 256; i++, slot++)
    {
        if (slot->active && slot->playerGrp == playerGrp && slot->playerNum == playerNum)
        {
            if (slot->playerType == 5 || slot->playerType == 2)
            {
                return (sndPlayerGetActive(i) & 1) != 0 || slot->isPrepared != 0;
            }
            return sndPlayerGetActive(i);
        }
    }
    return false;
}

#else
INCLUDE_ASM(chkPlayingSndMng);
#endif

INCLUDE_ASM(createPlayerSndMng);
#ifdef NON_MATCHING
// 19/52 words differ
s32 releasePlayerSndMng(s32 playerGrpNum, s32 playerNum)
{
    soundManagerPlayerSlot *slot = soundAppPlayerSlots;
    s32 result = -1;
    s64 i;

    for (i = 0; i < 256; i++, slot++)
    {
        if (slot->active && slot->playerGrp == playerGrpNum && slot->playerNum == playerNum)
        {
            s32 state = slot->releaseState;

            if (state != 3 && state != 0)
            {
                return -2;
            }
            if ((sndPlayerGetActive(i) & 1) == 0)
            {
                slot->releaseState = 0;
                slot->active = 0;
                sndPlayerSetBank(-1, i);
                return 0;
            }
            sndPlayerSetBank(-1, i);
            result = 0;
            slot->active = 0;
            break;
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 19/52 words differ
s32 releasePlayerSndMng(s32 playerGrpNum, s32 playerNum)
{
    soundManagerPlayerSlot *slot = soundAppPlayerSlots;
    s32 result = -1;
    s64 i;

    for (i = 0; i < 256; i++, slot++)
    {
        if (slot->active && slot->playerGrp == playerGrpNum && slot->playerNum == playerNum)
        {
            s32 state = slot->releaseState;

            if (state != 3 && state != 0)
            {
                return -2;
            }
            if (!(sndPlayerGetActive(i) & 1))
            {
                slot->releaseState = 0;
                slot->active = 0;
                sndPlayerSetBank(-1, i);
                return 0;
            }
            sndPlayerSetBank(-1, i);
            result = 0;
            slot->active = 0;
            return result;
        }
    }
    return result;
}
#else
INCLUDE_ASM(releasePlayerSndMng);
#endif

#endif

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

s32 setPlayerTypeSndMng(s32 playerGrpNum, s32 playerNum, s32 playerType)
{
    s64 i;

    for (i = 0; i < 256; i++)
    {
        soundManagerPlayerSlot *slot = &soundAppPlayerSlots[i];

        if (slot->active && slot->playerGrp == playerGrpNum && slot->playerNum == playerNum)
        {
            slot->playerType = playerType;
            return 0;
        }
    }
    return -1;
}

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

s32 soundAppPlayerResumeCore(s32 groupId, s32 playerId)
{
    soundManagerPlayerSlot *slot = soundAppPlayerSlots;
    s64 i;

    for (i = 0; i < 256; i++, slot++)
    {
        if (slot->active && slot->playerGrp == groupId && slot->playerNum == playerId)
        {
            slot->resumed = 1;
            return sndPlaybackResume(i);
        }
    }
    return -1;
}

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

#ifdef NON_MATCHING
// 16/40 words differ
s64 startPrepareSndMng(s32 playerGrp, s32 playerNum)
{
    soundManagerPlayerSlot *slot = soundAppPlayerSlots;
    s64 i;
    s64 playTime;

    for (i = 0; i < 256; i++, slot++)
    {
        if (slot->active && slot->playerGrp == playerGrp && slot->playerNum == playerNum)
        {
            break;
        }
    }
    if (i == 256)
    {
        return 0;
    }
    playTime = sndPlayerGetPlayTime(i);
    if (playTime == -1)
    {
        playTime = slot->playTime;
    }
    else if (playTime == -2)
    {
        return soundManagerBgmPlayTime;
    }
    soundManagerBgmPlayTime = playTime;
    return playTime;
}

#else
INCLUDE_ASM(startPrepareSndMng);
#endif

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

#ifdef NON_MATCHING
// 22/172 words differ
void fadeOutSndMng(s32 group, s32 player, s32 fadeoutTime)
{
    s64 i;

    for (i = 0; i < 256; i++)
    {
        soundManagerPlayerSlot *slot = &soundAppPlayerSlots[i];

        if (slot->active && slot->playerGrp == group && slot->playerNum == player)
        {
            s32 oldTime;
            s32 elapsed;

            switch (slot->state)
            {
            case 0:
                slot->fadeoutTime = fadeoutTime;
                slot->fadeTimer = 0;
                slot->state = 1;
                break;
            case 2:
                oldTime = slot->fadeoutTime;
                elapsed = oldTime - slot->fadeTimer;
                slot->fadeoutTime = fadeoutTime;
                goto rescale;
            case 3:
                oldTime = slot->fadeoutTime;
                elapsed = slot->fadeTimer;
                slot->fadeoutTime = fadeoutTime;
            rescale:
                slot->fadeTimer = elapsed * fadeoutTime / oldTime;
                slot->state = 1;
                break;
            case 4:
                slot->state = 0;
                break;
            }
            return;
        }
    }
}

#else
#ifdef NON_MATCHING
// 9/44 words differ
void fadeOutSndMng(s32 group, s32 player, s32 fadeoutTime)
{
    s64 i;

    for (i = 0; i < 256; i++)
    {
        soundManagerPlayerSlot *slot = &soundAppPlayerSlots[i];

        if (slot->active && slot->playerGrp == group && slot->playerNum == player)
        {
            s32 oldTime;
            s32 timer;
            s32 elapsed;

            switch (slot->state)
            {
            case 0:
                slot->fadeoutTime = fadeoutTime;
                slot->fadeTimer = 0;
                slot->state = 1;
                break;
            case 2:
                oldTime = slot->fadeoutTime;
                timer = slot->fadeTimer;
                slot->fadeoutTime = fadeoutTime;
                elapsed = oldTime - timer;
                goto rescale;
            case 3:
                oldTime = slot->fadeoutTime;
                elapsed = slot->fadeTimer;
                slot->fadeoutTime = fadeoutTime;
            rescale:
                slot->fadeTimer = elapsed * fadeoutTime / oldTime;
                slot->state = 1;
                break;
            case 4:
                slot->state = 0;
                break;
            default:
                return;
            }
            return;
        }
    }
}
#else
INCLUDE_ASM(fadeOutSndMng);
#endif

#endif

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
#ifdef NON_MATCHING
// 2/44 words differ
s32 create3DSourceSndMng(s32 sourceId)
{
    s32 freeIndex = -1;
    s32 result;
    s64 i;

    for (i = 0; i < 256; i++)
    {
        soundManagerSource3D *source = &soundManagerSourceData[i];

        if (source->active)
        {
            if (source->sourceId == sourceId)
            {
                return 0;
            }
        }
        else
        {
            freeIndex = i;
        }
    }
    if (freeIndex == -1)
    {
        return -1;
    }
    result = 1;
    soundManagerSource3D *source = &soundManagerSourceData[freeIndex];

    source->sourceId = sourceId;
    source->active = result;
    setDefaultSorce3DSoundAdx2(freeIndex);
    return result;
}

#else
#ifdef NON_MATCHING
// 2/44 words differ
s32 create3DSourceSndMng(s32 sourceId)
{
    s32 freeIndex = -1;
    s64 i;

    for (i = 0; i < 256; i++)
    {
        soundManagerSource3D *source = &soundManagerSourceData[i];

        if (source->active)
        {
            if (source->sourceId == sourceId)
            {
                return 0;
            }
        }
        else
        {
            freeIndex = i;
        }
    }
    if (freeIndex == -1)
    {
        return -1;
    }
    soundManagerSource3D *source = &soundManagerSourceData[freeIndex];

    source->sourceId = sourceId;
    source->active = 1;
    setDefaultSorce3DSoundAdx2(freeIndex);
    return 1;
}
#else
INCLUDE_ASM(create3DSourceSndMng);
#endif

#endif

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
