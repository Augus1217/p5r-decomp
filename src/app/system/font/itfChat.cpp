#include "include_asm.h"
#include "app/system/font/itfChat.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"

INCLUDE_ASM(itfChatGetPadHandle);
INCLUDE_ASM(itfChatPadInit);
INCLUDE_ASM(itfChatPadBindButtons);
INCLUDE_ASM(itfChatCreate);
INCLUDE_ASM(itfChatProc);
INCLUDE_ASM(itfChatListItemCallback);
INCLUDE_ASM(itfChatBubbleUpdate);
INCLUDE_ASM(itfChatMessageCheckRepeat);
INCLUDE_ASM(itfChatDrawCheck);
INCLUDE_ASM(itfChatEffectInit);
s16 *itfChatEffectSetParam(itfChatItemParam *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8)
{
    f32 timer;

    a0->posX = (f32)a1;
    a0->posY = (f32)a2;
    a0->sizeY = (f32)a4;
    a0->uvLeft = (f32)a5;
    a0->uvTop = (f32)a6;
    timer = (f32)a8;
    a0->uvBottom = (f32)a8;
    a0->state = 0;
    *(u64 *)a0->unk3c = 0;
    a0->flags |= 1;
    a0->uvRight = (f32)a7;
    if (!((f32)a3 < (f32)a8))
    {
        timer = (f32)a3;
    }
    a0->sizeX = (f32)a3;
    a0->timer = timer;
    return &a0->flags;
}

INCLUDE_ASM(itfChatSetEntryId);
INCLUDE_ASM(itfChatLoadPhotoTexture);
INCLUDE_ASM(itfChatBubbleRandomShake);
INCLUDE_ASM(itfChatBubbleUpdateRear);
INCLUDE_ASM(itfChatUpdateBubbles);
INCLUDE_ASM(itfChatMessageUpdate);
INCLUDE_ASM(itfChatMessageCreate);
INCLUDE_ASM(itfChatClear);
INCLUDE_ASM(itfChatGetEnabledIdList);
INCLUDE_ASM(itfChatDrawCallEvent);
INCLUDE_ASM(itfChatDrawGetState);
INCLUDE_ASM(itfChatDrawConsumeFlag);
INCLUDE_ASM(itfChatDrawClearParticles);
INCLUDE_ASM(itfChatDrawAddParticle);
INCLUDE_ASM(itfChatDrawCheckFlag);
INCLUDE_ASM(itfChatIsIdle);
INCLUDE_ASM(itfChatDrawPolyRender);
INCLUDE_ASM(itfChatDrawGetPolyParam);
void itfChatEffectSetState(itfChatEffectStateView *a0, char a1)
{
    a0->mode = a1;
}

void itfChatSetEffectType(itfChatItemState *a0, s8 a1)
{
    f32 alpha = 0.0f;

    if ((u32)(a1 - 1) < 2) {
        alpha = 1.0f;
    }
    a0->mode = a1;
    a0->alpha = alpha;
    a0->alphaTo = alpha;
}

INCLUDE_ASM(itfChatUpdateEffect);
INCLUDE_ASM(itfChatDrawGlyph);
INCLUDE_ASM(_ZN14itfChatSessionD1Ev);
INCLUDE_ASM(_ZN11itfChatDrawD0Ev);
INCLUDE_ASM(_ZN11itfChatDraw11GetTypeInfoEv);
INCLUDE_ASM(itfChatDrawCalc);
INCLUDE_ASM(itfChatDrawRelease);
INCLUDE_ASM(itfChatParticleListInit);
INCLUDE_ASM(itfChatParticleSet);
