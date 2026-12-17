#include "include_asm.h"
#include "common.h"
#include "app/test/kosaka/kosakaScrCommand.h"

INCLUDE_ASM(kosakaTextureDrawCreate); // gfdTask_tag *kosakaTextureDrawCreate(gfdTask_tag *pParent, int idx, int no)
INCLUDE_ASM(texdispUpdate_0); // __int64 texdispUpdate_0(gfdTask_tag *)
INCLUDE_ASM(texdispShutdown); // __int64 texdispShutdown(gfdTask_tag *)
INCLUDE_ASM(kosakaTextureDrawCheckReady); // char kosakaTextureDrawCheckReady(int idx)
INCLUDE_ASM(kosakaTextureDrawStart); // void kosakaTextureDrawStart(int idx, int fadeFrame)
INCLUDE_ASM(kosakaTextureDrawEnd); // void kosakaTextureDrawEnd(int idx, int fadeFrame)
INCLUDE_ASM(texdisp_primitiveDrawOT_callback_0); // void texdisp_primitiveDrawOT_callback_0(__int64, kosakaTexDispDrawCtx_tag *)
INCLUDE_ASM(texRemover_0); // __int64 texRemover_0(kosakaTexRemoveCtx_tag *)
INCLUDE_ASM(ktaiMenuTaskFreeWork); // __int64 ktaiMenuTaskFreeWork(gfdTask_tag *)
INCLUDE_ASM(ktaiMenuStart); // gfdTask_tag *ktaiMenuStart(gfdTask_tag *)
INCLUDE_ASM(ktaiMenuTaskUpdate); // __int64 ktaiMenuTaskUpdate(gfdTask_tag *, float)
INCLUDE_ASM(ktaiMenuTaskDestroy); // __int64 ktaiMenuTaskDestroy(gfdTask_tag *)
typedef struct ktaiMenuWork_tag {
    s32 state;
} ktaiMenuWork_tag;

typedef struct gfdTask_tag {
    u8 unk0[0x48];
    ktaiMenuWork_tag *workData;
} gfdTask_tag;

bool ktaiMenuCheckOpened(gfdTask_tag *task)
{
    return task == NULL || (u32)task->workData->state > 3;
}
INCLUDE_ASM(ktaiMenuSetVisible); // __int64 ktaiMenuSetVisible(gfdTask_tag *result, char a2)
INCLUDE_ASM(ktaiMenuSetFade); // __int64 ktaiMenuSetFade(gfdTask_tag *result, char a2)
INCLUDE_ASM(ktaiMenuCheckFadeDone); // bool ktaiMenuCheckFadeDone(gfdTask_tag *)
INCLUDE_ASM(ktaiMenuGetPad); // __int64 ktaiMenuGetPad(gfdTask_tag *a1)
INCLUDE_ASM(ktaiMenuCheckPadInput); // __int64 ktaiMenuCheckPadInput(gfdTask_tag *result)
INCLUDE_ASM(ktaiMenuExit); // __int64 ktaiMenuExit(gfdTask_tag *result)
INCLUDE_ASM(ktaiMenuDrawQuad); // void ktaiMenuDrawQuad(gfdCamera_tag *, ktaiMenuTransform_tag *, float, float, float, float, float)
INCLUDE_ASM(ktaiMenuDrawSprite); // void ktaiMenuDrawSprite(gfdCamera_tag *, unsigned int, ktaiMenuTransform_tag *, sprWork_s *, float, float, float, float, float, float)
INCLUDE_ASM(_ZN19gameMouseWorkEffectC1EP26gameMouseWorkAllocator_tag); // __int64 gameMouseWorkEffect::gameMouseWorkEffect(gameMouseWorkEffect *, gameMouseWorkAllocator_tag *)
INCLUDE_ASM(effPcStatusUpStart); // gfdTask_tag *effPcStatusUpStart(_QWORD, effPcStatusUpParam_tag *)
INCLUDE_ASM(effPcStuUpProcUpdate); // __int64 effPcStuUpProcUpdate(gfdTask_tag *)
INCLUDE_ASM(effPcStuUpProcDestroy); // __int64 effPcStuUpProcDestroy(gfdTask_tag *)
INCLUDE_ASM(_ZN19gameMouseWorkEffectD1Ev); // unsigned int *gameMouseWorkEffect::~gameMouseWorkEffect(gameMouseWorkEffect *)
INCLUDE_ASM(_ZN19gameMouseWorkEffectD0Ev); // __int64 gameMouseWorkEffect::~gameMouseWorkEffect(gameMouseWorkEffect *)
INCLUDE_ASM(effPcStuUpResetParam); // __int64 effPcStuUpResetParam()
