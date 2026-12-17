#include "include_asm.h"
#include "target/ps3/src/device/gfdDev_4.h"

INCLUDE_ASM(gfdDevDrawListEnd); // void gfdDevDrawListEnd()
INCLUDE_ASM(gfdDevDrawListSeparator); // void gfdDevDrawListSeparator()
INCLUDE_ASM(gfdDevDrawCmdExec00); // __int64 gfdDevDrawCmdExec00(gfdDrawCmdViewport_tag *)
INCLUDE_ASM(gfdDevDrawCmdExec01); // __int64 gfdDevDrawCmdExec01(gfdDrawCmdRotation_tag *)
INCLUDE_ASM(gfdDevDrawCmdExec02); // __int64 gfdDevDrawCmdExec02(gfdDrawCmdRect_tag *)
INCLUDE_ASM(gfdDevDrawCmdExec03); // __int64 gfdDevDrawCmdExec03(gfdDrawCmdScale_tag *)
INCLUDE_ASM(gfdDevDrawCmdExec04); // __int64 gfdDevDrawCmdExec04(gfdDrawCmdSlot_tag *, __int64)
INCLUDE_ASM(gfdDevDrawCmdExec05); // __int64 gfdDevDrawCmdExec05(gfdDrawCmdRegion_tag *, __int64)
INCLUDE_ASM(gfdDevDrawCmdSetupQuadVertexFormat); // __int64 gfdDevDrawCmdSetupQuadVertexFormat(__int64 a1)
INCLUDE_ASM(gfdDevDrawCmdExec06); // __int64 gfdDevDrawCmdExec06(gfdDrawCmdRegionScaled_tag *, __int64)
INCLUDE_ASM(gfdDevDrawCmdExec07); // __int64 gfdDevDrawCmdExec07(gfdDrawCmdClip_tag *, __int64)
INCLUDE_ASM(gfdDevDrawCmdExec08); // __int64 gfdDevDrawCmdExec08(gfdDrawCmdSizeParam_tag *)
INCLUDE_ASM(gfdDevDrawCmdExec09); // __int64 gfdDevDrawCmdExec09(gfdDrawCmdColorParam_tag *)
INCLUDE_ASM(gfdDeviceColorCorrectionEnable); // void gfdDeviceColorCorrectionEnable(__int64)
INCLUDE_ASM(gfdDeviceColorCorrectionGetEnable); // __int64 gfdDeviceColorCorrectionGetEnable()
