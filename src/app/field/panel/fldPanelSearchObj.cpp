#include "include_asm.h"
#include "app/field/panel/fldPanelSearchObj.h"
#include "app/camp/cmpUi.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/facility/fclList.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/camp/cmpDrawRate.h"
#include "app/kernel/fldInput_2.h"
#include "app/utility/utlTableInfo.h"

INCLUDE_ASM(fldPanelSearchObjectCustomCreate);
INCLUDE_ASM(fldPanelSearchObjCreateFromList);
#ifdef NON_MATCHING
// 32/33 words differ
void fldPanelSearchObjOpenItemWindow(s16 itemId, char flag, s32 count)
{
    struct {
        s32 mode;
        s16 itemId;
        char flag;
        char pad;
    } param;
    u32 handle[2] = {0, 0};

    param.mode = 1;
    param.itemId = itemId;
    param.flag = flag;
    param.pad = 0;
    fldPanelSearchObjectCustomCreate(nullptr, handle, (s64)&param, 1, 0, 1, 0);
    if (!pSearchObj) {
        return;
    }
    gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pSearchObj->workData);
    *(u32 *)&pWorkData->pWorkPart = count > 9 ? 63 : 31;
}

#else
INCLUDE_ASM(fldPanelSearchObjOpenItemWindow);
#endif

INCLUDE_ASM(fldPanelSearchObjCreateItems);
INCLUDE_ASM(fldPanelSearchObjCreateMoney);
INCLUDE_ASM(fldPanelSearchObjCreatePersona);
INCLUDE_ASM(fldPanelSearchObjInit);
INCLUDE_ASM(searchObjUpdate);
INCLUDE_ASM(searchObjShutdown);
void fldPanelSearchObjectDestroy(void)
{
    if (pSearchObj) {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pSearchObj->workData);
        u32 *pFlags = (u32 *)&pWorkData->flags;

        *pFlags = 5;
    }
}

char fldPanelSearchObjectTaskExist(void)
{
    return pSearchObj != nullptr;
}

INCLUDE_ASM(fldIsSubTaskReady);
INCLUDE_ASM(_ZN20fldPanelSearchObjectD1Ev);
INCLUDE_ASM(_ZN20fldPanelSearchObjectD0Ev);
INCLUDE_ASM(fldPanelSearchObjGameDataGet);
INCLUDE_ASM(searchObjDrawOT_callback);
INCLUDE_ASM(fldPanelSearchObjDraw);
INCLUDE_ASM(fldPanelSearchObjDataInit);
INCLUDE_ASM(fldPanelStampCreate);
INCLUDE_ASM(fldPanelMemeUpdate);
INCLUDE_ASM(fldPanelSearchObjTaskDestroy);
void fldPanelSearchObjTBoxSetFlag1(void)
{
    if (fldPanelStampTask) {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(fldPanelStampTask->workData);
        u32 *pFlags = (u32 *)&pWorkData->flags;

        *pFlags |= 1;
    }
}

INCLUDE_ASM(fldPanelSearchObjTBoxCountOver5);
void fldPanelSearchObjTBoxSetFlag2(void)
{
    if (fldPanelStampTask) {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(fldPanelStampTask->workData);
        u32 *pFlags = (u32 *)&pWorkData->flags;

        *pFlags |= 2;
    }
}

INCLUDE_ASM(fldPanelSearchObjTBoxCountOver10);
s32 fldPanelSearchObjTBoxIsNull(void)
{
    return fldPanelStampTask == nullptr;
}

void fldPanelSearchObjAnimSetFree(fldPanelSearchObjAnimSet *animSet)
{
    cmpPanelSearchObjAnimHandle *pAnimHandle = animSet->pAnimHandle;

    if (pAnimHandle) {
        cmpUiAnimFree(pAnimHandle);
        animSet->pAnimHandle = nullptr;
    }
    gfdMemFree(animSet);
}

INCLUDE_ASM(fldPanelMemeSetState);
#ifdef NON_MATCHING
// 90/1824 words differ
bool fldPanelSearchObjAnimGroupIsIdle(fldPanelSearchObjAnimGroup *group)
{
    bool idle = false;

    if (!group->pAnimIcon || cmpFlagsTest((u32 *)group->pAnimIcon, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimIcon) & 1)) {
        if (!group->pAnimText || cmpFlagsTest((u32 *)group->pAnimText, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimText) & 1)) {
            if (!group->pAnimCursor || cmpFlagsTest((u32 *)group->pAnimCursor, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimCursor) & 1)) {
                if (!group->pAnimFrame || cmpFlagsTest((u32 *)group->pAnimFrame, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimFrame) & 1)) {
                    if (!group->pAnimGlow || cmpFlagsTest((u32 *)group->pAnimGlow, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimGlow) & 1)) {
                        if (!group->pAnimBack || cmpFlagsTest((u32 *)group->pAnimBack, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimBack) & 1)) {
                            if (!group->pAnimTail || cmpFlagsTest((u32 *)group->pAnimTail, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimTail) & 1)) {
                                if (!group->pAnimMain || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimMain) & 1)) {
                                    if (!group->pAnimSub || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimSub) & 1)) {
                                        idle = true;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return idle;
}

#else
#ifdef NON_MATCHING
// 89/1824 words differ
bool fldPanelSearchObjAnimGroupIsIdle(fldPanelSearchObjAnimGroup *group)
{
    return (!group->pAnimIcon || cmpFlagsTest((u32 *)group->pAnimIcon, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimIcon) & 1)) &&
           (!group->pAnimText || cmpFlagsTest((u32 *)group->pAnimText, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimText) & 1)) &&
           (!group->pAnimCursor || cmpFlagsTest((u32 *)group->pAnimCursor, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimCursor) & 1)) &&
           (!group->pAnimFrame || cmpFlagsTest((u32 *)group->pAnimFrame, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimFrame) & 1)) &&
           (!group->pAnimGlow || cmpFlagsTest((u32 *)group->pAnimGlow, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimGlow) & 1)) &&
           (!group->pAnimBack || cmpFlagsTest((u32 *)group->pAnimBack, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimBack) & 1)) &&
           (!group->pAnimTail || cmpFlagsTest((u32 *)group->pAnimTail, 2) || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimTail) & 1)) &&
           (!group->pAnimMain || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimMain) & 1)) &&
           (!group->pAnimSub || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimSub) & 1));
}

#else
#ifdef NON_MATCHING
// 89/1824 words differ
bool fldPanelSearchObjAnimGroupIsIdle(fldPanelSearchObjAnimGroup *group)
{
    if (group->pAnimIcon && !cmpFlagsTest((u32 *)group->pAnimIcon, 2) &&
        !(cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimIcon) & 1))
    {
        return false;
    }
    if (group->pAnimText && !cmpFlagsTest((u32 *)group->pAnimText, 2) &&
        !(cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimText) & 1))
    {
        return false;
    }
    return (!group->pAnimCursor || cmpFlagsTest((u32 *)group->pAnimCursor, 2) ||
            (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimCursor) & 1)) &&
           (!group->pAnimFrame || cmpFlagsTest((u32 *)group->pAnimFrame, 2) ||
            (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimFrame) & 1)) &&
           (!group->pAnimGlow || cmpFlagsTest((u32 *)group->pAnimGlow, 2) ||
            (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimGlow) & 1)) &&
           (!group->pAnimBack || cmpFlagsTest((u32 *)group->pAnimBack, 2) ||
            (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimBack) & 1)) &&
           (!group->pAnimTail || cmpFlagsTest((u32 *)group->pAnimTail, 2) ||
            (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimTail) & 1)) &&
           (!group->pAnimMain || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimMain) & 1)) &&
           (!group->pAnimSub || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimSub) & 1));
}

#else
#ifdef NON_MATCHING
// 89/1824 words differ
bool fldPanelSearchObjAnimGroupIsIdle(fldPanelSearchObjAnimGroup *group)
{
    return (!group->pAnimIcon || cmpFlagsTest((u32 *)group->pAnimIcon, 2) ||
            (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimIcon) & 1)) &&
           (!group->pAnimText || cmpFlagsTest((u32 *)group->pAnimText, 2) ||
            (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimText) & 1)) &&
           (!group->pAnimCursor || cmpFlagsTest((u32 *)group->pAnimCursor, 2) ||
            (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimCursor) & 1)) &&
           (!group->pAnimFrame || cmpFlagsTest((u32 *)group->pAnimFrame, 2) ||
            (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimFrame) & 1)) &&
           (!group->pAnimGlow || cmpFlagsTest((u32 *)group->pAnimGlow, 2) ||
            (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimGlow) & 1)) &&
           (!group->pAnimBack || cmpFlagsTest((u32 *)group->pAnimBack, 2) ||
            (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimBack) & 1)) &&
           (!group->pAnimTail || cmpFlagsTest((u32 *)group->pAnimTail, 2) ||
            (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimTail) & 1)) &&
           (!group->pAnimMain || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimMain) & 1)) &&
           (!group->pAnimSub || (cmpUiAnimIsIdle((cmpPanelSearchObjAnimHandle *)group->pAnimSub) & 1));
}

#else
INCLUDE_ASM(fldPanelSearchObjAnimGroupIsIdle);
#endif

#endif

#endif

#endif

INCLUDE_ASM(fldPanelSearchObjUpdateDraw);
INCLUDE_ASM(fldPanelSearchObjSetSlot);
INCLUDE_ASM(_ZN13fldPanelStampD1Ev);
INCLUDE_ASM(_ZN13fldPanelStampD0Ev);
#ifdef NON_MATCHING
// 2/16 words differ
s32 fldPanelSearchObjStampClear(void)
{
    gfdTask *pTask;

    gfdTaskFindByName("fldPanelStampB");
    pTask = gfdTaskFindByName("fldPanelStampB");
    if (pTask) {
        gfdTask_tag_48_t *pWorkData = static_cast<gfdTask_tag_48_t *>(pTask->workData);
        *(u8 *)&pWorkData->pRes = 0;
    }
    return 1;
}

#else
INCLUDE_ASM(fldPanelSearchObjStampClear);
#endif
