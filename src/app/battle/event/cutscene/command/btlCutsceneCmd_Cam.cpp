#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Cam.h"

INCLUDE_ASM(_ZN3btl5event15CutsceneCmd_CamC1Ev); // void btl::event::CutsceneCmd_Cam::CutsceneCmd_Cam(btl::event::CutsceneCmd_Cam *this)
INCLUDE_ASM(btlCutsceneCmdDestructLinked); // void btlCutsceneCmdDestructLinked(btl::event::CutsceneCmd_Unit_state *)
INCLUDE_ASM(_ZN3btl5event15CutsceneCmd_CamD0Ev); // void btl::event::CutsceneCmd_Cam::~CutsceneCmd_Cam(btl::event::CutsceneCmd_Unit_state *)
INCLUDE_ASM(_ZN3btl5event15CutsceneCmd_Cam4ReadEPPvPNS0_18CutsceneDataHeaderE); // float btl::event::CutsceneCmd_Cam::Read(btl::event::CutsceneCmd_Cam *this, void **, _DWORD *)
INCLUDE_ASM(_ZN3btl5event15CutsceneCmd_Cam3RunEPNS0_18CutsceneCmdPackageEf); // void btl::event::CutsceneCmd_Cam::Run(btl::event::CutsceneCmd_Cam *this, gfw::Camera *)
INCLUDE_ASM(btlEventCmdCamCaptureView); // float btlEventCmdCamCaptureView(btlCutsceneCamCmd_tag *, gfw::Camera *)
INCLUDE_ASM(btlEventCmdCamSetLookAt); // void btlEventCmdCamSetLookAt(btlCutscenePackage_tag *pCmd, btlCameraEye_tag *pEye, btlCameraTargetPosition_tag *pTarget)
INCLUDE_ASM(btlEventCmdCamUpdateLookAt); // void btlEventCmdCamUpdateLookAt(btlEventCmdLookAt_tag *, __int64 *)
