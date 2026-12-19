#include "include_asm.h"
#include "app/system/font/itfChat.h"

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
INCLUDE_ASM(itfChatEffectSetParam);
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

void itfChatSetEffectType(itfChatItemState *a0, char a1)
{
    f32 alpha = 0.0f;

    if ((u32)((s8)a1 - 1) < 2) {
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
