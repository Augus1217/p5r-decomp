#include "include_asm.h"
#include "app/system/itfStaff.h"

s64 itfStaffRollTableGetString(itfStaffRollStringTable *a0, s32 a1)
{
    s64 *pStrings = (s64 *)a0->pStrings;

    return pStrings[a1];
}

s32 itfStaffRollTableGetEntryCount(itfStaffRollCountTable *a0)
{
    return a0->num;
}

INCLUDE_ASM(itfStaffRollTableGetCode);
s32 itfStaffRollTableGetLineCount(u32 * pType)
{
    return *pType;
}

s32 itfStaffRollTableGetSplitLine(itfStaffRollCodeTable *a0)
{
    return a0->num;
}

INCLUDE_ASM(itfStaffRollResourcesInit);
INCLUDE_ASM(itfStaffRollResourcesIsDone);
INCLUDE_ASM(itfStaffRollResourcesFree);
INCLUDE_ASM(itfStaffRollLoadUpdate);
INCLUDE_ASM(itfStaffRollGetTable);
sub_CBBD80_ret_t *itfStaffRollResourcesGetTexture(void)
{
    itfStaffRollResources_t *pResources = itfStaffRollResources;

    if (pResources)
    {
        return (sub_CBBD80_ret_t *)pResources->unk40;
    }
    return NULL;
}

s64 itfStaffRollResourcesGetSubTexture(void)
{
    itfStaffRollResources_t *pResources = itfStaffRollResources;

    if (pResources)
    {
        return pResources->unk58;
    }
    return 0;
}

s64 itfStaffRollResourcesGetExtraTexture(void)
{
    itfStaffRollResources_t *pResources = itfStaffRollResources;

    if (pResources)
    {
        return pResources->unk60;
    }
    return 0;
}

s64 itfStaffRollGetRectColor(void)
{
    itfStaffRollResources_t *pResources = itfStaffRollResources;

    if (pResources)
    {
        return pResources->unk48;
    }
    return 0;
}

INCLUDE_ASM(itfStaffRollEffectInit);
INCLUDE_ASM(itfFreeStaffRollBuffers);
INCLUDE_ASM(itfStaffRollInitScroll);
INCLUDE_ASM(itfStaffRollEffectDisable);
INCLUDE_ASM(itfStaffRollEffectIsDone);
INCLUDE_ASM(itfStaffRollUpdate);
INCLUDE_ASM(itfStaffRollDraw);
INCLUDE_ASM(itfStaffRollEffectSetFlag);
INCLUDE_ASM(itfFontDrawString);
INCLUDE_ASM(itfFontDrawStringEx);
INCLUDE_ASM(itfStaffRollDrawTexturePoly);
INCLUDE_ASM(itfStaffRollTaskStart);
INCLUDE_ASM(itfStaffRollTaskIsRunning);
INCLUDE_ASM(cmmCommand_CALL_STAFF_ROLL);
s64 itfStaffRollTaskStartDefault(gfdTask *a0)
{
    return itfStaffRollTaskStart(a0, 0, 1);
}

INCLUDE_ASM(itfStaffRollProcGetFlag);
INCLUDE_ASM(itfStaffRollTaskStartSnapshotA);
INCLUDE_ASM(itfStaffRollTaskStartSnapshotB);
INCLUDE_ASM(subFlagsSave);
INCLUDE_ASM(subFlagsRestore);
