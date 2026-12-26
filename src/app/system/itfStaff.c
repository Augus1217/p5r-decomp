#include "include_asm.h"
#include "app/system/itfStaff.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/shared/shdPersona.h"
#include "app/data/datGlobal.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "app/system/font/frFont.h"
#include "app/graphics/polygon/polygon.h"
#include "app/device/pakFile.h"

s64 itfStaffRollTableGetString(itfStaffRollStringTable *a0, s32 a1)
{
    s64 *pStrings = a0->pStrings;

    return pStrings[a1];
}

s32 itfStaffRollTableGetEntryCount(itfStaffRollCountTable *a0)
{
    return a0->num;
}

s32 itfStaffRollTableGetCode(itfStaffRollCodeTable *a0, s32 a1)
{
    u8 *pCode = (u8 *)a0->pCode;

    return pCode[a1];
}

s32 itfStaffRollTableGetLineCount(u32 * pType)
{
    return *pType;
}

s32 itfStaffRollTableGetSplitLine(itfStaffRollCodeTable *a0)
{
    return a0->num;
}

void itfStaffRollResourcesInit(itfStaffRollResources_t *a0, s16 a1)
{
    itfStaffRollResources = a0;
    a0->flags = 0;
    a0->state = 0;
    a0->mode = a1;
}

#ifdef NON_MATCHING
// 1/8 words differ
s32 itfStaffRollResourcesIsDone(void)
{
    itfStaffRollResources_t *pResources = itfStaffRollResources;

    if (pResources)
    {
        return (u8)pResources->flags & 1;
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 1/8 words differ
s32 itfStaffRollResourcesIsDone(void)
{
    itfStaffRollResources_t *pResources = itfStaffRollResources;

    if (pResources)
    {
        return pResources->flags & 1;
    }
    return 1;
}

#else
s32 itfStaffRollResourcesIsDone(void)
{
    itfStaffRollResources_t *pResources = itfStaffRollResources;

    if (pResources == NULL)
    {
        return 1;
    }
    return *(u8 *)&pResources->flags & 1;
}

#endif

#endif

INCLUDE_ASM(itfStaffRollResourcesFree);
INCLUDE_ASM(itfStaffRollLoadUpdate);
INCLUDE_ASM(itfStaffRollGetTable);
gfdName *itfStaffRollResourcesGetTexture(void)
{
    itfStaffRollResources_t *pResources = itfStaffRollResources;

    if (pResources)
    {
        return pResources->pCache;
    }
    return NULL;
}

gfdName *itfStaffRollResourcesGetSubTexture(void)
{
    itfStaffRollResources_t *pResources = itfStaffRollResources;

    if (pResources)
    {
        return pResources->pNameMain;
    }
    return NULL;
}

gfdName *itfStaffRollResourcesGetExtraTexture(void)
{
    itfStaffRollResources_t *pResources = itfStaffRollResources;

    if (pResources)
    {
        return pResources->pNameSub;
    }
    return NULL;
}

plgHandle_t *itfStaffRollGetRectColor(void)
{
    itfStaffRollResources_t *pResources = itfStaffRollResources;

    if (pResources)
    {
        return pResources->pPlg;
    }
    return NULL;
}

INCLUDE_ASM(itfStaffRollEffectInit);
INCLUDE_ASM(itfFreeStaffRollBuffers);
INCLUDE_ASM(itfStaffRollInitScroll);
void itfStaffRollEffectDisable(void)
{
    itfStaffRollEffect *pEffect = (itfStaffRollEffect *)itfStaffRollEffectWork;

    if (pEffect)
    {
        pEffect->flags &= ~1;
    }
}

s32 itfStaffRollEffectIsDone(void)
{
    itfStaffRollEffect *pEffect = (itfStaffRollEffect *)itfStaffRollEffectWork;

    if (pEffect && ((u8)pEffect->flags & 1))
    {
        return 0;
    }
    return 1;
}

INCLUDE_ASM(itfStaffRollUpdate);
INCLUDE_ASM(itfStaffRollDraw);
INCLUDE_ASM(itfStaffRollEffectSetFlag);
INCLUDE_ASM(itfFontDrawString);
INCLUDE_ASM(itfFontDrawStringEx);
INCLUDE_ASM(itfStaffRollDrawTexturePoly);
INCLUDE_ASM(itfStaffRollTaskStart);
#ifdef NON_MATCHING
// 2/12 words differ
s32 itfStaffRollTaskIsRunning(void)
{
    return gfdTaskFindByName("fldStaffRollProc") != NULL;
}
#else
INCLUDE_ASM(itfStaffRollTaskIsRunning);
#endif

INCLUDE_ASM(cmmCommand_CALL_STAFF_ROLL);
s64 itfStaffRollTaskStartDefault(gfdTask *a0)
{
    return itfStaffRollTaskStart(a0, 0, 1);
}

#ifdef NON_MATCHING
// 4/24 words differ
s32 itfStaffRollProcGetFlag(void)
{
    gfdTask_tag_48_t *pWork;

    if (gfdTaskFindByName("fldStaffRollProc") == NULL)
    {
        return 0;
    }
    pWork = gfdTaskFindByName("fldStaffRollProc")->workData;
    return pWork && pWork[7].field_2c5c != 0;
}

#else
#ifdef NON_MATCHING
// 4/24 words differ
s32 itfStaffRollProcGetFlag(void)
{
    gfdTask_tag_48_t *pWork;

    if (gfdTaskFindByName("fldStaffRollProc") == NULL)
    {
        return 0;
    }
    pWork = gfdTaskFindByName("fldStaffRollProc")->workData;
    if (pWork == NULL)
    {
        return 0;
    }
    return pWork[7].field_2c5c != 0;
}

#else
#ifdef NON_MATCHING
// 4/24 words differ
s32 itfStaffRollProcGetFlag(void)
{
    gfdTask_tag_48_t *pWork;

    if (gfdTaskFindByName("fldStaffRollProc") == NULL) {
        return 0;
    }
    pWork = gfdTaskFindByName("fldStaffRollProc")->workData;
    return pWork != NULL && pWork[7].field_2c5c != 0;
}
#else
INCLUDE_ASM(itfStaffRollProcGetFlag);
#endif

#endif

#endif

INCLUDE_ASM(itfStaffRollTaskStartSnapshotA);
INCLUDE_ASM(itfStaffRollTaskStartSnapshotB);
INCLUDE_ASM(subFlagsSave);
#ifdef NON_MATCHING
// 2/64 words differ
s32 subFlagsRestore(void)
{
    if (gfdTaskFindByName("fldStaffRollProc"))
    {
        return 1;
    }
    if (subFlagSnapshot.state == 1)
    {
        subFlagSnapshot.state = 0;
        datSetFlag(162, 0);
        datSetFlag(163, 0);
        datSetFlag(164, 0);
        datSetFlag(165, 0);
        if (subFlagSnapshot.flagBits & 1)
        {
            datSetFlag(162, 1);
        }
        if (subFlagSnapshot.flagBits & 2)
        {
            datSetFlag(163, 1);
        }
        if (subFlagSnapshot.flagBits & 4)
        {
            datSetFlag(164, 1);
        }
        if (subFlagSnapshot.flagBits & 8)
        {
            datSetFlag(165, 1);
        }
        subFlagSnapshot.flagBits = 0;
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 2/64 words differ
s32 subFlagsRestore(void)
{
    if (gfdTaskFindByName("fldStaffRollProc"))
    {
        return 1;
    }
    if (subFlagSnapshot.state != 1)
    {
        return 0;
    }
    subFlagSnapshot.state = 0;
    datSetFlag(162, 0);
    datSetFlag(163, 0);
    datSetFlag(164, 0);
    datSetFlag(165, 0);
    if (subFlagSnapshot.flagBits & 1)
    {
        datSetFlag(162, 1);
    }
    if (subFlagSnapshot.flagBits & 2)
    {
        datSetFlag(163, 1);
    }
    if (subFlagSnapshot.flagBits & 4)
    {
        datSetFlag(164, 1);
    }
    if (subFlagSnapshot.flagBits & 8)
    {
        datSetFlag(165, 1);
    }
    subFlagSnapshot.flagBits = 0;
    return 0;
}

#else
#ifdef NON_MATCHING
// 2/64 words differ
s32 subFlagsRestore(void)
{
    if (gfdTaskFindByName("fldStaffRollProc")) {
        return 1;
    }
    if (subFlagSnapshot.state == 1) {
        subFlagSnapshot.state = 0;
        datSetFlag(162, 0);
        datSetFlag(163, 0);
        datSetFlag(164, 0);
        datSetFlag(165, 0);
        if (subFlagSnapshot.flagBits & 1) {
            datSetFlag(162, 1);
        }
        if (subFlagSnapshot.flagBits & 2) {
            datSetFlag(163, 1);
        }
        if (subFlagSnapshot.flagBits & 4) {
            datSetFlag(164, 1);
        }
        if (subFlagSnapshot.flagBits & 8) {
            datSetFlag(165, 1);
        }
        subFlagSnapshot.flagBits = 0;
    }
    return 0;
}
#else
INCLUDE_ASM(subFlagsRestore);
#endif

#endif

#endif
