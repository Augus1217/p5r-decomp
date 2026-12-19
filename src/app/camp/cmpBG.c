#include "include_asm.h"
#include "app/camp/cmpBG.h"
#include "app/shared/shdModelUI.h"

INCLUDE_ASM(cmpBGCreate);
INCLUDE_ASM(cmpBGProc);
INCLUDE_ASM(cmpBGDell);
INCLUDE_ASM(cmpBGDataLoad);
INCLUDE_ASM(cmpBGDataSync);
INCLUDE_ASM(cmpBGStart);
INCLUDE_ASM(cmpBGSetBaseValue);
INCLUDE_ASM(cmpBGSetDestroyFlag);
INCLUDE_ASM(cmpBGInitDraw);
INCLUDE_ASM(cmpBGStartSync);
INCLUDE_ASM(cmpBGEnd);
INCLUDE_ASM(cmpBGEffectEnd);
INCLUDE_ASM(cmpBGSetVisible);
INCLUDE_ASM(cmpBGAnimeStart);
INCLUDE_ASM(cmpBGAnimeStartImd);
INCLUDE_ASM(cmpBGSync);
INCLUDE_ASM(cmpBGCheckAnimeEnd);
INCLUDE_ASM(cmpBGGetTask);
INCLUDE_ASM(cmpBGGetFlags);
INCLUDE_ASM(cmpBGRenderMaskSet);
INCLUDE_ASM(cmpBGDispatch);
INCLUDE_ASM(cmpBGDrawPanel);
INCLUDE_ASM(cmpBGNumberReset);
INCLUDE_ASM(cmpBGNumberChangeEx);
INCLUDE_ASM(cmpBGSetQuakeGap);
INCLUDE_ASM(cmpBGGetModelPos);
INCLUDE_ASM(cmpBGSetRange);
INCLUDE_ASM(cmpBGResetRange);
INCLUDE_ASM(cmpBGSetColorState);
INCLUDE_ASM(cmpBGHeroTexCheckDraw);
INCLUDE_ASM(cmpBGHeroTexAlphaMaskStart);
INCLUDE_ASM(cmpBGBlendStateReset);
INCLUDE_ASM(cmpBGDrawCharaTexFront);
INCLUDE_ASM(cmpBGDrawCharaTexBack);
INCLUDE_ASM(cmpBGSetPos);
INCLUDE_ASM(cmpBGSetRate);
INCLUDE_ASM(cmpBGGetModelMesh);
INCLUDE_ASM(cmpBGSetDrawGeometry);
#ifdef NON_MATCHING
// 2/10 words differ
s64 cmpBGSetVisibleMegane(gfdMesh *mesh, bool visible)
{
    if (mesh == NULL)
    {
        return 0;
    }
    shdModelUISetGeometryVisibleByNodeName(mesh, "megane01_002_main", visible & 1);
    return 1;
}
#else
INCLUDE_ASM(cmpBGSetVisibleMegane);
#endif

#ifdef NON_MATCHING
// 2/10 words differ
s64 cmpBGSetVisibleKamen(gfdMesh *mesh, bool visible)
{
    if (mesh == NULL)
    {
        return 0;
    }
    shdModelUISetGeometryVisibleByNodeName(mesh, "kamen01_051_main", visible & 1);
    return 1;
}
#else
INCLUDE_ASM(cmpBGSetVisibleKamen);
#endif

INCLUDE_ASM(cmpBGSetScreenTextureIfReady);
INCLUDE_ASM(cmpBGUpdateBlend);
INCLUDE_ASM(cmpBGHeroNameDraw);
INCLUDE_ASM(cmpBGGetWorkState);
INCLUDE_ASM(cmpBGFadeDraw);
INCLUDE_ASM(cmpBGTextureDraw);
INCLUDE_ASM(cmpBGHeroNameBlendDraw);
INCLUDE_ASM(cmpBGDrawStar);
INCLUDE_ASM(cmpBGCharaTexProc);
INCLUDE_ASM(cmpBGCharaTexDell);
INCLUDE_ASM(cmpBGCharaTextureDraw);
INCLUDE_ASM(cmpBGNumberNodeInit);
INCLUDE_ASM(cmpBGNumberMaskAnimeStart);
INCLUDE_ASM(cmpBGOutAnimeStart);
INCLUDE_ASM(cmpBGLineSet);
INCLUDE_ASM(cmpBGLineCalcStraight);
INCLUDE_ASM(cmpBGLineCalcArc);
INCLUDE_ASM(cmpBGStarInit);
INCLUDE_ASM(cmpBGLineInit);
INCLUDE_ASM(cmpBGNumberInit);
INCLUDE_ASM(cmpBGRenderFieldTexCallback);
INCLUDE_ASM(cmpBGNumberDraw);
INCLUDE_ASM(cmpBGRenderHeroTexCallback);
INCLUDE_ASM(cmpBGRenderUpperCallback);
INCLUDE_ASM(cmpDrawDisableExit);
INCLUDE_ASM(cmpBGFlagDrawCallback);
void cmpClearCampState(s64 a0, cmpCampState *state)
{
    state->pWork = 0;
}

INCLUDE_ASM(cmpDrawRotatedQuads);
