#include "include_asm.h"
#include "target/core/src/graphics/gfdCull.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(gfdCullInfoUpdate);
INCLUDE_ASM(gfdCullInvertMatrix);
INCLUDE_ASM(gfdCameraUpdateFrustum);
void gfdCullBoxToCorners(gfdCullCorners *pCorners, gfdDeviceDofGetParams *pBox)
{
    s32 focusDist = pBox->focusDist;
    s32 focusNear = pBox->focusNear;
    s32 focusFar = pBox->focusFar;
    s32 nearBlur = pBox->nearBlur;
    s32 farBlur = pBox->farBlur;
    s32 blurScale = pBox->blurScale;
    pCorners->cornerAx = nearBlur;
    pCorners->cornerAy = farBlur;
    pCorners->cornerAz = blurScale;
    pCorners->cornerBx = focusDist;
    pCorners->cornerBy = farBlur;
    pCorners->cornerBz = blurScale;
    pCorners->cornerCx = nearBlur;
    pCorners->cornerCy = focusNear;
    pCorners->cornerCz = blurScale;
    pCorners->cornerDx = focusDist;
    pCorners->cornerDy = focusNear;
    pCorners->cornerDz = blurScale;
    pCorners->cornerEx = nearBlur;
    pCorners->cornerEy = farBlur;
    pCorners->cornerEz = focusFar;
    pCorners->cornerFx = focusDist;
    pCorners->cornerFy = farBlur;
    pCorners->cornerFz = focusFar;
    pCorners->cornerGx = nearBlur;
    pCorners->cornerGy = focusNear;
    pCorners->cornerGz = focusFar;
    pCorners->cornerHx = focusDist;
    pCorners->cornerHy = focusNear;
    pCorners->cornerHz = focusFar;
}

#ifdef NON_MATCHING
// 38/40 words differ
void gfdCullProjectCorners(s64 a0, s64 a1, gfdEplMatrixOut *a2)
{
    f32 (*pOut)[4] = (f32 (*)[4])a0;
    f32 (*pIn)[4] = (f32 (*)[4])a1;
    s32 i;
    for (i = 0; i < 8; i++)
    {
        f32 x = pIn[i][0];
        f32 y = pIn[i][1];
        f32 z = pIn[i][2];
        f32 w = a2->m33 + ((x * a2->m03 + y * a2->m13) + z * a2->m23);
        f32 outX = (a2->m30 + ((x * a2->m00 + y * a2->m10) + z * a2->m20)) / w;
        f32 outY = (a2->m31 + ((x * a2->m01 + y * a2->m11) + z * a2->m21)) / w;
        f32 outZ = (a2->m32 + ((x * a2->m02 + y * a2->m12) + z * a2->m22)) / w;
        pOut[i][0] = outX;
        pOut[i][1] = outY;
        pOut[i][2] = outZ;
    }
}
#else
INCLUDE_ASM(gfdCullProjectCorners);
#endif

#ifdef NON_MATCHING
// 103/105 words differ
bool gfdCullTestFrustumBox(gfdCullFrustumPlanes *a0, s64 a1)
{
    f32 leftNx = a0->leftNx;
    f32 leftNy = a0->leftNy;
    f32 leftNz = a0->leftNz;
    f32 leftD = a0->leftD;
    f32 rightNx = a0->rightNx;
    f32 rightNy = a0->rightNy;
    f32 rightNz = a0->rightNz;
    f32 rightD = a0->rightD;
    f32 bottomNx = a0->bottomNx;
    f32 bottomNy = a0->bottomNy;
    f32 bottomNz = a0->bottomNz;
    f32 bottomD = a0->bottomD;
    f32 topNx = a0->topNx;
    f32 topNy = a0->topNy;
    f32 topNz = a0->topNz;
    f32 topD = a0->topD;
    f32 nearNx = a0->nearNx;
    f32 nearNy = a0->nearNy;
    f32 nearNz = a0->nearNz;
    f32 nearD = a0->nearD;
    f32 farNx = a0->farNx;
    f32 farNy = a0->farNy;
    f32 farNz = a0->farNz;
    f32 farD = a0->farD;
    f32 (*pCorner)[4] = (f32 (*)[4])a1;
    u8 codes[8];
    s32 i = 0;
    do
    {
        f32 x = pCorner[i][0];
        f32 y = pCorner[i][1];
        f32 z = pCorner[i][2];
        f32 right = rightD + ((x * rightNx + y * rightNy) + z * rightNz);
        f32 bottom = bottomD + ((x * bottomNx + y * bottomNy) + z * bottomNz);
        bool left = leftD + ((x * leftNx + y * leftNy) + z * leftNz) > 0.0f;
        u32 code = left | 2;
        if (right <= 0.0f)
        {
            code = left;
        }
        f32 top = topD + ((x * topNx + y * topNy) + z * topNz);
        if (bottom > 0.0f)
        {
            code |= 4;
        }
        if (top > 0.0f)
        {
            code |= 8;
        }
        if (nearD + ((x * nearNx + y * nearNy) + z * nearNz) > 0.0f)
        {
            code |= 16;
        }
        codes[i] = code;
        if (farD + ((x * farNx + y * farNy) + z * farNz) > 0.0f)
        {
            codes[i] = code | 32;
        }
        else if (code == 0)
        {
            return true;
        }
        i++;
    } while (i != 8);
    return (codes[1] & codes[0] & codes[2] & codes[3] & codes[4] & codes[5] & codes[6] & codes[7]) == 0;
}
#else
INCLUDE_ASM(gfdCullTestFrustumBox);
#endif

#ifdef NON_MATCHING
// 1/13 words differ
s64 gfdCmbCellAllocate(void)
{
    gfdMemAllocCore_ret_t *pCell = gfdMemAllocCore(1120);
    gfdDevMemSetZero(pCell, 1120);
    return (s64)pCell;
}
#else
INCLUDE_ASM(gfdCmbCellAllocate);
#endif
