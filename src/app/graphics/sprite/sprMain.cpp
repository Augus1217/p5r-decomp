#include "include_asm.h"
#include "app/graphics/sprite/sprMain.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/graphics/sprite/sprFile.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdIm2D.h"
#include "target/core/src/graphics/gfdRender_2.h"

INCLUDE_ASM(sprMainIsHandleValid);
INCLUDE_ASM(sprMainGetFileName);
INCLUDE_ASM(sprMainGetFileInfo);
INCLUDE_ASM(sprMainFindSpriteHandle);
INCLUDE_ASM(sprMainGetSpriteEntry);
sprWork_s *sprCreateHandleFromPath(char *a_strFilePath)
{
    u32 fileHandle = sprFileAddFileFromPath(a_strFilePath);
    if (fileHandle) {
        if (sprFileCheckAddFile(fileHandle) & 1) {
            sprMainSpriteTexBlock *pBlock = (sprMainSpriteTexBlock *)gfdMemAllocCore(1376);
            if (pBlock) {
                gfdDevMemSetZero(pBlock, 1376);
                pBlock->spriteId = fileHandle;
                sprMainList *pList = (sprMainList *)gfdMemAllocCore(1008);
                gfdDevMemSetZero(pList, 1008);
                pList->pHead = (s64)pList;
                pList->pTail = (s64)pBlock;
                return (sprWork_s *)pList;
            }
        }
        sprFileDelete(fileHandle);
    }
    return nullptr;
}

INCLUDE_ASM(sprMainCreateHandle);
INCLUDE_ASM(sprCreateHandleFromData);
INCLUDE_ASM(sprCreateHandleClone);
bool sprMainListIsEmpty(sprMainSpriteListNode *a0)
{
    if (a0) {
        return a0->pNext == (s64)a0;
    }
    return false;
}

void sprDestroyHandle__(sprWork_s *a_hSprite)
{
    if (a_hSprite) {
        sprHandleFilesFree((sprHandleFiles *)a_hSprite);
        gfdMemFree(a_hSprite);
    }
}

INCLUDE_ASM(sprMainCheckHandleReady);
s32 sprMainGetSpriteId(sprMainSprite *a0)
{
    return a0->spriteId;
}

s32 sprMainGetSpriteIdFromIndex(sprMainSpriteList *a0, s32 a1)
{
    if (a0->num <= a1) {
        return 0;
    }
    return ((sprMainSpriteTexBlock **)a0->pEntries)[a1]->spriteGroup;
}

INCLUDE_ASM(sprGetSpriteIndexFromID);
INCLUDE_ASM(sprInitSpriteFromIndex);
INCLUDE_ASM(sprMainSelectSpriteReset);
INCLUDE_ASM(sprMainSelectSpriteById);
u32 sprGetSpriteID(sprWork_s *a_hSprite)
{
    sprMainSpriteTexBlock *pBlock = (sprMainSpriteTexBlock *)a_hSprite->pCurrent;

    if (pBlock) {
        return pBlock->spriteGroup;
    }
    return 0;
}

f32 sprGetResourceTexPosX(sprMainSpriteInstance *a0)
{
    sprMainRoadmapData *p = (sprMainRoadmapData *)a0->pResource;
    if (p) {
        return (f32)(u32)((sprMainSpriteInfo *)p->pNode)->layer;
    }
    return 0.0f;
}

f32 sprGetResourceTexPosY(sprMainSpriteInstance *a0)
{
    sprMainRoadmapData *p = (sprMainRoadmapData *)a0->pResource;
    if (p) {
        return (f32)(u32)((sprMainSpriteInfo *)p->pNode)->srcWidth;
    }
    return 0.0f;
}

f32 sprGetResourceTexWidth(sprWork_s *a_hSprite)
{
    sprMainRoadmapData *p = (sprMainRoadmapData *)a_hSprite->pCurrent;
    if (p) {
        return (f32)(u32)((sprMainSpriteInfo *)p->pNode)->srcHeight;
    }
    return 0.0f;
}

INCLUDE_ASM(sprMainGetResourceWidth);
INCLUDE_ASM(sprMainGetSpriteInfo);
f32 sprMainGetResourceTexPosZ(sprPanelQuickRoadmapSprA *a0)
{
    sprMainRoadmapData *p = a0->pRoadmapData;
    if (p) {
        return (f32)(u32)((sprMainSpriteInfo *)p->pNode)->srcHeight;
    }
    return 0.0f;
}

INCLUDE_ASM(sprMainGetPanelResourceWidth);
f32 sprMainNoop()
{
    return 0.0f;
}

INCLUDE_ASM(sprMainSelectSpriteNoResult);
f32 sprGetResourceTexHeight(sprWork_s *a_hSprite)
{
    sprMainRoadmapData *p = (sprMainRoadmapData *)a_hSprite->pCurrent;
    if (p) {
        return (f32)(u32)((sprMainSpriteInfo *)p->pNode)->mask;
    }
    return 0.0f;
}

f32 sprGetResourceScrPosX(sprMainSpriteInstance *a0)
{
    sprMainRoadmapData *p = (sprMainRoadmapData *)a0->pResource;
    if (p) {
        return (f32)((sprMainSpriteInfo *)p->pNode)->scrPosX;
    }
    return 0.0f;
}

f32 sprGetResourceScrPosY(sprMainSpriteInstance *a0)
{
    sprMainRoadmapData *p = (sprMainRoadmapData *)a0->pResource;
    if (p) {
        return (f32)((sprMainSpriteInfo *)p->pNode)->scrPosY;
    }
    return 0.0f;
}

f32 sprMainGetResourceScrWidth(sprMainSpriteInstance *a0)
{
    sprMainRoadmapData *p = (sprMainRoadmapData *)a0->pResource;
    if (p) {
        return (f32)((sprMainSpriteInfo *)p->pNode)->scrWidth;
    }
    return 0.0f;
}

f32 sprMainGetResourceScrHeight(sprMainSpriteInstance *a0)
{
    sprMainRoadmapData *p = (sprMainRoadmapData *)a0->pResource;
    if (p) {
        return (f32)((sprMainSpriteInfo *)p->pNode)->scrHeight;
    }
    return 0.0f;
}

f32 sprGetTexPosX(sprMainSpriteInstance *a0)
{
    sprMainSpriteState *pState = (sprMainSpriteState *)a0->pResource;

    if (pState) {
        return pState->targetX;
    }
    return 0.0f;
}

INCLUDE_ASM(sprSetTexPosX);
f32 sprGetTexPosY(sprMainSpriteInstance *a0)
{
    sprMainSpriteState *pState = (sprMainSpriteState *)a0->pResource;

    if (pState) {
        return pState->targetY;
    }
    return 0.0f;
}

INCLUDE_ASM(sprSetTexPosY);
f32 sprGetTexWidth(sprWork_s *a_hSprite)
{
    sprMainSpriteState *pState = (sprMainSpriteState *)a_hSprite->pCurrent;

    if (pState) {
        return pState->targetZ;
    }
    return 0.0f;
}

INCLUDE_ASM(sprSetTexWidth);
f32 sprGetTexHeight(sprWork_s *a_hSprite)
{
    sprMainSpriteState *pState = (sprMainSpriteState *)a_hSprite->pCurrent;

    if (pState) {
        return pState->targetAngle;
    }
    return 0.0f;
}

INCLUDE_ASM(sprSetTexHeight);
#ifdef NON_MATCHING
// 2/11 words differ
f32 sprGetTexUV(sprWork_s *a_hSprite, u32 a_VertexIndex, u32 a_UVIndex)
{
    f32 result = 0.0f;
    if (a_UVIndex <= 1 && a_VertexIndex <= 3) {
        sprMainSpriteState *pCurrent = (sprMainSpriteState *)a_hSprite->pCurrent;
        if (pCurrent) {
            f32 (*pUV)[2] = (f32 (*)[2])pCurrent->unk110;
            result = pUV[a_VertexIndex][a_UVIndex];
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
f32 sprGetTexUV(sprWork_s *a_hSprite, u32 a_VertexIndex, u32 a_UVIndex)
{
    f32 result = 0.0f;
    if (a_UVIndex < 2)
    {
        if (a_VertexIndex < 4)
        {
            sprMainSpriteState *pState = (sprMainSpriteState *)a_hSprite->pCurrent;
            if (pState)
            {
                f32 (*pUV)[2] = (f32 (*)[2])pState->unk110;
                result = pUV[a_VertexIndex][a_UVIndex];
            }
        }
    }
    return result;
}

#else
INCLUDE_ASM(sprGetTexUV);
#endif

#endif

f32 sprGetScrPosX(sprMainSpriteInstance *a0)
{
    sprMainSpriteState *pState = (sprMainSpriteState *)a0->pResource;

    if (pState) {
        return pState->goalZ;
    }
    return 0.0f;
}

f32 sprGetScrPosY(sprMainSpriteInstance *a0)
{
    sprMainSpriteState *pState = (sprMainSpriteState *)a0->pResource;

    if (pState) {
        return pState->goalAngle;
    }
    return 0.0f;
}

INCLUDE_ASM(sprSetRenderPrio);
INCLUDE_ASM(sprMainSetBasePosAll);
INCLUDE_ASM(sprMainSetVertexPos);
INCLUDE_ASM(sprMainSetBasePos);
INCLUDE_ASM(sprMainSetRotBasePosXY);
char sprSetBasePosXY(sprWork_s *a_hSprite, f32 a_PosX, f32 a_PosY)
{
    sprMainSpriteState *pState = (sprMainSpriteState *)a_hSprite->pCurrent;
    if (!pState)
    {
        return 0;
    }
    f32 *pPos = (f32 *)&pState->unk60[16];
    if (pPos[0] == a_PosX && pPos[1] == a_PosY && pPos[2] == 0.0f && pPos[3] == a_PosX && pPos[4] == a_PosY)
    {
        return 1;
    }
    s32 flags = pState->flags | 0x40;
    pPos[0] = a_PosX;
    pPos[1] = a_PosY;
    pPos[2] = 0.0f;
    pPos[3] = a_PosX;
    pPos[4] = a_PosY;
    pState->flags = flags;
    return 1;
}

INCLUDE_ASM(sprMainSetRotBase);
INCLUDE_ASM(sprMainSetRotBasePos);
INCLUDE_ASM(sprSetPosBasePosXY);
f32 sprMainGetVertexPosX(sprMainSpriteInstance *a0, u32 a1)
{
    f32 result = 0.0f;
    if (a1 <= 3) {
        sprMainSpriteTexBlock *pBlock = (sprMainSpriteTexBlock *)a0->pResource;
        if (pBlock) {
            return pBlock->quad.vertexPos[(u64)a1 * 4];
        }
    }
    return result;
}

f32 sprMainGetVertexPosY(sprMainSpriteInstance *a0, u32 a1)
{
    f32 result = 0.0f;
    if (a1 <= 3) {
        sprMainSpriteTexBlock *pBlock = (sprMainSpriteTexBlock *)a0->pResource;
        if (pBlock) {
            f32 *pVertex = &pBlock->quad.vertexPos[(u64)a1 * 4];
            return pVertex[1];
        }
    }
    return result;
}

INCLUDE_ASM(sprMainGetCornerPosX);
INCLUDE_ASM(sprMainGetCornerPosY);
INCLUDE_ASM(sprSetPosX);
INCLUDE_ASM(sprSetPosXY);
char sprSetPos(sprWork_s *a_hSprite, f32 a_PosX, f32 a_PosY, f32 a_PosZ)
{
    sprMainSpriteState *pState = (sprMainSpriteState *)a_hSprite->pCurrent;
    if (!pState)
    {
        return 0;
    }
    f32 *pPos = (f32 *)&pState->unk60[36];
    if (pPos[0] == a_PosX && pPos[1] == a_PosY && pPos[2] == a_PosZ)
    {
        return 1;
    }
    s32 flags = pState->flags | 0x40;
    pPos[0] = a_PosX;
    pPos[1] = a_PosY;
    pPos[2] = a_PosZ;
    pState->flags = flags;
    return 1;
}

char sprSetRotDegZ(sprWork_s *a_hSprite, f32 a_RotDegZ)
{
    sprMainSpriteState *pCurrent = (sprMainSpriteState *)a_hSprite->pCurrent;
    if (!pCurrent) {
        return 0;
    }
    s32 flags = pCurrent->flags;
    if (flags & 4) {
        flags &= ~4;
        pCurrent->flags = flags;
    } else if (*(f32 *)&pCurrent->unk60[56] == a_RotDegZ) {
        return 1;
    }
    *(f32 *)&pCurrent->unk60[56] = a_RotDegZ;
    pCurrent->flags = flags | 0x40;
    return 1;
}

char sprSetRotDeg(sprWork_s *a_hSprite, f32 a_RotDegX, f32 a_RotDegY, f32 a_RotDegZ)
{
    sprMainSpriteState *pState = (sprMainSpriteState *)a_hSprite->pCurrent;
    if (!pState)
    {
        return 0;
    }
    f32 *pRot = (f32 *)&pState->unk60[48];
    s32 flags = pState->flags;
    if (flags & 4)
    {
        flags &= ~4;
        pState->flags = flags;
    }
    else if (pRot[0] == a_RotDegX && pRot[1] == a_RotDegY && pRot[2] == a_RotDegZ)
    {
        return 1;
    }
    pRot[0] = a_RotDegX;
    pRot[1] = a_RotDegY;
    pRot[2] = a_RotDegZ;
    pState->flags = flags | 0x40;
    return 1;
}

INCLUDE_ASM(sprSetScrWidth);
INCLUDE_ASM(sprSetScrHeight);
#ifdef NON_MATCHING
// 10/28 words differ
char sprSetScaleRatio(sprWork_s *a_hSprite, f32 a_ScaleRatioW, f32 a_ScaleRatioH)
{
    sprMainSpriteState *pState = (sprMainSpriteState *)a_hSprite->pCurrent;
    if (!pState)
    {
        return 0;
    }
    f32 *pScale = (f32 *)&pState->unk60[80];
    if (pScale[0] == a_ScaleRatioW && pScale[1] == a_ScaleRatioH)
    {
        return 1;
    }
    sprMainSpriteResource *pResource = *(sprMainSpriteResource **)&pState->unk4[44];
    pScale[0] = a_ScaleRatioW;
    pScale[1] = a_ScaleRatioH;
    if (pResource)
    {
        pState->goalZ = (f32)*(u32 *)&pResource->rectX;
        pState->goalAngle = (f32)*(u32 *)&pResource->rectY;
    }
    pState->flags |= 0x40;
    return 1;
}

#else
INCLUDE_ASM(sprSetScaleRatio);
#endif

INCLUDE_ASM(sprSetVertexColor);
void sprInitSprite_0(sprWork_s *spr, s32 color)
{
    sprMainSpriteColorBlock *pBlock = (sprMainSpriteColorBlock *)spr->pCurrent;

    if (pBlock) {
        sprMainSetSpriteColorAll(pBlock, color);
    }
}

INCLUDE_ASM(_ZNK3gfw4Vec2miERKS0_);
#ifdef NON_MATCHING
// 10/16 words differ
char sprSetRenderEnvFlag(sprWork_s *a_hSprite, char a_bRequest)
{
    sprMainSpriteState *pCurrent = (sprMainSpriteState *)a_hSprite->pCurrent;
    char changed = 0;
    if (pCurrent) {
        s32 flags = pCurrent->flags;
        if (a_bRequest & 1) {
            if (!(flags & 8)) {
                pCurrent->flags = flags | 8;
                changed = 1;
            }
        } else if (flags & 8) {
            pCurrent->flags = flags & ~8;
            changed = 1;
        }
    }
    return changed;
}

#else
#ifdef NON_MATCHING
// 10/16 words differ
char sprSetRenderEnvFlag(sprWork_s *a_hSprite, char a_bRequest)
{
    sprMainSpriteState *pState = (sprMainSpriteState *)a_hSprite->pCurrent;
    if (!pState)
    {
        return 0;
    }
    s32 flags = pState->flags;
    if (a_bRequest & 1)
    {
        if (flags & 8)
        {
            return 0;
        }
        pState->flags = flags | 8;
        return 1;
    }
    if (!(flags & 8))
    {
        return 0;
    }
    pState->flags = flags & ~8;
    return 1;
}

#else
INCLUDE_ASM(sprSetRenderEnvFlag);
#endif

#endif

INCLUDE_ASM(sprMainSetFlipHorizontalFlag);
INCLUDE_ASM(sprSetFlipVerticalFlag);
gfdTexture *sprGetTexture(sprWork_s *a_hSprite)
{
    sprMainSpriteResource *pCurrent = a_hSprite->pCurrent;
    if (pCurrent) {
        return *(gfdTexture **)&pCurrent->rectX;
    }
    return nullptr;
}

INCLUDE_ASM(sprInitSprite);
INCLUDE_ASM(sprMainSetSpriteParams);
void j_sprMainSetSpriteParams(void *a1, s32 a2, s32 a3, s32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12)
{
    sprMainSetSpriteParams((sprSpriteList *)a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
}

s32 sprMainCheckRender3D(sprMainSpriteInstance *a0)
{
    u8 *pResource = (u8 *)a0->pResource;
    if (pResource) {
        return (*pResource >> 1) & 1;
    }
    return 0;
}

s32 sprMainGetHandleStretchLength(sprMainSpriteInstance *a0)
{
    sprMainSpriteTexBlock *pBlock = (sprMainSpriteTexBlock *)a0->pResource;
    if (pBlock) {
        return pBlock->spriteId;
    }
    return 0;
}

INCLUDE_ASM(sprMainGetSpriteListResourceWidth);
INCLUDE_ASM(sprMainGetSpriteListResourceHeight);
INCLUDE_ASM(sprMainSetSpriteBlendMode);
INCLUDE_ASM(sprMainSetSpriteFilterMode);
INCLUDE_ASM(sprMainSetSpriteOverlayColor);
INCLUDE_ASM(sprMainSetSpriteBlendOp);
INCLUDE_ASM(sprMainSetSpriteFlag);
INCLUDE_ASM(sprMainToggleSpriteFlagById);
INCLUDE_ASM(sprMainSetSpriteFlipById);
INCLUDE_ASM(sprMainSpriteBatchCreate);
INCLUDE_ASM(sprMainSpriteBatchDestroy);
INCLUDE_ASM(sprMainReleaseBuffers);
INCLUDE_ASM(sprMainSpriteSetAttach);
void sprMainSpriteSetMarkDirty(u32 * a0)
{
    *a0 |= 2;
}

#ifdef NON_MATCHING
// 33/36 words differ
void sprMainSpriteBatchDraw(sprPanelSearchObjSpriteBatch *a0)
{
    if (a0->bufId)
    {
        u32 batchId = a0->batchId;
        a0->flags |= 2;
        gfdRenderSetAlphaFunc(batchId, 0, a0->pUserData);
        gfdIm2DRenderIndexedPrimitive(batchId, 3, a0->pVertices, a0->bufId, a0->pBuffer, a0->bufSize, 1, (a0->flags & 8) == 0);
        if (!(a0->flags & 8))
        {
            a0->bufId = 0;
            a0->bufSize = 0;
            a0->flags &= ~4;
        }
    }
}

#else
INCLUDE_ASM(sprMainSpriteBatchDraw);
#endif

INCLUDE_ASM(sprMainSpriteBatchTransform);
INCLUDE_ASM(sprMainDrawSpriteThunk);
INCLUDE_ASM(sprMainDrawSpriteBasicThunk);
void sprMainWorkDestroy(sprHandleFiles *a1)
{
    if (a1) {
        sprHandleFilesFree(a1);
        gfdMemFree(a1);
    }
}

void j_sprMainSetSpriteParams_0(void *a1, s32 a2, s32 a3, s32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12)
{
    sprMainSetSpriteParams((sprSpriteList *)a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
}

INCLUDE_ASM(sprMainGetSpriteIdResourceWidth);
INCLUDE_ASM(sprMainGetSpriteIdResourceHeight);
INCLUDE_ASM(sprCreateHandleRef);
INCLUDE_ASM(sprMainInitHandleSprites);
INCLUDE_ASM(sprMainCopySpriteParams);
void sprFileInfoDestroy(sprFileInfo *a1)
{
    if (a1) {
        if (a1->fileId) {
            sprFileDelete(a1->fileId);
            a1->fileId = 0;
        }
        gfdMemFree(a1);
    }
}

INCLUDE_ASM(sprMainUpdateSpriteTransform);
INCLUDE_ASM(sprMainCalcQuadVertices);
INCLUDE_ASM(sprMainSyncSpriteParams);
INCLUDE_ASM(sprHandleFilesFree);
INCLUDE_ASM(sprMainSetSpriteColorAll);
INCLUDE_ASM(sprMainDrawSprite);
INCLUDE_ASM(sprRenderSpriteCmd);
INCLUDE_ASM(sprBatchAddSprite);
INCLUDE_ASM(sprMainCalcFitQuad);
INCLUDE_ASM(sprMainInitSpriteRender);
INCLUDE_ASM(sprOtAddSprite);
INCLUDE_ASM(sprOtDrawSprite);
#ifdef NON_MATCHING
// 4/32 words differ
void sprDrawSpriteAt(void *a1, s32 a2, s32 a3, f32 a4, f32 a5, f32 a6, f32 a7)
{
    u32 prio = shdPrimCurrentRenderPrio();
    j_sprMainSetSpriteParams(a1, a2, a3, prio, a4, a5, 0.0f, 0.0f, 0.0f, 0.0f, a6, a7);
}

#else
INCLUDE_ASM(sprDrawSpriteAt);
#endif

#ifdef NON_MATCHING
// 4/36 words differ
void sprDrawSpriteAtEx(void *a1, s32 a2, s32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8)
{
    u32 prio = shdPrimCurrentRenderPrio();
    j_sprMainSetSpriteParams(a1, a2, a3, prio, a4, a5, a6, 0.0f, 0.0f, 0.0f, a7, a8);
}

#else
INCLUDE_ASM(sprDrawSpriteAtEx);
#endif
