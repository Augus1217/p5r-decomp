#include "include_asm.h"
#include "app/system/font/itfMsgProcWindow_MOB.h"
#include "app/system/shared/shdPrimitive.h"
#include "app/system/drawTask/drawTask.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/facility/fclDraw.h"
#include "app/system/font/itfMesManager.h"
#include "app/system/font/frFont.h"
#include "app/system/font/itfMsgProcedure.h"
#include "target/core/src/math/gfdMath.h"
#include "lib/nn/gfx/detail.h"

INCLUDE_ASM(itfMsgProcedure_MOB);
#ifdef NON_MATCHING
// 1/86 words differ
void itfMsgProcSettingMessage_MOB(s32 id, itfMsgProcMsgMobWork_t *pWork)
{
    f32 posX = pWork->MsgRootPosX;
    f32 posY = pWork->MsgRootPosY;
    f32 angle = pWork->MsgRootAngle;
    itfMsgProcSetMesAngle(id, 0.0f);
    f32 rand = gfdSymmetricRand();
    _FRQ *pMessageFont = itfMesMngGetMessageFont(id);
    if (pMessageFont)
    {
        f32 newAngle = angle + rand * 0.5f;
        f32 rad = newAngle * 0.017453292f;
        pWork->MsgAngle = newAngle;
        f32 s = j_sinf_got(rad);
        f32 c = j_cosf_got(rad) * 0.0f;
        f32 x = (posX + c) - s * 0.0f;
        f32 y = (posY + s * 0.0f) + c;
        pWork->MsgFontPosX = x;
        pWork->MsgFontPosY = y;
        itfMsgFontSetPos(x, y, (frFont *)pMessageFont);
        frSetFontStyle(pMessageFont, 11);
        frSetFontColorNo_Replace(pMessageFont, 0, 0);
        frSetDrawSpeed(pMessageFont, 32);
        frSetDrawAlphaDelay(pMessageFont, 0);
        itfMsgProcSetMesAngle(id, pWork->MsgAngle);
    }
    _FRQ *pSpeakerFont = itfMesMngGetSpeakerFont(id);
    if (pSpeakerFont)
    {
        itfMsgFontSetPos(1280.0f, -100.0f, (frFont *)pSpeakerFont);
        frSetFontStyle(pSpeakerFont, 12);
        frSetFontColorNo(pSpeakerFont, 0);
    }
}
#else
INCLUDE_ASM(itfMsgProcSettingMessage_MOB);
#endif

INCLUDE_ASM(j_gfdMemFree_21);
void drawMsgWindowCallback_MOB(void *pData, void *pUserData)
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
}

INCLUDE_ASM(itfMsgProcedureSystemCall);
void itfDrawStateSet(void)
{
    u32 prio = drawTaskCurrentPrio();
    gfdRenderStateSet(prio, 1, 0);
    gfdRenderStateSet(prio, 3, 0);
    gfdRenderStateSet(prio, 6, 7);
    gfdRenderStateSet(prio, 9, 1);
    gfdRenderStateSet(prio, 4, 0);
    gfdRenderStateSet(prio, 32, 15);
    gfdRenderStateSet(prio, 5, 1);
    gfdRenderSetBlendMode(prio, 1);
    gfdRenderSetBlendOp(prio, 0, 0);
    gfdRenderSetBlendFunc(prio, 4, 5, 4, 5);
}
