#include "include_asm.h"
#include "app/field/fldCapture.h"
#include "target/core/src/graphics/gfdMesh.h"

s64 fldCaptureGetWorkSize(void)
{
    return 480;
}

INCLUDE_ASM(fldWipeMorganaLoad);
#ifdef NON_MATCHING
// 19/28 words differ
s64 fldMeshPairIsPrepared(fldMeshPair *a0)
{
    s32 stateBits;
    s64 result = 0;

    if ((gfdMeshCheckPrepared((gfdMesh *)a0->pMeshFirst) & 1) && (gfdMeshCheckPrepared((gfdMesh *)a0->pMeshSecond) & 1))
    {
        stateBits = a0->stateBits;
        a0->flags |= 1;
        a0->stateBits = stateBits | 1;
        result = 1;
    }
    return result;
}
#else
INCLUDE_ASM(fldMeshPairIsPrepared);
#endif

s64 fldCaptureInit(fldCaptureBase * a0)
{
    a0->color = -16777216;
    return (s64)a0;
}

INCLUDE_ASM(fldCaptureRender);
INCLUDE_ASM(fldCaptureCreateMeshes);
INCLUDE_ASM(fldCaptureSetTransforms);
