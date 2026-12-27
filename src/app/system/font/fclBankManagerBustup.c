#include "include_asm.h"
#include "app/system/font/fclBankManagerBustup.h"

INCLUDE_ASM(fclBankManagerInitialize);
INCLUDE_ASM(fldBustupInitReadTaskStart);
INCLUDE_ASM(fldBustupInitReadTaskUpdate);
void fclBankManagerNop()
{
}

INCLUDE_ASM(fclBankManagerStartLipAnim);
INCLUDE_ASM(fclBankManagerLipAnimUpdate);
INCLUDE_ASM(fclBankManagerTaskDestroy);
INCLUDE_ASM(fclBankManagerStopLipAnim);
INCLUDE_ASM(fclBankManagerResetData);
INCLUDE_ASM(fclBankManagerDraw);
INCLUDE_ASM(fclBankManagerSetInitData);
INCLUDE_ASM(fclBankManagerSetInitBuffer);
#ifdef NON_MATCHING
// 2/8 words differ
void fclBankManagerSetStateFinish(s64 slot)
{
    fclBankManagerSlots[1500 * (s16)slot] = 5;
}

#else
INCLUDE_ASM(fclBankManagerSetStateFinish);
#endif

INCLUDE_ASM(fclBankManagerLoadBustup);
INCLUDE_ASM(itfBustupInitParam);
INCLUDE_ASM(itfBustupInitDefaultParam);
#ifdef NON_MATCHING
// 2/9 words differ
bool fclBankManagerIsSlotLoaded(s64 slot)
{
    return *(s32 *)&fclBankManagerSlots[1500 * (s16)slot + 260] != 0;
}

#else
bool fclBankManagerIsSlotLoaded(s64 slot)
{
    s64 index = 1500 * (s64)(s16)slot;

    return *(u32 *)&fclBankManagerSlots[index + 260] != 0;
}

#endif

INCLUDE_ASM(fclBankManagerSetSlotAlpha);
INCLUDE_ASM(fclBankManagerSetLipState);
INCLUDE_ASM(fclBankManagerQueueSlot);
INCLUDE_ASM(itfBustupSetStateReady);
INCLUDE_ASM(fclBankManagerGetSlotPos);
#ifdef NON_MATCHING
// 14/16 words differ
bool itfBustupIsStateReady(u16 slot)
{
    if ((u16)slot > 3u)
    {
        return 0;
    }
    return fclBankManagerSlots[1500 * (u64)(u16)slot] == 3;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
bool itfBustupIsStateReady(u16 slot)
{
    if ((u16)slot > 3)
    {
        return 0;
    }
    return fclBankManagerSlots[1500 * (u16)slot] == 3;
}

#else
#ifdef NON_MATCHING
// 14/16 words differ
bool itfBustupIsStateReady(u16 slot)
{
    u16 index = (u16)slot;

    if (index > 3)
    {
        return 0;
    }
    return fclBankManagerSlots[(u64)index * 1500] == 3;
}
#else
INCLUDE_ASM(itfBustupIsStateReady);
#endif

#endif

#endif

INCLUDE_ASM(fclBankManagerGetSlotLayout);
INCLUDE_ASM(itfMsgSetSlotParam);
INCLUDE_ASM(fclBankManagerClearSlotFlag);
INCLUDE_ASM(fclBankManagerSetSlotFlag);
INCLUDE_ASM(itfBustupDrawTask);
INCLUDE_ASM(itfBustupEffectUpdate);
INCLUDE_ASM(itfBustupDrawFrame);
INCLUDE_ASM(itfBustupDrawUnit);
INCLUDE_ASM(itfBustupDrawPart);
INCLUDE_ASM(itfBustupEffectInitParticle);
INCLUDE_ASM(itfBustupEffectDrawTriangles);
INCLUDE_ASM(itfBustupEffectInitParamList);
INCLUDE_ASM(itfBustupLogAddCount);
INCLUDE_ASM(fclBankManagerCreateData);
INCLUDE_ASM(fldBustupParamReadRequest);
#ifdef NON_MATCHING
// 2/32 words differ
s32 fldBustupParamReadCheck(void)
{
    fldBustupParamData *pParams = fldBustupParams;
    s32 result;

    if ((pParams->isLoaded & 1) != 0)
    {
        return 1;
    }
    if (pParams->pKeyTable == 0)
    {
        result = readCheckPakFile(pParams->pBustupParamPak);
        if (result == 0)
        {
            return result;
        }
        fldBustupParamSetup();
        pParams = fldBustupParams;
    }
    if (pParams->pEyePlayEntries == NULL)
    {
        result = readCheckPakFile(pParams->pEyePlayParamPak);
        if (result == 0)
        {
            return result;
        }
        fldBustupEyePlayParamSetup();
        pParams = fldBustupParams;
    }
    pParams->isLoaded |= 1;
    return 1;
}

#else
s32 fldBustupParamReadCheck(void)
{
    fldBustupParamData *pParams = fldBustupParams;
    s32 result;

    if ((pParams->isLoaded & 1) != 0)
    {
        return 1;
    }
    if (pParams->pKeyTable == 0)
    {
        result = readCheckPakFile(pParams->pBustupParamPak);
        if (result == 0)
        {
            return result;
        }
        fldBustupParamSetup();
        pParams = fldBustupParams;
        if (pParams->pEyePlayEntries != NULL)
        {
            goto done;
        }
    }
    else if (pParams->pEyePlayEntries != NULL)
    {
        goto done;
    }
    result = readCheckPakFile(pParams->pEyePlayParamPak);
    if (result == 0)
    {
        return result;
    }
    fldBustupEyePlayParamSetup();
    pParams = fldBustupParams;
done:
    *(u32 *)&pParams->isLoaded |= 1;
    return 1;
}

#endif

INCLUDE_ASM(fldBustupParamSetup);
INCLUDE_ASM(fldBustupEyePlayParamSetup);
INCLUDE_ASM(fclBankManagerFindBustupEntry);
INCLUDE_ASM(fclBankManagerFindEntryById);
INCLUDE_ASM(frFontBustupGetFlags);
INCLUDE_ASM(fclBankManagerStartTask);
s64 fclBankManagerDrawQuiet(f32 scale)
{
    fclBankManagerDraw(scale);
    return 0;
}

INCLUDE_ASM(itfBustupReleaseTaskStart);
INCLUDE_ASM(itfBustupReleaseUpdate);
INCLUDE_ASM(itfBustupReleaseFree);
