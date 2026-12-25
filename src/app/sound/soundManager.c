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
char chkSndMngReadFile(s32 bankId)
{
    s32 entryCount = soundManagerGetBank(bankId, NULL)->entryCount;
    if (entryCount != 3 && entryCount != 0)
    {
        return 0;
    }
    return 1;
}

s32 soundManagerCheckBankLoaded(s32 acbTypeId)
{
    return soundManagerGetBank(acbTypeId, NULL)->entryCount != 0;
}

INCLUDE_ASM(chkPlayingSndMng);
INCLUDE_ASM(createPlayerSndMng);
INCLUDE_ASM(releasePlayerSndMng);
INCLUDE_ASM(setPlayerBankDataSndMng);
INCLUDE_ASM(setPlayerTypeSndMng);
INCLUDE_ASM(soundManagerSetAsrRack);
INCLUDE_ASM(soundAppPlayerIsPlayingCore);
INCLUDE_ASM(soundAppPlayerResumeCore);
INCLUDE_ASM(soundManagerSetPlayerPause);
INCLUDE_ASM(soundManagerSetPlayerIgnoreGroupControl);
INCLUDE_ASM(__playWithStartTimeSndMng);
INCLUDE_ASM(soundManagerPlayHandler1);
#ifdef NON_MATCHING
// 43/59 words differ
s64 soundManagerPlayHandler2(s32 playerIdx, soundManagerPlayRequestView *a1, u32 a2)
{
    s32 wait;
    s32 fade;
    s32 next;

    switch (a1->state) {
    case 1:
        a1->requestStartTime = a2;
        a1->state = 3;
        break;
    case 2:
        wait = a1->waitFrame;
        fade = a1->fadeFrame;
        a1->requestStartTime = a2;
        a1->state = 3;
        a1->waitFrame = 30;
        next = 30 / wait * (wait - fade);
        a1->fadeFrame = next;
        if (next >= 30) {
            a1->waitFrame = next;
        }
        break;
    case 0:
        if (sndPlayerGetActive(playerIdx) & 1) {
            if (a1->lastStartTime != a2) {
                a1->requestStartTime = a2;
                a1->fadeFrame = 0;
                a1->state = 3;
                a1->waitFrame = 30;
            }
        } else {
            __reqSoundAdx2withStartTime(playerIdx, a2, a1->startTime, 1, 0);
            a1->lastStartTime = a2;
        }
        break;
    case 3:
    case 4:
        a1->requestStartTime = a2;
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
s64 soundManagerPlayHandlerA(s32 playerIdx, soundManagerPlaySimpleView *a1, u32 a2, s64 a3, bool a4)
{
    __reqSoundAdx2withStartTime(playerIdx, a2, a1->startTime, a4 & 1, 0);
    return 0;
}

#else
INCLUDE_ASM(soundManagerPlayHandlerA);
#endif

#ifdef NON_MATCHING
// 43/59 words differ
s64 soundManagerPlayHandler3(s32 playerIdx, soundManagerPlayRequestView *a1, u32 a2)
{
    s32 wait;
    s32 fade;
    s32 next;

    switch (a1->state) {
    case 1:
        a1->requestStartTime = a2;
        a1->state = 3;
        break;
    case 2:
        wait = a1->waitFrame;
        fade = a1->fadeFrame;
        a1->requestStartTime = a2;
        a1->state = 3;
        a1->waitFrame = 30;
        next = 30 / wait * (wait - fade);
        a1->fadeFrame = next;
        if (next >= 30) {
            a1->waitFrame = next;
        }
        break;
    case 0:
        if (sndPlayerGetActive(playerIdx) & 1) {
            if (a1->lastStartTime != a2) {
                a1->requestStartTime = a2;
                a1->fadeFrame = 0;
                a1->state = 3;
                a1->waitFrame = 30;
            }
        } else {
            __reqSoundAdx2withStartTime(playerIdx, a2, a1->startTime, 1, 0);
            a1->lastStartTime = a2;
        }
        break;
    case 3:
    case 4:
        a1->requestStartTime = a2;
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
s64 soundManagerPlayHandlerB(s32 playerIdx, soundManagerPlaySimpleView2 *a1, u32 a2, s64 a3, bool a4)
{
    __reqSoundAdx2withStartTime(playerIdx, a2, a1->startTime, a4 & 1, 0);
    return 0;
}

#else
INCLUDE_ASM(soundManagerPlayHandlerB);
#endif

#ifdef NON_MATCHING
// 43/59 words differ
s64 soundManagerPlayHandler4(s32 playerIdx, soundManagerPlayRequestView *a1, u32 a2)
{
    s32 wait;
    s32 fade;
    s32 next;

    switch (a1->state) {
    case 1:
        a1->requestStartTime = a2;
        a1->state = 3;
        break;
    case 2:
        wait = a1->waitFrame;
        fade = a1->fadeFrame;
        a1->requestStartTime = a2;
        a1->state = 3;
        a1->waitFrame = 30;
        next = 30 / wait * (wait - fade);
        a1->fadeFrame = next;
        if (next >= 30) {
            a1->waitFrame = next;
        }
        break;
    case 0:
        if (sndPlayerGetActive(playerIdx) & 1) {
            if (a1->lastStartTime != a2) {
                a1->requestStartTime = a2;
                a1->fadeFrame = 0;
                a1->state = 3;
                a1->waitFrame = 30;
            }
        } else {
            __reqSoundAdx2withStartTime(playerIdx, a2, a1->startTime, 1, 0);
            a1->lastStartTime = a2;
        }
        break;
    case 3:
    case 4:
        a1->requestStartTime = a2;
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
INCLUDE_ASM(soundAppPlayerPauseCore);
INCLUDE_ASM(fadeOutSndMng);
INCLUDE_ASM(stopSndMng);
INCLUDE_ASM(setVolumeSndMng);
INCLUDE_ASM(setAisacSndMng);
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
INCLUDE_ASM(chkCueIDSndMng);
INCLUDE_ASM(soundAppPlayerGetAcbInfoCueIdCore);
INCLUDE_ASM(soundManagerGetCueLength);
INCLUDE_ASM(soundEAB840);
INCLUDE_ASM(soundChkCueLengthUnknown);
INCLUDE_ASM(soundEAB890);
void soundEAB8A0(u32 *a0, u32 *a1)
{
    *a0 = 0;
    *a1 = 0;
}
