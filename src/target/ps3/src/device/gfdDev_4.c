#include "include_asm.h"
#include "target/ps3/src/device/gfdDev_4.h"
#include "target/ps3/src/device/gfdDeviceRender.h"

INCLUDE_ASM(gfdDevDrawListEnd);
INCLUDE_ASM(gfdDevDrawListSeparator);
INCLUDE_ASM(gfdDevDrawCmdExec00);
INCLUDE_ASM(gfdDevDrawCmdExec01);
INCLUDE_ASM(gfdDevDrawCmdExec02);
INCLUDE_ASM(gfdDevDrawCmdExec03);
INCLUDE_ASM(gfdDevDrawCmdExec04);
INCLUDE_ASM(gfdDevDrawCmdExec05);
INCLUDE_ASM(gfdDevDrawCmdSetupQuadVertexFormat);
INCLUDE_ASM(gfdDevDrawCmdExec06);
INCLUDE_ASM(gfdDevDrawCmdExec07);
INCLUDE_ASM(gfdDevDrawCmdExec08);
INCLUDE_ASM(gfdDevDrawCmdExec09);
INCLUDE_ASM(gfdDeviceColorCorrectionEnable);
s32 gfdDeviceColorCorrectionGetEnable(void)
{
    return (appResrcSysBase->flags.byte[0] >> 5) & 1;
}
