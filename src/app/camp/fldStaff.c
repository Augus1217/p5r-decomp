#include "include_asm.h"
#include "app/camp/fldStaff.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/shared/shdPersona.h"

#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *fldStaffRollRequestScroll(gfdTask *result)
{
    if (result != NULL || (result = gfdTaskFindByName("fldStaffRollProc")) != NULL)
    {
        gfdTask_tag_48_t *pWorkData = result->workData;
        u32 *pFlags = (u32 *)&pWorkData->flags;
        u32 flags = *pFlags;

        if ((flags & 8) != 0)
        {
            flags &= ~8u;
            *pFlags = flags;
        }
        *pFlags = flags | 4;
    }
    return result;
}

#else
INCLUDE_ASM(fldStaffRollRequestScroll);
#endif

#ifdef NON_MATCHING
// 2/16 words differ
gfdTask *fldStaffRollRequestStop(gfdTask *result)
{
    if (result != NULL || (result = gfdTaskFindByName("fldStaffRollProc")) != NULL)
    {
        gfdTask_tag_48_t *pWorkData = result->workData;
        u32 *pFlags = (u32 *)&pWorkData->flags;
        u32 flags = *pFlags;

        if ((flags & 4) != 0)
        {
            flags &= ~4u;
            *pFlags = flags;
        }
        *pFlags = flags | 8;
    }
    return result;
}

#else
INCLUDE_ASM(fldStaffRollRequestStop);
#endif

INCLUDE_ASM(fldStaffRollIsDone);
#ifdef NON_MATCHING
// 2/14 words differ
gfdTask *fldStaffRollRequestEnd(gfdTask *result)
{
    if (result != NULL || (result = gfdTaskFindByName("fldStaffRollProc")) != NULL)
    {
        gfdTask_tag_48_t *pWorkData = result->workData;
        u32 *pFlags = (u32 *)&pWorkData->flags;

        if ((*pFlags & 0x10) == 0)
        {
            *pFlags |= 0x10;
        }
    }
    return result;
}

#else
INCLUDE_ASM(fldStaffRollRequestEnd);
#endif

INCLUDE_ASM(fldStaffRollTaskUpdate);
INCLUDE_ASM(fldStaffRollTaskDestroy);
INCLUDE_ASM(fldStaffRollSetRenderState2D);
INCLUDE_ASM(fldStaffRollDrawTexture);
INCLUDE_ASM(cmpStaffRollSkipUpdate);
#ifdef NON_MATCHING
// 14/34 words differ
void cmpTitleResTaskCreate(void)
{
    if (cmpTitleResTask == NULL)
    {
        void *pWork = gfdMemCalloc(1, 240);

        cmpTitleResTask = gfdTaskStartCore(NULL, "cmpTitleResProc", 16, 0, 0, 0, (s32(*)(gfdTask *, f32))cmpTitleResTaskUpdate, NULL, (void(*)(gfdTask *))cmpFreeWorkDataC, pWork, NULL);
    }
}

#else
#ifdef NON_MATCHING
// 2/36 words differ
void cmpTitleResTaskCreate(void)
{
    if (cmpTitleResTask == NULL)
    {
        void *pWork = gfdMemCalloc(1, 240);

        cmpTitleResTask = gfdTaskStartCore(NULL, "cmpTitleResProc", 16, 0, 0, 0, (s32 (*)(gfdTask *, f32))cmpTitleResTaskUpdate, NULL, (void (*)(gfdTask *))cmpFreeWorkDataC, pWork, NULL);
    }
}

#else
INCLUDE_ASM(cmpTitleResTaskCreate);
#endif

#endif

INCLUDE_ASM(cmpTitleResTaskUpdate);
s64 cmpFreeWorkDataC(gfdTask * a0)
{
    gfdMemFree(a0->workData);
}

INCLUDE_ASM(cmpTitleResCheckReady);
void cmpReleaseSlotB(void)
{
    if (cmpTitleResTask != NULL)
    {
        u16 *pFlags = ((u16 **)cmpTitleResTask)[9];

        *pFlags |= 1;
        cmpTitleResTask = NULL;
    }
}
