#include "include_asm.h"
#include "app/camp/cmpMenu_2.h"
#include "app/camp/cmpDraw.h"
#include "app/camp/cmpDrawHelp.h"
#include "app/system/font/itfMesManager.h"
#include "app/system/font/frFont.h"
#include "app/camp/cmpDrawMoney.h"

void cmpMenuDrawBackgroundTextureA(s64 a0, cmpMenuBackgroundA *a1)
{
    cmpDrawResetStateCurrentPrio();
    if ((a1->flags & 1) != 0) {
        gfdTexture *pTex = a1->pTex;
        if (pTex) {
            cmpDrawTextureFillBlend(-1, pTex, 0.0f, 0.0f, 0.0f, 1280.0f, 720.0f, 1.0f, 1.0f, 0.0f);
        }
    }
}

INCLUDE_ASM(cmpMenuDrawSetColorWhiteA);
void cmpMenuDrawResetUnlessType4(s64 a0, cmpMenuResetState *a1)
{
    cmpDrawResetStateCurrentPrio();
    if ((a1->state & 0xFFFE) != 4) {
        cmpKeyHelpUpdate(0);
    }
}

INCLUDE_ASM(fldMessageDrawCentered);
void cmpMenuDrawBackgroundTextureB(s64 a0, cmpMenuBackgroundB *a1)
{
    cmpDrawResetStateCurrentPrio();
    if ((a1->flags & 1) != 0) {
        gfdTexture *pTex = a1->pTex;
        if (pTex) {
            cmpDrawTextureFillBlend(-1, pTex, 0.0f, 0.0f, 0.0f, 1280.0f, 720.0f, 1.0f, 1.0f, 0.0f);
        }
    }
}

INCLUDE_ASM(cmpMenuDrawSetColorWhiteB);
INCLUDE_ASM(cmpDrawTaskUpdate);
