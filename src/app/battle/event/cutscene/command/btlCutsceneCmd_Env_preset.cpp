#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_preset.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/battle/gfw/src/core/gfwCamera.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

btl::event::CutsceneCmd_Env_preset::~CutsceneCmd_Env_preset()
{
}


void btl::event::CutsceneCmd_Env_preset::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(a_pData);
    m_Link = 0;
    if ((u32)a_pHeader->version >= 0x10010100u)
    {
        btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_Link, 4, 1);
    }
}

void btl::event::CutsceneCmd_Env_preset::Load()
{
}

bool btl::event::CutsceneCmd_Env_preset::IsReady() const
{
    return true;
}

INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Env_preset3RunEPNS0_18CutsceneCmdPackageEf);
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Env_preset5ResetEPNS0_18CutsceneCmdPackageE);
