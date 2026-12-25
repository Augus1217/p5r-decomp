#include "include_asm.h"
#include "app/facility/combine/fclCmb_5.h"
#include "app/facility/combine/fclCmbRootColor.h"
#include "app/script/scrScriptProcess.h"

gfdTask *fclCmbStartScriptTarget(fclCmbScriptTarget *a0, s32 a1)
{
    void *handle;
    if (a0->index < 0) {
        handle = (void *)fclCmbTaskGetHandle((gfdTask *)a0->pTask, 0);
    } else {
        handle = (void *)a0->pHandle;
    }
    gfdTask *task = scrStartScriptFromData(14, handle, a1);
    a0->pScript = (s64)task;
    return task;
}

INCLUDE_ASM(fclCmbMenuListDraw);
INCLUDE_ASM(fclCmbGetCombineFlag);
INCLUDE_ASM(fclCmbMiscCheckPersonaFlagClear);
INCLUDE_ASM(fclCmbMiscCanCombine);
INCLUDE_ASM(fclCmbFileTaskStart);
INCLUDE_ASM(fclCmbMiscLoadTask);
INCLUDE_ASM(fclCmbMiscUnloadTask);
bool fclCmbTargetCheckReady(fclTargetRef *a0)
{
    s32 *data = (s32 *)a0->pData;
    return data[0] == 4;
}

INCLUDE_ASM(fclCmbTargetGetSprite);
INCLUDE_ASM(fclCmbTargetGetModel);
INCLUDE_ASM(fclTargetRefGetPak);
INCLUDE_ASM(fclCmbMiscGetTargetPtr);
INCLUDE_ASM(fclCmbTargetGetPakFile);
void fclCmbTargetSetSlotValue(fclTargetRef *a0, s32 a1, s32 a2)
{
    s32 *slots = (s32 *)a0->pData + 134;
    slots[a1] = a2;
}

s32 fclCmbTargetGetSlotValue(fclTargetRef *a0, s32 a1)
{
    s32 *slots = (s32 *)a0->pData + 134;
    return slots[a1];
}

INCLUDE_ASM(fclCmbRootTargetAdvance);
INCLUDE_ASM(fclCmbInputCheckButton);
INCLUDE_ASM(fclMenuGetInputEnable);
void fclMenuInputEnableTableClear(void)
{
    fclMenuInputEnableTable.enableFlags = 0;
    *(u64 *)fclMenuInputEnableTable.unk0 = 0;
}
