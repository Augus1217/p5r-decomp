#include "include_asm.h"
#include "app/graphics/sprite/sprMain.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/graphics/sprite/sprFile.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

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
INCLUDE_ASM(sprMainGetSpriteId);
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
INCLUDE_ASM(sprMainNoop);
INCLUDE_ASM(sprMainSelectSpriteNoResult);
f32 sprGetResourceTexHeight(sprWork_s *a_hSprite)
{
    sprMainRoadmapData *p = (sprMainRoadmapData *)a_hSprite->pCurrent;
    if (p) {
        return (f32)(u32)((sprMainSpriteInfo *)p->pNode)->mask;
    }
    return 0.0f;
}

INCLUDE_ASM(sprGetResourceScrPosX);
INCLUDE_ASM(sprGetResourceScrPosY);
INCLUDE_ASM(sprMainGetResourceScrWidth);
INCLUDE_ASM(sprMainGetResourceScrHeight);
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
INCLUDE_ASM(sprGetTexUV);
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
INCLUDE_ASM(sprSetBasePosXY);
INCLUDE_ASM(sprMainSetRotBase);
INCLUDE_ASM(sprMainSetRotBasePos);
INCLUDE_ASM(sprSetPosBasePosXY);
INCLUDE_ASM(sprMainGetVertexPosX);
INCLUDE_ASM(sprMainGetVertexPosY);
INCLUDE_ASM(sprMainGetCornerPosX);
INCLUDE_ASM(sprMainGetCornerPosY);
INCLUDE_ASM(sprSetPosX);
INCLUDE_ASM(sprSetPosXY);
INCLUDE_ASM(sprSetPos);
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

INCLUDE_ASM(sprSetRotDeg);
INCLUDE_ASM(sprSetScrWidth);
INCLUDE_ASM(sprSetScrHeight);
INCLUDE_ASM(sprSetScaleRatio);
INCLUDE_ASM(sprSetVertexColor);
INCLUDE_ASM(sprInitSprite_0);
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
INCLUDE_ASM(sprSetRenderEnvFlag);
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
INCLUDE_ASM(j_sprMainSetSpriteParams);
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

INCLUDE_ASM(sprMainSpriteBatchDraw);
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

INCLUDE_ASM(j_sprMainSetSpriteParams_0);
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
INCLUDE_ASM(sprDrawSpriteAt);
INCLUDE_ASM(sprDrawSpriteAtEx);
