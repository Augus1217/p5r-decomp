#include "include_asm.h"
#include "target/ps3/src/device/gfdDeviceShader.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

#ifdef NON_MATCHING
// 2/8 words differ
void gfdDeviceShaderClear(void)
{
    gfdDevCmdDevice *pDevice = gfdDevCmdDeviceTable;

    pDevice->gfdShaderStateFragment = NULL;
    pDevice->gfdShaderStateVertex = NULL;
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void gfdDeviceShaderClear(void)
{
    gfdDevCmdDevice *pDevice = gfdDevCmdDeviceTable;

    pDevice->gfdShaderStateFragment = NULL;
    pDevice->gfdShaderStateVertex = NULL;
}

#else
INCLUDE_ASM(gfdDeviceShaderClear);
#endif

#endif

s64 gfdDeviceShaderVertexCreateFromID()
{
    return 0;
}

INCLUDE_ASM(gfdShaderCallDeviceVfunc176);
INCLUDE_ASM(gfdShaderCallDeviceVfunc184);
INCLUDE_ASM(gfdDeviceShaderVertexRegist);
INCLUDE_ASM(gfdDeviceShaderVertexCreate);
INCLUDE_ASM(gfdDeviceShaderReleaseRef);
INCLUDE_ASM(gfdDevShaderStateSetVertexShader);
INCLUDE_ASM(gfdShaderAddressToOffset);
s64 gfdDeviceShaderFragmentCreateFromID()
{
    return 0;
}

INCLUDE_ASM(gfdDeviceShaderFragmentRegist);
INCLUDE_ASM(gfdDeviceShaderFragmentCreate);
INCLUDE_ASM(j_needleReleaseRef);
