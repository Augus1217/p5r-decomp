#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Fld_HDR_lerp.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Fld_HDR_lerpC1Ev);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Fld_HDR_lerpD1Ev);
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Fld_HDR_lerpD0Ev);
#ifdef NON_MATCHING
// 2/69 words differ
void btl::event::CutsceneCmd_Fld_HDR_lerp::Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader)
{
    f32 value;
    f32 to;
    f32 end;

    ReadBaseData(a_pData);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &value, 4, 1);
    if (value > -0.0001f && value < 0.0001f)
    {
        value = 0.0f;
    }
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &to, 4, 1);
    if (to > -0.0001f && to < 0.0001f)
    {
        to = 0.0f;
    }
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &end, 4, 1);
    if (end > -0.0001f && end < 0.0001f)
    {
        end = 0.0f;
    }
    m_fTo = to;
    m_fValue = value;
    m_End = *(s32 *)&end;
}
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Fld_HDR_lerp4ReadERPvPKNS0_18CutsceneDataHeaderE);
#endif

INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Fld_HDR_lerp3RunEPNS0_18CutsceneCmdPackageEf);
void btl::event::CutsceneCmd_Fld_HDR_lerp::Reset(btl::event::CutsceneCmdPackage*)
{
}
