#include "include_asm.h"
#include "target/core/src/graphics/effect/epl/gfdEPLTexture.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/ps3/src/device/gfdDeviceRender.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"
#include "target/core/src/kernel/gfdAsset.h"

void gfdEPLTexturePrepare(gfdEPLTexture *pEPT)
{
    gfdAssetTexInfo *pTexInfo = pEPT->asset->handle;
    u32 width = gfdDeviceRenderGetTextureWidth((gfdDeviceRenderTextureInfo *)pTexInfo->pDesc);
    u32 height = gfdDeviceRenderGetTextureHeight(pTexInfo->pDesc);
    u32 intervalW = pEPT->header.intervalW;
    u32 intervalH = pEPT->header.intervalH;
    f32 pitchW = (f32)intervalW / (f32)width;
    f32 pitchH = (f32)intervalH / (f32)height;
    s32 repeatW = width / intervalW;
    s32 repeatH = height / intervalH;
    pEPT->repeatW = repeatW;
    pEPT->repeatH = repeatH;
    pEPT->pitchW = pitchW;
    pEPT->pitchH = pitchH;
    pEPT->length = repeatH * repeatW;
}

#ifdef NON_MATCHING
// 12/36 words differ
s32 gfdGridGetCellPos(gfdEPLBoardGridParam *pGrid, gfdEPLBoardTiming *pOut, f32 time)
{
    u32 maxCount = pGrid->maxCount;
    u32 frame;
    u32 cell;

    if (maxCount == 0)
    {
        return 0;
    }
    frame = (u32)((f32)pGrid->scale * time);
    if (!(pGrid->flags & 1) && frame >= maxCount)
    {
        return 0;
    }
    cell = frame % maxCount;
    pOut->posX = pGrid->cellSizeX * (f32)(cell % pGrid->colNum);
    pOut->posY = pGrid->cellSizeY * (f32)(cell / pGrid->colNum);
    pOut->scaleX = pGrid->cellSizeX;
    pOut->scaleY = pGrid->cellSizeY;
    return 1;
}

#else
#ifdef NON_MATCHING
// 12/36 words differ
s32 gfdGridGetCellPos(gfdEPLBoardGridParam *pGrid, gfdEPLBoardTiming *pOut, f32 time)
{
    u32 maxCount = pGrid->maxCount;
    u32 frame;
    u32 cell;

    if (maxCount == 0)
    {
        return 0;
    }
    frame = (u32)((f32)pGrid->scale * time);
    if (!(pGrid->flags & 1) && frame >= maxCount)
    {
        return 0;
    }
    cell = frame % maxCount;
    pOut->posX = pGrid->cellSizeX * (f32)(cell % pGrid->colNum);
    pOut->posY = pGrid->cellSizeY * (f32)(cell / pGrid->colNum);
    pOut->scaleX = pGrid->cellSizeX;
    pOut->scaleY = pGrid->cellSizeY;
    return 1;
}
#else
INCLUDE_ASM(gfdGridGetCellPos);
#endif

#endif

s64 gfdResourceLoad(s64 path, u32 arg)
{
    u32 params[4];
    *(s64 *)&params[2] = path;
    params[0] = 0;
    params[1] = arg;
    gfdStream *pStream = gfdStreamOpen(3, 1, (u64 *)params);
    s64 result = gfdResourceStreamRead(pStream);
    gfdStreamClose(pStream);
    return result;
}

gfdResource *gfdResourceStreamRead(gfdStream *pStream)
{
    gfdResource *pResource = (gfdResource *)gfdChipAllocCore(48);
    u32 *pParam;
    gfdAsset *pAsset;

    gfdDevMemSetZero(pResource, 48);
    pParam = (u32 *)pResource->header;
    pResource->header[0] = 0x2000000000;
    pParam[2] = 32;
    pParam[3] = 60;
    gfdAtomicIncrement(&pResource->ref.count);
    pParam[0] = gfdStreamReadUInt32(pStream);
    pParam[1] = gfdStreamReadUInt32(pStream);
    pParam[2] = gfdStreamReadUInt32(pStream);
    pParam[3] = gfdStreamReadUInt32(pStream);
    pAsset = gfdAssetStreamRead(pStream);
    if (pResource->pAsset)
    {
        gfdAssetRelease(pResource->pAsset);
    }
    if (pAsset)
    {
        pResource->pAsset = pAsset;
        gfdAtomicIncrement(&pAsset->ref.count);
    }
    else
    {
        pResource->pAsset = NULL;
    }
    gfdAssetRelease(pAsset);
    return pResource;
}

void gfdResourceFree(gfdResource *pResource)
{
    if (pResource->pAsset)
    {
        gfdAssetRelease(pResource->pAsset);
    }
    gfdChipFree(pResource);
}
