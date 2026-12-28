#include "include_asm.h"
#include "common.h"
#include "app/test/kosaka/kosakaScrCommand.h"

INCLUDE_ASM(kosakaTextureDrawCreate);
INCLUDE_ASM(texdispUpdate_0);
INCLUDE_ASM(texdispShutdown);
INCLUDE_ASM(kosakaTextureDrawCheckReady);
INCLUDE_ASM(kosakaTextureDrawStart);
INCLUDE_ASM(kosakaTextureDrawEnd);
INCLUDE_ASM(texdisp_primitiveDrawOT_callback_0);
INCLUDE_ASM(texRemover_0);
INCLUDE_ASM(ktaiMenuTaskFreeWork);
INCLUDE_ASM(ktaiMenuStart);
INCLUDE_ASM(ktaiMenuTaskUpdate);
INCLUDE_ASM(ktaiMenuTaskDestroy);

typedef struct ktaiMenuWork_tag {
    s32 state;
} ktaiMenuWork_tag;

typedef struct gfdTask_tag {
    u8 unk0[0x48];
    ktaiMenuWork_tag *workData;
} gfdTask_tag;

bool ktaiMenuCheckOpened(gfdTask_tag *task)
{
    return task == nullptr || (u32)task->workData->state > 3;
}

INCLUDE_ASM(ktaiMenuSetVisible);
INCLUDE_ASM(ktaiMenuSetFade);
INCLUDE_ASM(ktaiMenuCheckFadeDone);
INCLUDE_ASM(ktaiMenuGetPad);
INCLUDE_ASM(ktaiMenuCheckPadInput);
void ktaiMenuExit(gfdTask *a_pTask)
{
    if (a_pTask) {
        a_pTask->workData->state = 7;
    }
}

INCLUDE_ASM(ktaiMenuDrawQuad);
INCLUDE_ASM(ktaiMenuDrawSprite);
INCLUDE_ASM(_ZN19gameMouseWorkEffectC1EP26gameMouseWorkAllocator_tag);
INCLUDE_ASM(effPcStatusUpStart);
INCLUDE_ASM(effPcStuUpProcUpdate);
INCLUDE_ASM(effPcStuUpProcDestroy);
INCLUDE_ASM(_ZN19gameMouseWorkEffectD1Ev);
INCLUDE_ASM(_ZN19gameMouseWorkEffectD0Ev);
INCLUDE_ASM(effPcStuUpResetParam);
