#include "include_asm.h"
#include "app/script/cmpKey.h"
#include "app/field/fldSwap.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpDrawHelp.h"
#include "app/event/evtTask.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(fclPersonaLvUpTaskUpdate);
void fclMenuTaskDestroyAndSetFlag(gfdTask * pTask)
{
    gfdTask_tag_48_t *workData = pTask->workData;

    evtTaskSetEvtActive(1);
    evtTaskSetFlag(true);
    gfdMemFree(workData);
}

INCLUDE_ASM(scrCommand_START_PC_LEVEL_UP);
#ifdef NON_MATCHING
// 8/11 words differ
const char *cmpKeyHelpGetText(s16 id)
{
    const char *text = "";

    if ((u16)id <= 33) {
        text = cmpKeyHelpTexts[id];
    }
    return text;
}

#else
#ifdef NON_MATCHING
// 8/12 words differ
const char *cmpKeyHelpGetText(s16 id)
{
    const char *text = "";

    if ((u16)id <= 33)
        text = cmpKeyHelpTexts[id];
    return text;
}

#else
INCLUDE_ASM(cmpKeyHelpGetText);
#endif

#endif

INCLUDE_ASM(cmpKeyHelpGetButtonMask);
#ifdef NON_MATCHING
// 4/10 words differ
s32 cmpKeyHelpIsIdInSet(u32 id)
{
    s32 inSet = ((1 << id) & 0x100001C0) ? 1 : 0;
    if (id > 0x1C)
        inSet = 0;
    return inSet;
}

#else
#ifdef NON_MATCHING
// 9/12 words differ
s32 cmpKeyHelpIsIdInSet(u32 id)
{
    s32 result = 0;

    if (id < 29)
    {
        result = ((1 << id) & 0x100001C0) != 0;
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 4/12 words differ
s32 cmpKeyHelpIsIdInSet(u32 id)
{
    bool bInSet = ((1 << id) & 0x100001C0) != 0;

    return id > 28 ? false : bInSet;
}
#else
INCLUDE_ASM(cmpKeyHelpIsIdInSet);
#endif

#endif

#endif

bool cmpConfigIsPcMenu()
{
    return false;
}

INCLUDE_ASM(fldMessageSetTaskUpdate);
INCLUDE_ASM(fldMessageSetTaskDestroy);
void cmpMenuDrawBlackFill(void)
{
    cmpDrawResetStateCurrentPrio();
    cmpDrawFillRect(0, 0, 0, 255, 0, 0.0f, 0.0f, 0.0f, 1280.0f, 720.0f, 0.0f, 0.0f, 0.0f);
}

s64 cmpMenuDrawResetNoColor(void)
{
    cmpDrawResetStateCurrentPrio();
    return cmpKeyHelpUpdate(0);
}

u16 *fldBeShortIntRecordSwap(fldBeShortIntRecord *pRecord)
{
    pRecord->posZ = __builtin_bswap32(pRecord->posZ);
    pRecord->posX = __builtin_bswap16(pRecord->posX);
    pRecord->posY = __builtin_bswap16(pRecord->posY);
    pRecord->speed = __builtin_bswap16(pRecord->speed);
    pRecord->minRange = __builtin_bswap16(pRecord->minRange);
    pRecord->maxRange = __builtin_bswap16(pRecord->maxRange);
    pRecord->timer = __builtin_bswap32(pRecord->timer);
    return (u16 *)&pRecord->posX;
}

s64 fldBeIntRecordSwap(fldBeIntRecord *pRecord)
{
    pRecord->value = __builtin_bswap32(pRecord->value);
    return (s64)pRecord;
}

u16 *fldBeShortSwap(u16 * result)
{
    *result = __builtin_bswap16(*result);
    return result;
}

u16 *fldBe16TenSwap(fldBe16Ten *pRecord)
{
    pRecord->posX = __builtin_bswap16(pRecord->posX);
    pRecord->posY = __builtin_bswap16(pRecord->posY);
    pRecord->posZ = __builtin_bswap16(pRecord->posZ);
    pRecord->rotX = __builtin_bswap16(pRecord->rotX);
    pRecord->rotY = __builtin_bswap16(pRecord->rotY);
    pRecord->rotZ = __builtin_bswap16(pRecord->rotZ);
    pRecord->scaleX = __builtin_bswap16(pRecord->scaleX);
    pRecord->scaleY = __builtin_bswap16(pRecord->scaleY);
    pRecord->scaleZ = __builtin_bswap16(pRecord->scaleZ);
    pRecord->weight = __builtin_bswap16(pRecord->weight);
    return (u16 *)&pRecord->posX;
}

u16 *fldBe16QuadSwap(fldBe16Quad *pRecord)
{
    pRecord->mode = __builtin_bswap16(pRecord->mode);
    pRecord->enabled = __builtin_bswap16(pRecord->enabled);
    pRecord->state = __builtin_bswap16(pRecord->state);
    pRecord->ready = __builtin_bswap16(pRecord->ready);
    return (u16 *)&pRecord->mode;
}
