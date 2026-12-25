#include "include_asm.h"
#include "app/field/fldWipe_4.h"
#include "app/camp/cmpPress.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/utility/gfdName.h"
#include "app/device/pakFile.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/animation/gfdAnimationController.h"

s32 fldWipeGetSize(void)
{
    return 144;
}

void fldWipeCaptureTexture(fldWipeTextureCapture *a0, long double a1)
{
    gfdTexture *pTexture = (gfdTexture *)a0->pTexture;

    if (pTexture != NULL)
    {
        if ((a0->flags & 0x100) != 0)
        {
            return;
        }
    }
    else
    {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();

        pTexture = gfdTextureCreateBlank(width, height, 4, 16);
        a0->pTexture = (s64)pTexture;
        if ((a0->flags & 0x100) != 0)
        {
            return;
        }
    }
    gfdRenderCaptureEx(55, pTexture, 0);
    a0->flags |= 0x100;
}

INCLUDE_ASM(fldWipeQueueDraw_0);
INCLUDE_ASM(fldWipeDrawQuad);
#ifdef NON_MATCHING
// 11/45 words differ
gfdNode *fldWipeVelvetLoad(pakWipeVelvetTable **a1, long double a2)
{
    fldWipeVelvet *pVelvet = (fldWipeVelvet *)a1;
    gfdTexture *pTexture = (gfdTexture *)pVelvet->unk8;

    if (pTexture == NULL)
    {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();

        pTexture = gfdTextureCreateBlank(width, height, 4, 16);
        pVelvet->unk8 = (s64)pTexture;
    }
    gfdNameSet(&pTexture->name, "wipe_velvet_tex.dds");
    pVelvet->unk0 = readReqPakFile((s64)"field/panel/wipe/velvet/wipe_key.plg", 0);
    pVelvet->unk10 = (s64)gfdMeshLoadAsyncFromFile("field/panel/wipe/velvet/wipe_velvet.GMD");
    pVelvet->unk18 = (s64)gfdNodeCreate();
    pVelvet->unk28 = (s64)gfdMeshLoadAsyncFromFile("field/panel/wipe/velvet/wipe_velvet_chain.GMD");
    pVelvet->unk30 = (s64)gfdNodeCreate();
    pVelvet->unk40 = (s64)gfdMeshLoadAsyncFromFile("field/panel/wipe/velvet/wipe_velvet_chain_cam.GMD");
    pVelvet->unk48 = (s64)gfdNodeCreate();
    return (gfdNode *)pVelvet->unk48;
}

#else
#ifdef NON_MATCHING
// 11/45 words differ
gfdNode *fldWipeVelvetLoad(pakWipeVelvetTable **a1, long double a2)
{
    fldWipeVelvet *pVelvet = (fldWipeVelvet *)a1;
    gfdTexture *pTexture = (gfdTexture *)pVelvet->unk8;

    if (pTexture == NULL) {
        u32 width = j_gfdDeviceGetWidthA();
        u32 height = j_gfdDeviceGetHeight();

        pTexture = gfdTextureCreateBlank(width, height, 4, 16);
        pVelvet->unk8 = (s64)pTexture;
    }
    gfdNameSet(&pTexture->name, "wipe_velvet_tex.dds");
    pVelvet->unk0 = readReqPakFile((s64)"field/panel/wipe/velvet/wipe_key.plg", 0);
    pVelvet->unk10 = (s64)gfdMeshLoadAsyncFromFile("field/panel/wipe/velvet/wipe_velvet.GMD");
    pVelvet->unk18 = (s64)gfdNodeCreate();
    pVelvet->unk28 = (s64)gfdMeshLoadAsyncFromFile("field/panel/wipe/velvet/wipe_velvet_chain.GMD");
    pVelvet->unk30 = (s64)gfdNodeCreate();
    pVelvet->unk40 = (s64)gfdMeshLoadAsyncFromFile("field/panel/wipe/velvet/wipe_velvet_chain_cam.GMD");
    pVelvet->unk48 = (s64)gfdNodeCreate();
    return (gfdNode *)pVelvet->unk48;
}
#else
INCLUDE_ASM(fldWipeVelvetLoad);
#endif

#endif

#ifdef NON_MATCHING
// 27/36 words differ
gfdNode *fldWipeDoorLoad(fldWipeDoorLoad_t *a0)
{
    s32 idx;
    gfdNode *result;
    u8 *pEntry;

    a0->loadFlags |= 0x80;
    a0->pPak = readReqPakFile((s64)"field/panel/wipe/velvet/wipe_door_tex.dds", 0);
    idx = (a0->loadFlags & 0xC0) != 0;
    pEntry = &a0->unk8[24 * idx + 16];
    do
    {
        *(gfdMesh **)(pEntry - 8) = gfdMeshLoadAsyncFromFile(fldWipeMeshPaths[idx]);
        result = gfdNodeCreate();
        idx++;
        *(gfdNode **)pEntry = result;
        pEntry += 24;
    } while (idx != 3);
    return result;
}

#else
#ifdef NON_MATCHING
// 27/36 words differ
gfdNode *fldWipeDoorLoad(fldWipeDoorLoad_t *a0)
{
    s32 idx;
    gfdNode *result;

    a0->loadFlags |= 0x80;
    a0->pPak = readReqPakFile((s64)"field/panel/wipe/velvet/wipe_door_tex.dds", 0);
    idx = (a0->loadFlags & 0xC0) != 0;
    do {
        *(gfdMesh **)&a0->unk8[idx * 24 + 16] = gfdMeshLoadAsyncFromFile(fldWipeMeshPaths[idx]);
        result = gfdNodeCreate();
        *(gfdNode **)&a0->unk8[idx * 24 + 24] = result;
        idx++;
    } while (idx != 3);
    return result;
}
#else
INCLUDE_ASM(fldWipeDoorLoad);
#endif

#endif

#ifdef NON_MATCHING
// 4/34 words differ
gfdNode *fldWipeKeyLoad(fldWipeKeyLoad_t *a0)
{
    s32 idx;
    gfdNode *result;

    a0->loadFlags |= 0x40;
    a0->pReqPakFile = readReqPakFile((s64)"field/panel/wipe/velvet/wipe_key.plg", 0);
    idx = (a0->loadFlags & 0xC0) != 0;
    do {
        *(gfdMesh **)&a0->unk8[idx * 24 + 16] = gfdMeshLoadAsyncFromFile(fldWipeMeshPaths[idx]);
        result = gfdNodeCreate();
        *(gfdNode **)&a0->unk8[idx * 24 + 24] = result;
        idx++;
    } while (idx != 3);
    return result;
}
#else
INCLUDE_ASM(fldWipeKeyLoad);
#endif

gfdNode *fldWipeVelvetRequest(fldWipeVelvet *pVelvet, long double arg)
{
    pVelvet->flags |= 0x200;
    return fldWipeVelvetLoad((pakWipeVelvetTable **)pVelvet, arg);
}

#ifdef NON_MATCHING
// 4/35 words differ
gfdNode *fldWipeKeyLoadDelayed(fldWipeKeyLoadDelayed_t *a0)
{
    s32 idx;
    gfdNode *result;

    a0->loadFlags |= 0x240;
    a0->pReqPakFile = readReqPakFile((s64)"field/panel/wipe/velvet/wipe_key.plg", 0);
    idx = (a0->loadFlags & 0xC0) != 0;
    do {
        *(gfdMesh **)&a0->unk8[idx * 24 + 16] = gfdMeshLoadAsyncFromFile(fldWipeMeshPaths[idx]);
        result = gfdNodeCreate();
        *(gfdNode **)&a0->unk8[idx * 24 + 24] = result;
        idx++;
    } while (idx != 3);
    return result;
}
#else
INCLUDE_ASM(fldWipeKeyLoadDelayed);
#endif

#ifdef NON_MATCHING
// 4/35 words differ
gfdNode *fldWipeDoorLoadDelayed(fldWipeDoorLoadDelayed_t *a0)
{
    s32 idx;
    gfdNode *result;

    a0->loadFlags |= 0x280;
    a0->pPak = readReqPakFile((s64)"field/panel/wipe/velvet/wipe_door_tex.dds", 0);
    idx = (a0->loadFlags & 0xC0) != 0;
    do {
        *(gfdMesh **)&a0->unk8[idx * 24 + 16] = gfdMeshLoadAsyncFromFile(fldWipeMeshPaths[idx]);
        result = gfdNodeCreate();
        *(gfdNode **)&a0->unk8[idx * 24 + 24] = result;
        idx++;
    } while (idx != 3);
    return result;
}
#else
INCLUDE_ASM(fldWipeDoorLoadDelayed);
#endif

#ifdef NON_MATCHING
// 4/35 words differ
gfdNode *fldWipeDoorLoadChained(fldWipeDoorLoadChained_t *a0)
{
    s32 idx;
    gfdNode *result;

    a0->loadFlags |= 0x680;
    a0->pPak = readReqPakFile((s64)"field/panel/wipe/velvet/wipe_door_tex.dds", 0);
    idx = (a0->loadFlags & 0xC0) != 0;
    do {
        *(gfdMesh **)&a0->unk8[idx * 24 + 16] = gfdMeshLoadAsyncFromFile(fldWipeMeshPaths[idx]);
        result = gfdNodeCreate();
        *(gfdNode **)&a0->unk8[idx * 24 + 24] = result;
        idx++;
    } while (idx != 3);
    return result;
}
#else
INCLUDE_ASM(fldWipeDoorLoadChained);
#endif

INCLUDE_ASM(fldScrWipeVelvetPrepare);
s64 fldWipeColorInit(fldWipeColor * a0)
{
    a0->color = 0xFF000000;
    return (s64)a0;
}

INCLUDE_ASM(fldWipeSceneSetup);
void fldWipeSceneAnimPlay(fldWipeSceneWork *a0)
{
    gfdRenderState *pState = gfdRenderGetState(1);

    if ((a0->childFlags & 2) == 0)
    {
        gfdSceneAdd((gfdRenderScene *)pState, (gfdSceneMeshObject *)a0->pAnimMesh, NULL, 0);
        gfdNodeAttachChild((gfdNode *)pState->pRootNode, (gfdNode *)a0->pChildNode);
        a0->childFlags |= 2;
    }
    gfdAnimControllerSetAnimation(gfdMeshGetAnimController((gfdMesh *)a0->pAnimMesh), 0, 0, 0.0f, 1.0f, 1);
    gfdAnimControllerSetSpeed(gfdMeshGetAnimController((gfdMesh *)a0->pAnimMesh), 0, 0.7f);
    pState = gfdRenderGetState(1);
    if ((a0->attachFlags & 2) == 0)
    {
        gfdSceneAdd((gfdRenderScene *)pState, (gfdSceneMeshObject *)a0->pSceneMesh, NULL, 0);
        gfdNodeAttachChild((gfdNode *)pState->pRootNode, (gfdNode *)a0->pAttachNode);
        a0->attachFlags |= 2;
    }
    gfdAnimControllerSetAnimation(gfdMeshGetAnimController((gfdMesh *)a0->pSceneMesh), 0, 0, 0.0f, 1.0f, 1);
}

void fldWipeStart(fldWipeTimer *pTimer, f32 duration)
{
    s16 flags = pTimer->flags | 0xA;

    pTimer->state = 0;
    pTimer->duration = duration;
    pTimer->flags = flags;
}

bool fldWipeIsDone(fldWipeIdle *a0)
{
    return (a0->stateFlags & 2) == 0;
}

INCLUDE_ASM(fldWipeUpdate);
INCLUDE_ASM(fldWipeFadeRender);
INCLUDE_ASM(fldWipeRelease_0);
