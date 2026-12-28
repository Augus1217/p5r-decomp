#include "include_asm.h"
#include "app/graphics/sprite/sprMain.h"
#include "app/utility/itfButton.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/graphics/sprite/sprFile.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/system/shared/shdPrimitive.h"
#include "target/core/src/graphics/gfdIm2D.h"
#include "target/core/src/graphics/gfdRender_2.h"
#include "app/device/pakFile.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/graphics/gfdCmdBuffer.h"
#include "app/system/shared/shdPrimitive.h"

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

#ifdef NON_MATCHING
// 26/52 words differ
sprMainList *sprMainCreateHandle(const char *pPath)
{
    soundWidgetPakFile *pPak = (soundWidgetPakFile *)readReqPakFile(pPath, 0);
    s32 size;
    readEndPakFile(pPak);
    void *pData = cnvPostoPtrPakFile((soundRoyalCardPakFile *)pPak, 0, &size);
    u32 fileHandle = sprFileAddFromData((s64)pPath, (s64)pData, size);
    sprMainSpriteTexBlock *pBlock = nullptr;
    if (fileHandle)
    {
        if (sprFileCheckAddFile(fileHandle) & 1)
        {
            pBlock = (sprMainSpriteTexBlock *)gfdMemAllocCore(1376);
            if (pBlock)
            {
                gfdDevMemSetZero(pBlock, 1376);
                pBlock->spriteId = fileHandle;
                freePakFile((PAK_FILE *)pPak);
                goto build;
            }
        }
        sprFileDelete(fileHandle);
    }
    freePakFile((PAK_FILE *)pPak);
build:
    if (!pBlock)
    {
        return nullptr;
    }
    sprMainList *pList = (sprMainList *)gfdMemAllocCore(1008);
    gfdDevMemSetZero(pList, 1008);
    pList->pHead = (s64)pList;
    pList->pTail = (s64)pBlock;
    return pList;
}

#else
#ifdef NON_MATCHING
// 26/52 words differ
sprMainList *sprMainCreateHandle(const char *pPath)
{
    soundWidgetPakFile *pPak = (soundWidgetPakFile *)readReqPakFile(pPath, 0);
    readEndPakFile(pPak);
    s32 size;
    void *pData = cnvPostoPtrPakFile((soundRoyalCardPakFile *)pPak, 0, &size);
    u32 fileHandle = sprFileAddFromData((s64)pPath, (s64)pData, size);
    sprMainSpriteTexBlock *pBlock;
    if (!fileHandle) {
        pBlock = nullptr;
    } else if ((sprFileCheckAddFile(fileHandle) & 1) && (pBlock = (sprMainSpriteTexBlock *)gfdMemAllocCore(1376)) != nullptr) {
        gfdDevMemSetZero(pBlock, 1376);
        pBlock->spriteId = fileHandle;
    } else {
        sprFileDelete(fileHandle);
        pBlock = nullptr;
    }
    freePakFile((PAK_FILE *)pPak);
    if (!pBlock) {
        return nullptr;
    }
    sprMainList *pList = (sprMainList *)gfdMemAllocCore(1008);
    gfdDevMemSetZero(pList, 1008);
    pList->pHead = (s64)pList;
    pList->pTail = (s64)pBlock;
    return pList;
}

#else
#ifdef NON_MATCHING
// 25/52 words differ
sprMainList *sprMainCreateHandle(const char *pPath)
{
    soundWidgetPakFile *pPak = (soundWidgetPakFile *)readReqPakFile(pPath, 0);
    readEndPakFile(pPak);
    s32 size;
    void *pData = cnvPostoPtrPakFile((soundRoyalCardPakFile *)pPak, 0, &size);
    u32 fileHandle = sprFileAddFromData((s64)pPath, (s64)pData, size);
    sprMainSpriteTexBlock *pBlock = nullptr;
    if (fileHandle)
    {
        if (sprFileCheckAddFile(fileHandle) & 1)
        {
            pBlock = (sprMainSpriteTexBlock *)gfdMemAllocCore(1376);
            if (pBlock)
            {
                gfdDevMemSetZero(pBlock, 1376);
                pBlock->spriteId = fileHandle;
            }
        }
        if (pBlock == nullptr)
        {
            sprFileDelete(fileHandle);
        }
    }
    freePakFile((PAK_FILE *)pPak);
    sprMainList *pList = nullptr;
    if (pBlock)
    {
        pList = (sprMainList *)gfdMemAllocCore(1008);
        gfdDevMemSetZero(pList, 1008);
        pList->pHead = (s64)pList;
        pList->pTail = (s64)pBlock;
    }
    return pList;
}
#else
INCLUDE_ASM(sprMainCreateHandle);
#endif

#endif

#endif

INCLUDE_ASM(sprCreateHandleFromData);
INCLUDE_ASM(sprCreateHandleClone);
bool sprMainListIsEmpty(sprMainSpriteListNode *pNode)
{
    if (pNode) {
        return pNode->pNext == (s64)pNode;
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
s32 sprMainGetSpriteId(sprMainSprite *pSprite)
{
    return pSprite->spriteId;
}

s32 sprMainGetSpriteIdFromIndex(sprMainSpriteList *pList, s32 index)
{
    if (pList->num <= index) {
        return 0;
    }
    return ((sprMainSpriteTexBlock **)pList->pEntries)[index]->spriteGroup;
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

f32 sprGetResourceTexPosX(sprMainSpriteInstance *pSprite)
{
    sprMainRoadmapData *p = (sprMainRoadmapData *)pSprite->pResource;
    if (p) {
        return (f32)(u32)((sprMainSpriteInfo *)p->pNode)->layer;
    }
    return 0.0f;
}

f32 sprGetResourceTexPosY(sprMainSpriteInstance *pSprite)
{
    sprMainRoadmapData *p = (sprMainRoadmapData *)pSprite->pResource;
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
f32 sprMainGetResourceTexPosZ(sprPanelQuickRoadmapSprA *pSprite)
{
    sprMainRoadmapData *p = pSprite->pRoadmapData;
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

f32 sprGetResourceScrPosX(sprMainSpriteInstance *pSprite)
{
    sprMainRoadmapData *p = (sprMainRoadmapData *)pSprite->pResource;
    if (p) {
        return (f32)((sprMainSpriteInfo *)p->pNode)->scrPosX;
    }
    return 0.0f;
}

f32 sprGetResourceScrPosY(sprMainSpriteInstance *pSprite)
{
    sprMainRoadmapData *p = (sprMainRoadmapData *)pSprite->pResource;
    if (p) {
        return (f32)((sprMainSpriteInfo *)p->pNode)->scrPosY;
    }
    return 0.0f;
}

f32 sprMainGetResourceScrWidth(sprMainSpriteInstance *pSprite)
{
    sprMainRoadmapData *p = (sprMainRoadmapData *)pSprite->pResource;
    if (p) {
        return (f32)((sprMainSpriteInfo *)p->pNode)->scrWidth;
    }
    return 0.0f;
}

f32 sprMainGetResourceScrHeight(sprMainSpriteInstance *pSprite)
{
    sprMainRoadmapData *p = (sprMainRoadmapData *)pSprite->pResource;
    if (p) {
        return (f32)((sprMainSpriteInfo *)p->pNode)->scrHeight;
    }
    return 0.0f;
}

f32 sprGetTexPosX(sprMainSpriteInstance *pSprite)
{
    sprMainSpriteState *pState = (sprMainSpriteState *)pSprite->pResource;

    if (pState) {
        return pState->targetX;
    }
    return 0.0f;
}

INCLUDE_ASM(sprSetTexPosX);
f32 sprGetTexPosY(sprMainSpriteInstance *pSprite)
{
    sprMainSpriteState *pState = (sprMainSpriteState *)pSprite->pResource;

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

f32 sprGetScrPosX(sprMainSpriteInstance *pSprite)
{
    sprMainSpriteState *pState = (sprMainSpriteState *)pSprite->pResource;

    if (pState) {
        return pState->goalZ;
    }
    return 0.0f;
}

f32 sprGetScrPosY(sprMainSpriteInstance *pSprite)
{
    sprMainSpriteState *pState = (sprMainSpriteState *)pSprite->pResource;

    if (pState) {
        return pState->goalAngle;
    }
    return 0.0f;
}

#ifdef NON_MATCHING
// 21/24 words differ
char sprSetRenderPrio(sprWork_s *a_hSprite, u32 a_RenderPrio, char a_bRender3D)
{
    sprMainSpriteTexBlock *pCurrent = (sprMainSpriteTexBlock *)a_hSprite->pCurrent;
    if (!pCurrent)
    {
        return 0;
    }
    s32 flags = pCurrent->flags;
    bool bRender3D = a_bRender3D & 1;
    bool bChanged = (u32)pCurrent->blendSrc != a_RenderPrio;
    if (!bChanged)
    {
        bool bIs3D = (flags & 2) != 0;
        bChanged = bRender3D != bIs3D;
    }
    if (bChanged)
    {
        pCurrent->blendSrc = a_RenderPrio;
        pCurrent->flags = (flags & ~2) | (bRender3D ? 66 : 64);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 12/24 words differ
char sprSetRenderPrio(sprWork_s *a_hSprite, u32 a_RenderPrio, char a_bRender3D)
{
    sprMainSpriteTexBlock *pCurrent = (sprMainSpriteTexBlock *)a_hSprite->pCurrent;
    if (!pCurrent)
    {
        return 0;
    }
    s32 flags = pCurrent->flags;
    if ((u32)pCurrent->blendSrc != a_RenderPrio || ((a_bRender3D & 1) ? !(flags & 2) : (flags & 2)))
    {
        pCurrent->blendSrc = a_RenderPrio;
        pCurrent->flags = (flags & ~2) | ((a_bRender3D & 1) ? 66 : 64);
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 6/24 words differ
char sprSetRenderPrio(sprWork_s *a_hSprite, u32 a_RenderPrio, char a_bRender3D)
{
    sprMainSpriteTexBlock *pCurrent = (sprMainSpriteTexBlock *)a_hSprite->pCurrent;
    if (!pCurrent)
    {
        return 0;
    }
    s32 flags = pCurrent->flags;
    bool bRender3D = a_bRender3D & 1;
    if ((u32)pCurrent->blendSrc != a_RenderPrio || (bRender3D ? !(flags & 2) : (flags & 2) != 0))
    {
        pCurrent->blendSrc = a_RenderPrio;
        pCurrent->flags = (flags & ~2) | (bRender3D ? 66 : 64);
    }
    return 1;
}

#else
INCLUDE_ASM(sprSetRenderPrio);
#endif

#endif

#endif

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
char sprSetPosBasePosXY(sprWork_s *a_hSprite, f32 a_PosX, f32 a_PosY)
{
    sprMainSpriteState *pState = (sprMainSpriteState *)a_hSprite->pCurrent;
    if (!pState)
    {
        return 0;
    }
    f32 *pPos = (f32 *)&pState->unk60[28];
    if (pPos[0] == a_PosX && pPos[1] == a_PosY)
    {
        return 1;
    }
    s32 flags = pState->flags | 0x40;
    pPos[0] = a_PosX;
    pPos[1] = a_PosY;
    pState->flags = flags;
    return 1;
}

f32 sprMainGetVertexPosX(sprMainSpriteInstance *pSprite, u32 vertex)
{
    f32 result = 0.0f;
    if (vertex <= 3) {
        sprMainSpriteTexBlock *pBlock = (sprMainSpriteTexBlock *)pSprite->pResource;
        if (pBlock) {
            return pBlock->quad.vertexPos[(u64)vertex * 4];
        }
    }
    return result;
}

f32 sprMainGetVertexPosY(sprMainSpriteInstance *pSprite, u32 vertex)
{
    f32 result = 0.0f;
    if (vertex <= 3) {
        sprMainSpriteTexBlock *pBlock = (sprMainSpriteTexBlock *)pSprite->pResource;
        if (pBlock) {
            f32 *pVertex = &pBlock->quad.vertexPos[(u64)vertex * 4];
            return pVertex[1];
        }
    }
    return result;
}

INCLUDE_ASM(sprMainGetCornerPosX);
INCLUDE_ASM(sprMainGetCornerPosY);
INCLUDE_ASM(sprSetPosX);
char sprSetPosXY(sprWork_s *a_hSprite, f32 a_PosX, f32 a_PosY)
{
    sprMainSpriteState *pState = (sprMainSpriteState *)a_hSprite->pCurrent;
    if (!pState)
    {
        return 0;
    }
    f32 *pPos = (f32 *)&pState->unk60[36];
    if (pPos[0] == a_PosX && pPos[1] == a_PosY)
    {
        return 1;
    }
    s32 flags = pState->flags | 0x40;
    pPos[0] = a_PosX;
    pPos[1] = a_PosY;
    pState->flags = flags;
    return 1;
}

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
void j_sprMainSetSpriteParams(void *pList, s32 a2, s32 a3, s32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12)
{
    sprMainSetSpriteParams((sprSpriteList *)pList, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
}

s32 sprMainCheckRender3D(sprMainSpriteInstance *pSprite)
{
    u8 *pResource = (u8 *)pSprite->pResource;
    if (pResource) {
        return (*pResource >> 1) & 1;
    }
    return 0;
}

s32 sprMainGetHandleStretchLength(sprMainSpriteInstance *pSprite)
{
    sprMainSpriteTexBlock *pBlock = (sprMainSpriteTexBlock *)pSprite->pResource;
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
#ifdef NON_MATCHING
// 28/56 words differ
void sprMainReleaseBuffers(sprMainSpriteBufferSet *pSet)
{
    s32 flags = pSet->flags;
    if (flags & 1)
    {
        pSet->flags = (flags & ~3) | 2;
        if (flags & 8)
        {
            if (pSet->pBuffer)
            {
                gfdMemFree(pSet->pBuffer);
                pSet->pBuffer = nullptr;
            }
            if (pSet->pBufferBackup)
            {
                gfdMemFree(pSet->pBufferBackup);
                pSet->pBufferBackup = nullptr;
            }
            if (pSet->pBufferAlt)
            {
                gfdMemFree(pSet->pBufferAlt);
                pSet->pBufferAlt = nullptr;
            }
            pSet->flags &= ~8;
        }
        if (pSet->pWide)
        {
            pSet->pWide->pNext = pSet->pNarrow;
        }
        if (pSet->pNarrow)
        {
            pSet->pNarrow->pNext = pSet->pWide;
        }
        if (sprMainSpriteSetListHead == (sprPanelSearchObjSpriteSet *)pSet)
        {
            sprMainSpriteSetListHead = (sprPanelSearchObjSpriteSet *)pSet->pNarrow;
        }
        if (sprMainSpriteSetListTail == (sprPanelSearchObjSpriteSet *)pSet)
        {
            sprMainSpriteSetListTail = (sprPanelSearchObjSpriteSet *)pSet->pWide;
        }
    }
}

#else
#ifdef NON_MATCHING
// 28/56 words differ
void sprMainReleaseBuffers(sprMainSpriteBufferSet *pSet)
{
    s32 flags = pSet->flags;
    if (flags & 1)
    {
        pSet->flags = (flags & ~3) | 2;
        if (flags & 8)
        {
            if (pSet->pBuffer)
            {
                gfdMemFree(pSet->pBuffer);
                pSet->pBuffer = nullptr;
            }
            if (pSet->pBufferBackup)
            {
                gfdMemFree(pSet->pBufferBackup);
                pSet->pBufferBackup = nullptr;
            }
            if (pSet->pBufferAlt)
            {
                gfdMemFree(pSet->pBufferAlt);
                pSet->pBufferAlt = nullptr;
            }
            pSet->flags &= ~8;
        }
        if (pSet->pWide)
        {
            pSet->pWide->pNext = pSet->pNarrow;
        }
        if (pSet->pNarrow)
        {
            pSet->pNarrow->pNext = pSet->pWide;
        }
        if (sprMainSpriteSetListHead == (sprPanelSearchObjSpriteSet *)pSet)
        {
            sprMainSpriteSetListHead = (sprPanelSearchObjSpriteSet *)pSet->pNarrow;
        }
        if (sprMainSpriteSetListTail == (sprPanelSearchObjSpriteSet *)pSet)
        {
            sprMainSpriteSetListTail = (sprPanelSearchObjSpriteSet *)pSet->pWide;
        }
    }
}

#else
#ifdef NON_MATCHING
// 25/56 words differ
void sprMainReleaseBuffers(sprMainSpriteBufferSet *pSet)
{
    s32 flags = pSet->flags;
    if (flags & 1) {
        pSet->flags = (flags & ~3) | 2;
        if (flags & 8) {
            if (pSet->pBuffer) {
                gfdMemFree(pSet->pBuffer);
                pSet->pBuffer = nullptr;
            }
            if (pSet->pBufferBackup) {
                gfdMemFree(pSet->pBufferBackup);
                pSet->pBufferBackup = nullptr;
            }
            if (pSet->pBufferAlt) {
                gfdMemFree(pSet->pBufferAlt);
                pSet->pBufferAlt = nullptr;
            }
            pSet->flags &= ~8;
        }
        sprMainSpriteBufferSet *pPrev = (sprMainSpriteBufferSet *)pSet->pWide;
        if (pPrev) {
            pPrev->pNarrow = pSet->pNarrow;
        }
        sprMainSpriteBufferSet *pNext = (sprMainSpriteBufferSet *)pSet->pNarrow;
        if (pNext) {
            pNext->pWide = pSet->pWide;
        }
        if ((sprMainSpriteBufferSet *)sprMainSpriteSetListHead != pSet) {
            if ((sprMainSpriteBufferSet *)sprMainSpriteSetListTail != pSet) {
                return;
            }
        } else {
            sprMainSpriteSetListHead = (sprPanelSearchObjSpriteSet *)pSet->pNarrow;
            if ((sprMainSpriteBufferSet *)sprMainSpriteSetListTail != pSet) {
                return;
            }
        }
        sprMainSpriteSetListTail = (sprPanelSearchObjSpriteSet *)pSet->pWide;
    }
}

#else
INCLUDE_ASM(sprMainReleaseBuffers);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 46/84 words differ
void sprMainSpriteSetAttach(sprPanelSearchObjSpriteSet *pSet, char bPersistent)
{
    s32 flags = pSet->flags;
    pSet->flags = flags | 1;
    if (!(flags & 0xC))
    {
        pSet->flags = flags | 5;
        if (!(bPersistent & 1))
        {
            pSet->pVertexBuf = gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), pSet->num * 96);
            pSet->pIndexBuf = gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), pSet->num * 12);
        }
        else
        {
            pSet->flags = flags | 0xD;
            pSet->pVertexBuf = gfdMemAllocCore((u64)(u32)pSet->num * 96);
            gfdDevMemSet(pSet->pVertexBuf, 0, (u64)(u32)pSet->num * 96);
            pSet->pIndexBuf = gfdMemAllocCore((u64)(u32)pSet->num * 12);
            gfdDevMemSet(pSet->pIndexBuf, 0, (u64)(u32)pSet->num * 12);
            pSet->pVertexMem = gfdMemAllocCore((u64)(u32)pSet->num * 96);
            gfdDevMemSet(pSet->pVertexMem, 0, (u64)(u32)pSet->num * 96);
        }
        pSet->flags &= ~2;
        pSet->pSprites = 0;
        pSet->pParams = 0;
        pSet->pSlots = 0;
        pSet->pDraw = 0;
    }
    else
    {
        pSet->pSlots = 0;
        pSet->pDraw = 0;
    }
    if (sprMainSpriteSetListTail)
    {
        sprMainSpriteSetListTail->pDraw = (s64)pSet;
        pSet->pSlots = (s64)sprMainSpriteSetListTail;
    }
    else
    {
        sprMainSpriteSetListHead = pSet;
    }
    sprMainSpriteSetListTail = pSet;
}

#else
#ifdef NON_MATCHING
// 46/84 words differ
void sprMainSpriteSetAttach(sprPanelSearchObjSpriteSet *pSet, char bPersistent)
{
    s32 flags = pSet->flags;
    pSet->flags = flags | 1;
    if (flags & 0xC)
    {
        pSet->pSlots = 0;
        pSet->pDraw = 0;
    }
    else
    {
        pSet->flags = flags | 5;
        if (bPersistent & 1)
        {
            pSet->flags = flags | 0xD;
            pSet->pVertexBuf = gfdMemAllocCore((u64)(u32)pSet->num * 96);
            gfdDevMemSet(pSet->pVertexBuf, 0, (u64)(u32)pSet->num * 96);
            pSet->pIndexBuf = gfdMemAllocCore((u64)(u32)pSet->num * 12);
            gfdDevMemSet(pSet->pIndexBuf, 0, (u64)(u32)pSet->num * 12);
            pSet->pVertexMem = gfdMemAllocCore((u64)(u32)pSet->num * 96);
            gfdDevMemSet(pSet->pVertexMem, 0, (u64)(u32)pSet->num * 96);
        }
        else
        {
            pSet->pVertexBuf = gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), pSet->num * 96);
            pSet->pIndexBuf = gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), pSet->num * 12);
        }
        pSet->flags &= ~2;
        pSet->pSprites = 0;
        pSet->pParams = 0;
        pSet->pSlots = 0;
        pSet->pDraw = 0;
    }
    sprPanelSearchObjSpriteSet *pTail = sprMainSpriteSetListTail;
    if (!pTail)
    {
        sprMainSpriteSetListHead = pSet;
        sprMainSpriteSetListTail = pSet;
        return;
    }
    pTail->pDraw = (s64)pSet;
    pSet->pSlots = (s64)pTail;
    sprMainSpriteSetListTail = pSet;
}

#else
#ifdef NON_MATCHING
// 46/84 words differ
void sprMainSpriteSetAttach(sprPanelSearchObjSpriteSet *pSet, char bPersistent)
{
    s32 flags = pSet->flags;
    pSet->flags |= 1;
    if (flags & 0xC) {
        pSet->pSlots = 0;
        pSet->pDraw = 0;
    } else {
        pSet->flags = flags | 5;
        if (!(bPersistent & 1)) {
            pSet->pVertexBuf = gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 96 * pSet->num);
            pSet->pIndexBuf = gfdCmdBufferAlloc(gfdGetCurrentCmdBuffer(), 12 * pSet->num);
        } else {
            pSet->flags = flags | 0xD;
            pSet->pVertexBuf = gfdMemAllocCore(96ULL * (u32)pSet->num);
            gfdDevMemSet(pSet->pVertexBuf, 0, 96ULL * (u32)pSet->num);
            pSet->pIndexBuf = gfdMemAllocCore(12ULL * (u32)pSet->num);
            gfdDevMemSet(pSet->pIndexBuf, 0, 12ULL * (u32)pSet->num);
            pSet->pVertexMem = gfdMemAllocCore(96ULL * (u32)pSet->num);
            gfdDevMemSet(pSet->pVertexMem, 0, 96ULL * (u32)pSet->num);
        }
        pSet->flags &= ~2;
        pSet->pSprites = 0;
        pSet->pParams = 0;
        pSet->pSlots = 0;
        pSet->pDraw = 0;
    }
    sprPanelSearchObjSpriteSet *pTail = sprMainSpriteSetListTail;
    if (pTail) {
        pTail->pDraw = (s64)pSet;
        pSet->pSlots = (s64)pTail;
        sprMainSpriteSetListTail = pSet;
    } else {
        sprMainSpriteSetListHead = pSet;
        sprMainSpriteSetListTail = pSet;
    }
}

#else
INCLUDE_ASM(sprMainSpriteSetAttach);
#endif

#endif

#endif

void sprMainSpriteSetMarkDirty(u32 * pFlags)
{
    *pFlags |= 2;
}

void sprMainSpriteBatchDraw(sprPanelSearchObjSpriteBatch *pBatch)
{
    if (pBatch->bufId)
    {
        u32 batchId = pBatch->batchId;
        pBatch->flags |= 2;
        gfdRenderSetAlphaFunc(batchId, 0, pBatch->pUserData);
        gfdIm2DRenderIndexedPrimitive(batchId, 3, pBatch->pVertices, pBatch->bufId, pBatch->pBuffer, pBatch->bufSize, 1, (pBatch->flags & 8) == 0, nullptr);
        if (!(pBatch->flags & 8))
        {
            pBatch->bufId = 0;
            pBatch->bufSize = 0;
            pBatch->flags &= ~4;
        }
    }
}


INCLUDE_ASM(sprMainSpriteBatchTransform);
INCLUDE_ASM(sprMainDrawSpriteThunk);
INCLUDE_ASM(sprMainDrawSpriteBasicThunk);
void sprMainWorkDestroy(sprHandleFiles *pFiles)
{
    if (pFiles) {
        sprHandleFilesFree(pFiles);
        gfdMemFree(pFiles);
    }
}

void j_sprMainSetSpriteParams_0(void *pList, s32 a2, s32 a3, s32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12)
{
    sprMainSetSpriteParams((sprSpriteList *)pList, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
}

INCLUDE_ASM(sprMainGetSpriteIdResourceWidth);
INCLUDE_ASM(sprMainGetSpriteIdResourceHeight);
sprWork_s *sprCreateHandleRef(sprWork_s *a_hSpriteRef)
{
    sprMainSpriteTexBlock *pBlock;
    sprMainSpriteTexBlock *pRef = (sprMainSpriteTexBlock *)a_hSpriteRef;
    u32 fileId = pRef->spriteId;
    if (sprFileReference(fileId) < 1)
    {
        return nullptr;
    }
    if (!(sprFileCheckAddFile(fileId) & 1) || (pBlock = (sprMainSpriteTexBlock *)gfdMemAllocCore(1376)) == nullptr)
    {
        sprFileDelete(fileId);
        return nullptr;
    }
    gfdDevMemSetZero(pBlock, 1376);
    pBlock->spriteId = fileId;
    sprFileDelete(fileId);
    gfdDevMemCopy(pBlock, pRef, 1376);
    sprFileReference(pBlock->spriteId);
    return (sprWork_s *)pBlock;
}

INCLUDE_ASM(sprMainInitHandleSprites);
INCLUDE_ASM(sprMainCopySpriteParams);
void sprFileInfoDestroy(sprFileInfo *pInfo)
{
    if (pInfo) {
        if (pInfo->fileId) {
            sprFileDelete(pInfo->fileId);
            pInfo->fileId = 0;
        }
        gfdMemFree(pInfo);
    }
}

INCLUDE_ASM(sprMainUpdateSpriteTransform);
INCLUDE_ASM(sprMainCalcQuadVertices);
INCLUDE_ASM(sprMainSyncSpriteParams);
#ifdef NON_MATCHING
// 14/128 words differ
void sprHandleFilesFree(sprHandleFiles *pFiles)
{
    if (pFiles->flags & 1)
    {
        s32 entryCount = pFiles->entryCount;
        fldIconEntry **ppEntries = pFiles->pFileEntries;
        if (entryCount >= 1)
        {
            for (s64 i = 0; i < entryCount; i++)
            {
                fldIconEntry *pEntry = ppEntries[i];
                if (pEntry)
                {
                    if (pEntry->fileId)
                    {
                        sprFileDelete(pEntry->fileId);
                        pEntry->fileId = 0;
                    }
                    gfdMemFree(pEntry);
                    pFiles->pFileEntries[i] = nullptr;
                    entryCount = pFiles->entryCount;
                    ppEntries = pFiles->pFileEntries;
                }
            }
        }
        if (ppEntries)
        {
            gfdMemFree(ppEntries);
            pFiles->pFileEntries = nullptr;
        }
    }
    if (pFiles->pFileInfo)
    {
        sprFileInfoDestroy(pFiles->pFileInfo);
        pFiles->pFileInfo = nullptr;
    }
}

#else
#ifdef NON_MATCHING
// 14/128 words differ
void sprHandleFilesFree(sprHandleFiles *pFiles)
{
    if (pFiles->flags & 1) {
        for (s64 i = 0; i < pFiles->entryCount; i++) {
            fldIconEntry *pEntry = pFiles->pFileEntries[i];
            if (pEntry) {
                if (pEntry->fileId) {
                    sprFileDelete(pEntry->fileId);
                    pEntry->fileId = 0;
                }
                gfdMemFree(pEntry);
                pFiles->pFileEntries[i] = nullptr;
            }
        }
        if (pFiles->pFileEntries) {
            gfdMemFree(pFiles->pFileEntries);
            pFiles->pFileEntries = nullptr;
        }
    }
    if (pFiles->pFileInfo) {
        sprFileInfoDestroy(pFiles->pFileInfo);
        pFiles->pFileInfo = nullptr;
    }
}

#else
#ifdef NON_MATCHING
// 14/128 words differ
void sprHandleFilesFree(sprHandleFiles *pFiles)
{
    if (pFiles->flags & 1) {
        for (s64 i = 0; i < pFiles->entryCount; i++) {
            fldIconEntry *pEntry = pFiles->pFileEntries[i];
            if (pEntry) {
                if (pEntry->fileId) {
                    sprFileDelete(pEntry->fileId);
                    pEntry->fileId = 0;
                }
                gfdMemFree(pEntry);
                pFiles->pFileEntries[i] = nullptr;
            }
        }
        if (pFiles->pFileEntries) {
            gfdMemFree(pFiles->pFileEntries);
            pFiles->pFileEntries = nullptr;
        }
    }
    if (pFiles->pFileInfo) {
        sprFileInfoDestroy(pFiles->pFileInfo);
        pFiles->pFileInfo = nullptr;
    }
}

#else
INCLUDE_ASM(sprHandleFilesFree);
#endif

#endif

#endif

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
void sprDrawSpriteAt(void *pList, s32 a2, s32 a3, f32 x, f32 y, f32 scaleX, f32 scaleY)
{
    u32 prio = shdPrimCurrentRenderPrio();
    j_sprMainSetSpriteParams(pList, a2, a3, prio, x, y, 0.0f, 0.0f, 0.0f, 0.0f, scaleX, scaleY);
}

#else
#ifdef NON_MATCHING
// 5/32 words differ
void sprDrawSpriteAt(void *pList, s32 a1, s32 a3, f32 x, f32 y, f32 scaleX, f32 scaleY)
{
    u32 prio = shdPrimCurrentRenderPrio();
    j_sprMainSetSpriteParams(pList, a1, a3, prio, x, y, 0.0f, 0.0f, 0.0f, 0.0f, scaleX, scaleY);
}

#else
#ifdef NON_MATCHING
// 4/32 words differ
void sprDrawSpriteAt(void *pList, s32 spriteId, s32 color, f32 x, f32 y, f32 scaleX, f32 scaleY)
{
    j_sprMainSetSpriteParams(pList, spriteId, color, shdPrimCurrentRenderPrio(), x, y, 0.0f, 0.0f, 0.0f, 0.0f, scaleX, scaleY);
}

#else
#ifdef NON_MATCHING
// 4/32 words differ
void sprDrawSpriteAt(void *pList, s32 spriteId, s32 color, f32 x, f32 y, f32 scaleX, f32 scaleY)
{
    u32 renderPrio = shdPrimCurrentRenderPrio();
    j_sprMainSetSpriteParams(pList, spriteId, color, renderPrio, x, y, 0.0f, 0.0f, 0.0f, 0.0f, scaleX, scaleY);
}

#else
#ifdef NON_MATCHING
// 4/32 words differ
void sprDrawSpriteAt(void *pList, s32 spriteId, s32 color, f32 x, f32 y, f32 scaleX, f32 scaleY)
{
    u32 renderPrio = shdPrimCurrentRenderPrio();
    j_sprMainSetSpriteParams(pList, spriteId, color, renderPrio, x, y, 0.0f, 0.0f, 0.0f, 0.0f, scaleX, scaleY);
}

#else
#ifdef NON_MATCHING
// 4/32 words differ
void sprDrawSpriteAt(void *pList, s32 spriteId, s32 color, f32 x, f32 y, f32 scaleX, f32 scaleY)
{
    u32 renderPrio = shdPrimCurrentRenderPrio();
    j_sprMainSetSpriteParams(pList, spriteId, color, renderPrio, x, y, 0.0f, 0.0f, 0.0f, 0.0f, scaleX, scaleY);
}

#else
#ifdef NON_MATCHING
// 4/32 words differ
void sprDrawSpriteAt(void *pList, s32 spriteId, s32 color, f32 x, f32 y, f32 scaleX, f32 scaleY)
{
    j_sprMainSetSpriteParams(pList, spriteId, color, shdPrimCurrentRenderPrio(), x, y, 0.0f, 0.0f, 0.0f, 0.0f, scaleX, scaleY);
}
#else
INCLUDE_ASM(sprDrawSpriteAt);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 4/36 words differ
void sprDrawSpriteAtEx(void *pList, s32 a2, s32 a3, f32 x, f32 y, f32 z, f32 scaleX, f32 scaleY)
{
    u32 prio = shdPrimCurrentRenderPrio();
    j_sprMainSetSpriteParams(pList, a2, a3, prio, x, y, z, 0.0f, 0.0f, 0.0f, scaleX, scaleY);
}

#else
#ifdef NON_MATCHING
// 5/36 words differ
void sprDrawSpriteAtEx(void *pList, s32 a1, s32 a3, f32 x, f32 y, f32 z, f32 scaleX, f32 scaleY)
{
    u32 prio = shdPrimCurrentRenderPrio();
    j_sprMainSetSpriteParams(pList, a1, a3, prio, x, y, z, 0.0f, 0.0f, 0.0f, scaleX, scaleY);
}

#else
#ifdef NON_MATCHING
// 4/36 words differ
void sprDrawSpriteAtEx(void *pList, s32 spriteId, s32 color, f32 x, f32 y, f32 z, f32 scaleX, f32 scaleY)
{
    u32 prio = shdPrimCurrentRenderPrio();
    j_sprMainSetSpriteParams(pList, spriteId, color, prio, x, y, z, 0.0f, 0.0f, 0.0f, scaleX, scaleY);
}

#else
#ifdef NON_MATCHING
// 4/36 words differ
void sprDrawSpriteAtEx(void *pList, s32 spriteId, s32 color, f32 x, f32 y, f32 z, f32 scaleX, f32 scaleY)
{
    u32 renderPrio = shdPrimCurrentRenderPrio();
    j_sprMainSetSpriteParams(pList, spriteId, color, renderPrio, x, y, z, 0.0f, 0.0f, 0.0f, scaleX, scaleY);
}

#else
#ifdef NON_MATCHING
// 4/36 words differ
void sprDrawSpriteAtEx(void *pList, s32 spriteId, s32 color, f32 x, f32 y, f32 z, f32 scaleX, f32 scaleY)
{
    u32 renderPrio = shdPrimCurrentRenderPrio();
    j_sprMainSetSpriteParams(pList, spriteId, color, renderPrio, x, y, z, 0.0f, 0.0f, 0.0f, scaleX, scaleY);
}

#else
#ifdef NON_MATCHING
// 4/36 words differ
void sprDrawSpriteAtEx(void *pList, s32 spriteId, s32 color, f32 x, f32 y, f32 z, f32 scaleX, f32 scaleY)
{
    u32 renderPrio = shdPrimCurrentRenderPrio();
    j_sprMainSetSpriteParams(pList, spriteId, color, renderPrio, x, y, z, 0.0f, 0.0f, 0.0f, scaleX, scaleY);
}

#else
#ifdef NON_MATCHING
// 4/36 words differ
void sprDrawSpriteAtEx(void *pList, s32 spriteId, s32 color, f32 x, f32 y, f32 z, f32 scaleX, f32 scaleY)
{
    j_sprMainSetSpriteParams(pList, spriteId, color, shdPrimCurrentRenderPrio(), x, y, z, 0.0f, 0.0f, 0.0f, scaleX, scaleY);
}
#else
INCLUDE_ASM(sprDrawSpriteAtEx);
#endif

#endif

#endif

#endif

#endif

#endif

#endif
