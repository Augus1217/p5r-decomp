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
void gfdCullProjectCorners(s64 out, s64 in, gfdEplMatrixOut *pMatrix)
{
    f32 (*pOut)[4] = (f32 (*)[4])out;
    f32 (*pIn)[4] = (f32 (*)[4])in;
    s32 i;
    for (i = 0; i < 8; i++)
    {
        f32 x = pIn[i][0];
        f32 y = pIn[i][1];
        f32 z = pIn[i][2];
        f32 w = pMatrix->m33 + ((x * pMatrix->m03 + y * pMatrix->m13) + z * pMatrix->m23);
        f32 outX = (pMatrix->m30 + ((x * pMatrix->m00 + y * pMatrix->m10) + z * pMatrix->m20)) / w;
        f32 outY = (pMatrix->m31 + ((x * pMatrix->m01 + y * pMatrix->m11) + z * pMatrix->m21)) / w;
        f32 outZ = (pMatrix->m32 + ((x * pMatrix->m02 + y * pMatrix->m12) + z * pMatrix->m22)) / w;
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
bool gfdCullTestFrustumBox(gfdCullFrustumPlanes *pPlanes, s64 corners)
{
    f32 leftNx = pPlanes->leftNx;
    f32 leftNy = pPlanes->leftNy;
    f32 leftNz = pPlanes->leftNz;
    f32 leftD = pPlanes->leftD;
    f32 rightNx = pPlanes->rightNx;
    f32 rightNy = pPlanes->rightNy;
    f32 rightNz = pPlanes->rightNz;
    f32 rightD = pPlanes->rightD;
    f32 bottomNx = pPlanes->bottomNx;
    f32 bottomNy = pPlanes->bottomNy;
    f32 bottomNz = pPlanes->bottomNz;
    f32 bottomD = pPlanes->bottomD;
    f32 topNx = pPlanes->topNx;
    f32 topNy = pPlanes->topNy;
    f32 topNz = pPlanes->topNz;
    f32 topD = pPlanes->topD;
    f32 nearNx = pPlanes->nearNx;
    f32 nearNy = pPlanes->nearNy;
    f32 nearNz = pPlanes->nearNz;
    f32 nearD = pPlanes->nearD;
    f32 farNx = pPlanes->farNx;
    f32 farNy = pPlanes->farNy;
    f32 farNz = pPlanes->farNz;
    f32 farD = pPlanes->farD;
    f32 (*pCorner)[4] = (f32 (*)[4])corners;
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

s64 gfdCmbCellAllocate(void)
{
    gfdMemAllocCore_ret_t *pCell = gfdMemAllocCore(1120);
    gfdDevMemSetZero(pCell, 1120);
    return (s64)pCell;
}
