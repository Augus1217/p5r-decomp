#include "include_asm.h"
#include "app/system/font/itfMsgProcWindow_GREETING.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"

#ifdef NON_MATCHING
// 21/68 words differ
void drawMsgWindowCallback_GREETING(void *pData, itfMsgDrawPos *pPos)
{
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 5, 1);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 4, 5, 4, 5);
    mesGetSpriteMessageGreeting(&pPos->sprite, 255, pPos->posX + 427.0f + pPos->scale * 283.0f, pPos->posY + 127.0f, 0.0L, 0.7f, 0.7f);
}

#else
#ifdef NON_MATCHING
// 21/68 words differ
void drawMsgWindowCallback_GREETING(void *pData, itfMsgDrawPos *pPos)
{
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 1, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 3, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 9, 1);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 4, 0);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 32, 15);
    gfdRenderStateSet(shdPrimCurrentRenderPrio(), 5, 1);
    gfdRenderSetBlendMode(shdPrimCurrentRenderPrio(), 1);
    gfdRenderSetBlendOp(shdPrimCurrentRenderPrio(), 0, 0);
    gfdRenderSetBlendFunc(shdPrimCurrentRenderPrio(), 4, 5, 4, 5);
    mesGetSpriteMessageGreeting(&pPos->sprite, 255, pPos->posX + 427.0f + pPos->scale * 283.0f, pPos->posY + 127.0f, 0.0L, 0.7f, 0.7f);
}
#else
INCLUDE_ASM(drawMsgWindowCallback_GREETING);
#endif

#endif
