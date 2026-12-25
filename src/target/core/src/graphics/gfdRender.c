#include "include_asm.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdRenderOt.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"

INCLUDE_ASM(gfdRenderSetScene);
gfdRenderState *gfdRenderGetState(u32 index)
{
    gfdRenderState **pTable = (gfdRenderState **)&appResrcSysBase->gfdScenePrimary;

    return pTable[index];
}

gfdCamera *gfdRenderGetSceneCamera(u32 no)
{
    gfdScene **pTable = &appResrcSysBase->gfdScenePrimary;
    gfdScene *pScene = pTable[no];

    if (pScene)
        return gfdSceneGetCamera(pScene);
    return NULL;
}

gfdLight *gfdRenderGetSceneLight(u32 type, u32 index)
{
    gfdScene **pTable = &appResrcSysBase->gfdScenePrimary;
    gfdScene *pScene = pTable[type];

    if (pScene)
        return gfdSceneGetLight(pScene, index);
    return NULL;
}

INCLUDE_ASM(gfdRenderStateSet);
INCLUDE_ASM(gfdRenderApplyState);
