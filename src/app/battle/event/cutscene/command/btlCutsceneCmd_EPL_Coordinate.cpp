#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL_Coordinate.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "lib/nn/gfx/detail.h"
#include "app/battle/gfw/src/core/gfwEffect.h"

#ifdef NON_MATCHING
// 10/14 words differ
btl::event::CutsceneCmd_EPL_Coordinate::CutsceneCmd_EPL_Coordinate()
{
    m_type = 3;
}
#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_EPL_CoordinateC1Ev);
#endif

#ifdef NON_MATCHING
// 1/1 words differ
btl::event::CutsceneCmd_EPL_Coordinate::~CutsceneCmd_EPL_Coordinate()
{
}
#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_EPL_CoordinateD1Ev);
#endif

#ifdef NON_MATCHING
// 6/9 words differ
// emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_EPL_CoordinateD0Ev);
#endif

INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_EPL_Coordinate4ReadERPvPKNS0_18CutsceneDataHeaderE);
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_EPL_Coordinate3RunEPNS0_18CutsceneCmdPackageEf);
