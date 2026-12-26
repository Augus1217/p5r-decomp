#include "include_asm.h"
#include "app/event/command/evtCmd_MODEL_LIGHT.h"
#include "app/utility/utlMover.h"
#include "app/event/evtFile.h"
#include "app/event/command/evtCmd_MODEL_SET_DIRECT.h"
#include "app/resource/resrcApp.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdLight.h"

INCLUDE_ASM(evtCommandRequest_MODEL_LIGHT);
INCLUDE_ASM(evtCommandUpdate_MODEL_LIGHT);
void evtMoverDestroyHandle(evtMoverCommand *pMoverCommand)
{
    utlMoverWork_s **ppMover = (utlMoverWork_s **)pMoverCommand->pMover;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

#ifdef NON_MATCHING
// 73/102 words differ
f32 evtLightGetColors(evtFileWork_s *hFile, evtCommandArgModelAlphaInit *pCommandArgModelAlphaInit)
{
    evtLightOutput *pParam = pCommandArgModelAlphaInit->pParam;
    appResrcUnit *pResrc;
    gfdLight *pLight;
    u32 kind;
    f32 result;

    gfdDevMemSetZero(pParam, 40);
    pParam->flags = 4354;
    pParam[1].dirX = 0;
    pParam[1].flags = 0;
    pParam[1].dirZ = 0x3F800000;
    pResrc = evtFileAssetGetResrc(evtFileGetAssetHandle(hFile, pCommandArgModelAlphaInit->assetId));
    pLight = appResrcLightGet(pResrc);
    if (pLight == NULL)
    {
        if (pResrc != NULL && (kind = pResrc->resId >> 58, kind <= 5) && ((1 << kind) & 0x26) != 0)
        {
            pLight = gfdSceneGetIndependenceLight((gfdScene *)gfdRenderGetState(0));
        }
        else
        {
            pLight = gfdRenderGetSceneLight(0, 0);
        }
        if (pLight == NULL)
        {
            return result;
        }
    }
    pParam->ambient = ((s32)(pLight->ambient.r * 255.0f) << 24) | ((u8)(s32)(pLight->ambient.g * 255.0f) << 16) | ((u8)(s32)(pLight->ambient.b * 255.0f) << 8) | (s32)(pLight->ambient.a * 255.0f);
    pParam->diffuse = ((s32)(pLight->diffuse.r * 255.0f) << 24) | ((u8)(s32)(pLight->diffuse.g * 255.0f) << 16) | ((u8)(s32)(pLight->diffuse.b * 255.0f) << 8) | (s32)(pLight->diffuse.a * 255.0f);
    result = pLight->specular.a * 255.0f;
    pParam->specular = ((s32)(pLight->specular.r * 255.0f) << 24) | ((u8)(s32)(pLight->specular.g * 255.0f) << 16) | ((u8)(s32)(pLight->specular.b * 255.0f) << 8) | (s32)result;
    pParam[1].dirX = ((s32 *)&pLight->direction.x)[0];
    pParam[1].flags = ((s32 *)&pLight->direction.x)[1];
    pParam[1].dirZ = ((s32 *)&pLight->direction.x)[2];
    return result;
}
#else
INCLUDE_ASM(evtLightGetColors);
#endif
