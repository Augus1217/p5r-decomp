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
s16 *itfChatEffectSetParam(itfChatItemParam *pItem, s32 posX, s32 posY, s32 sizeX, s32 sizeY, s32 uvLeft, s32 uvTop, s32 uvRight, s32 uvBottom)
{
    f32 timer;

    pItem->posX = (f32)posX;
    pItem->posY = (f32)posY;
    pItem->sizeY = (f32)sizeY;
    pItem->uvLeft = (f32)uvLeft;
    pItem->uvTop = (f32)uvTop;
    timer = (f32)uvBottom;
    pItem->uvBottom = (f32)uvBottom;
    pItem->state = 0;
    *(u64 *)pItem->unk3c = 0;
    pItem->flags |= 1;
    pItem->uvRight = (f32)uvRight;
    if (!((f32)sizeX < (f32)uvBottom))
    {
        timer = (f32)sizeX;
    }
    pItem->sizeX = (f32)sizeX;
    pItem->timer = timer;
    return &pItem->flags;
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
void itfChatEffectSetState(itfChatEffectStateView *pState, char mode)
{
    pState->mode = mode;
}

void itfChatSetEffectType(itfChatItemState *a_pItem, s8 a_Type)
{
    f32 alpha = 0.0f;

    if ((u32)(a_Type - 1) < 2) {
        alpha = 1.0f;
    }
    a_pItem->mode = a_Type;
    a_pItem->alpha = alpha;
    a_pItem->alphaTo = alpha;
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
