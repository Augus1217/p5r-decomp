#include "include_asm.h"
#include "app/shared/shdModelUI.h"
#include "app/system/drawTask/drawTask.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/shared/shdPersona.h"

INCLUDE_ASM(shdModelUIProc);
INCLUDE_ASM(shdModelUIDelete);
INCLUDE_ASM(shdModelUIStart);
INCLUDE_ASM(shdModelUIEnd);
INCLUDE_ASM(shdModelUILoadStart);
INCLUDE_ASM(shdModelUILoadSync);
INCLUDE_ASM(shdModelUIDataLoad);
INCLUDE_ASM(shdModelUICloneStart);
INCLUDE_ASM(shdModelUICloneSync);
INCLUDE_ASM(shdModelUIRegist);
INCLUDE_ASM(mUICameraUpdate);
#ifdef NON_MATCHING
// 2/8 words differ
char shdModelUIRegistSync(gfdTask *id)
{
    shdModelUIWork3 *work = (shdModelUIWork3 *)id->workData;

    if (work->pMeshState)
    {
        work->unk0[0] |= 4;
    }
    return 1;
}
#else
INCLUDE_ASM(shdModelUIRegistSync);
#endif

INCLUDE_ASM(modelUIClear);
INCLUDE_ASM(shdModelUIAnimeSet);
INCLUDE_ASM(mUIAnimationEnd);
INCLUDE_ASM(shdModelUIAnimeSetEnd);
#ifdef NON_MATCHING
// 3/5 words differ
char shdModelUIAnimeSync(gfdTask *id)
{
    shdModelUIWork3 *work = (shdModelUIWork3 *)id->workData;

    return !(work->unk0[0] & 0x20);
}
#else
INCLUDE_ASM(shdModelUIAnimeSync);
#endif

INCLUDE_ASM(shdModelUICheckMotionEnd);
INCLUDE_ASM(shdModelUICheckAnimeNearEnd);
INCLUDE_ASM(shdModelUIAnimeStartImd);
INCLUDE_ASM(shdModelUIGetAnimeFlag);
INCLUDE_ASM(modelUISetVisible);
INCLUDE_ASM(shdModelUICheckVisible);
INCLUDE_ASM(sub_E56820);
void shdModelUIMaskStart(void)
{
    u32 prio = drawTaskCurrentPrio();

    gfdRenderSetStencilTestEnable(prio, 1);
    gfdRenderSetStencilOp(prio, 0, 0, 0);
    gfdRenderSetStencilFunc(prio, 5, 0, 255);
}

void shdModelUIMaskEnd(void)
{
    u32 prio = drawTaskCurrentPrio();

    gfdRenderSetStencilTestEnable(prio, 0);
}

INCLUDE_ASM(cmpBGSetColor);
INCLUDE_ASM(shdModelUISetDefCameraMain);
INCLUDE_ASM(shdModelUISetDefCamera);
INCLUDE_ASM(modelUICameraSet);
void shdModelUIGetDefCameraPos(shdModelUIDefCamPos *a0)
{
    a0->posXY = 0;
    a0->posZ = 1133903872;
}

INCLUDE_ASM(shdModelUISetPos);
INCLUDE_ASM(shdModelUISetGeometryVisibleByNodeName);
INCLUDE_ASM(shdModelUIGetNodeMatrix);
INCLUDE_ASM(shdModelUIGetCameraRot);
INCLUDE_ASM(shdModelUIGetPatternData);
INCLUDE_ASM(shdModelUIAnimePlay);
INCLUDE_ASM(mUIModelUpdate);
INCLUDE_ASM(shdModelUIRenderBeforeCallback);
INCLUDE_ASM(shdModelUIRenderAfterCallback);
