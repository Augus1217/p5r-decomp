#include "include_asm.h"
#include "target/core/src/graphics/gfdEnvironment.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "target/ps3/src/device/gfdDevicePostEffect.h"
#include "app/event/evtFileMisc.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdLight.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "target/core/src/graphics/gfdScene.h"

INCLUDE_ASM(gfdEnvironmentRelease);
INCLUDE_ASM(gfdEnvironmentApplyScene);
void gfdEnvironmentLightApplyScene(gfdEnvironmentLight *pEnvLight, s32 index)
{
    gfdLight *pLight = gfdRenderGetSceneLight(0, index);

    if (pLight != NULL)
    {
        gfdLightEnable(pLight, pEnvLight->active);
        pLight->type = pEnvLight->type;
        pLight->ambient.r = pEnvLight->ambient.r;
        pLight->ambient.g = pEnvLight->ambient.g;
        pLight->ambient.b = pEnvLight->ambient.b;
        pLight->ambient.a = pEnvLight->ambient.a;
        pLight->diffuse.r = pEnvLight->diffuse.r;
        pLight->diffuse.g = pEnvLight->diffuse.g;
        pLight->diffuse.b = pEnvLight->diffuse.b;
        pLight->diffuse.a = pEnvLight->diffuse.a;
        pLight->specular.r = pEnvLight->specular.r;
        pLight->specular.g = pEnvLight->specular.g;
        pLight->specular.b = pEnvLight->specular.b;
        pLight->specular.a = pEnvLight->specular.a;
        pLight->attenuation.kC = pEnvLight->attenuation.kC;
        pLight->attenuation.kL = pEnvLight->attenuation.kL;
        pLight->attenuation.kQ = pEnvLight->attenuation.kQ;
        pLight->attenuation.theta = pEnvLight->attenuation.theta;
        pLight->attenuation.phi = pEnvLight->attenuation.phi;
        pLight->position.x = pEnvLight->position.x;
        pLight->position.y = pEnvLight->position.y;
        pLight->position.z = pEnvLight->position.z;
        pLight->direction.x = pEnvLight->direction.x;
        pLight->direction.y = pEnvLight->direction.y;
        pLight->direction.z = pEnvLight->direction.z;
    }
}

void gfdEnvironmentIndependenceLightApplyScene(gfdEnvironmentLight *pEnvLight)
{
    gfdScene *pScene = gfdRenderGetState(0);
    gfdLight *pLight;

    if (pScene == NULL)
    {
        return;
    }
    pLight = gfdSceneGetIndependenceLight(pScene);
    if (pLight != NULL)
    {
        gfdLightEnable(pLight, pEnvLight->active);
        pLight->type = pEnvLight->type;
        pLight->ambient.r = pEnvLight->ambient.r;
        pLight->ambient.g = pEnvLight->ambient.g;
        pLight->ambient.b = pEnvLight->ambient.b;
        pLight->ambient.a = pEnvLight->ambient.a;
        pLight->diffuse.r = pEnvLight->diffuse.r;
        pLight->diffuse.g = pEnvLight->diffuse.g;
        pLight->diffuse.b = pEnvLight->diffuse.b;
        pLight->diffuse.a = pEnvLight->diffuse.a;
        pLight->specular.r = pEnvLight->specular.r;
        pLight->specular.g = pEnvLight->specular.g;
        pLight->specular.b = pEnvLight->specular.b;
        pLight->specular.a = pEnvLight->specular.a;
        pLight->attenuation.kC = pEnvLight->attenuation.kC;
        pLight->attenuation.kL = pEnvLight->attenuation.kL;
        pLight->attenuation.kQ = pEnvLight->attenuation.kQ;
        pLight->attenuation.theta = pEnvLight->attenuation.theta;
        pLight->attenuation.phi = pEnvLight->attenuation.phi;
        pLight->position.x = pEnvLight->position.x;
        pLight->position.y = pEnvLight->position.y;
        pLight->position.z = pEnvLight->position.z;
        pLight->direction.x = pEnvLight->direction.x;
        pLight->direction.y = pEnvLight->direction.y;
        pLight->direction.z = pEnvLight->direction.z;
    }
}

void gfdEnvironmentCameraApplyScene(gfdEnvironmentCamera *pEnvCamera)
{
    gfdCamera *pCamera = gfdRenderGetSceneCamera(0);

    if (pCamera != NULL)
    {
        gfdCameraSetFovy(pCamera, pEnvCamera->fovy);
        gfdCameraSetNearClipPlane(pCamera, pEnvCamera->nearClip);
        gfdCameraSetFarClipPlane(pCamera, pEnvCamera->farClip);
    }
}

INCLUDE_ASM(gfdEnvironmentFogApplyScene);
INCLUDE_ASM(gfdEnvironmentHeightFogApplyScene);
void gfdEnvironmentHDRApplyScene(gfdEnvironmentHDR *pEnvHDR)
{
    gfdDeviceHDRParams *params = &pEnvHDR->params;

    gfdDeviceHDREnable(pEnvHDR->active);
    gfdDeviceHDRSetParams(params);
}

INCLUDE_ASM(gfdEnvironmentDOFApplyScene);
void gfdEnvironmentPersonaStatusSet(shdPersonaStatusFlagSet *pSet)
{
    gfdGlb.flags.word = (pSet->flags << 10) | (gfdGlb.flags.word & ~0x400);
    gfdGlb.gfdEnvironmentStatusCache = pSet->posX;
    gfdGlb.unk2560 = pSet->posY;
    gfdGlb.gfdEnvironmentStatusBuffer = pSet->blend;
    gfdGlb.unk2568 = pSet->scaleX;
    gfdGlb.gfdEnvironmentStatusFlags = pSet->scaleY;
}

INCLUDE_ASM(gfdEnvironmentShadowApplyScene);
INCLUDE_ASM(gfdEnvironmentColorCorrectApplyScene);
void gfdEnvironmentLightMapApplyScene(gfdLightMapSceneState *pState)
{
    gfdGlb.gfdEnvironmentLightMapCache = pState->flags;
    gfdGlb.unk2588 = pState->keyLightA;
    gfdGlb.gfdEnvironmentLightMapFlags = pState->keyLightB;
    gfdGlb.gfdEnvironmentLightMapMode = pState->keyLightC;
}

void gfdEnvironmentSetStatusFlags(shdPersonaStatusFlagSet *pSet)
{
    gfdGlb.flags.word = (pSet->flags << 6) | (gfdGlb.flags.word & ~0x40);
    gfdGlb.gfdDeviceOutlineState = pSet->posX;
    gfdGlb.gfdEnvironmentStatusValue = pSet->posY;
    gfdGlb.unk25A0 = pSet->blend;
    gfdGlb.gfdFadeNearDistance = pSet->scaleX;
    gfdGlb.gfdFadeFarDistance = pSet->scaleY;
}

void gfdEnvironmentSetParam(u32 *pParam)
{
    gfdGlb.gfdEnvironmentParam = *pParam;
}

INCLUDE_ASM(gfdEnvironmentPhysicsApplyScene);
void gfdEnvironmentClearColorApplyScene(u32 clearColor)
{
    gfdRGB rgb;

    rgb.r = clearColor >> 24;
    rgb.g = clearColor >> 16;
    rgb.b = clearColor >> 8;
    gfdDeviceRenderSetClearColor(&rgb);
}

INCLUDE_ASM(gfdEnvironmentAcquireScene);
INCLUDE_ASM(gfdEnvironmentLoad);
INCLUDE_ASM(gfdEnvironmentLoadAsyncFromFile);
INCLUDE_ASM(gfdEnvironmentLoadAsyncFromFileJob);
bool gfdEnvironmentCheckPrepared(gfdEnvironmentObject *pEnv)
{
    return pEnv->loadStatus >= 0;
}

INCLUDE_ASM(gfdEnvironmentStreamReadInside);
s64 gfdEnvironmentCopy(s64 dst, s64 src)
{
    return gfdDevMemCopy(dst, src, 1120);
}

INCLUDE_ASM(gfdFadeNearGet);
INCLUDE_ASM(gfdFadeFarGet);
