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

INCLUDE_ASM(gfdGridGetCellPos);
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

INCLUDE_ASM(gfdResourceStreamRead);
void gfdResourceFree(void *pResource)
{
    gfdResource *pRes = (gfdResource *)pResource;

    if (pRes->pAsset)
    {
        gfdAssetRelease((gfdAsset *)pRes->pAsset);
    }
    gfdChipFree(pRes);
}
