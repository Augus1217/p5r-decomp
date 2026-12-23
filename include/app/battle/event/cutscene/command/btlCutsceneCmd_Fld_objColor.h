#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Fld_objColor : public CutsceneCmd_Base
{
public:
    s32 m_Mode; ///< 0x58
    s8 m_ColorR; ///< 0x5C
    s8 m_ColorG; ///< 0x5D
    s8 m_ColorB; ///< 0x5E
    s8 m_ColorA; ///< 0x5F
    s8 m_EndColorR; ///< 0x60
    s8 m_EndColorG; ///< 0x61
    s8 m_EndColorB; ///< 0x62
    s8 m_EndColorA; ///< 0x63

    virtual ~CutsceneCmd_Fld_objColor();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader) = 0;
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime) = 0;
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Fld_objColor();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_objColor, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_Mode, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_ColorR, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_ColorG, 93);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_ColorB, 94);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_ColorA, 95);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_EndColorR, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_EndColorG, 97);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_EndColorB, 98);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_EndColorA, 99);

/// Size 0xF0.
typedef struct btlCutsceneFldObjRotEndParam_tag
{
    u8 unk0[232]; ///< 0x0
    s64 pUnit; ///< 0xE8
} btlCutsceneFldObjRotEndParam;
SIZE_ASSERT(btlCutsceneFldObjRotEndParam, 240);
OFFSET_ASSERT(btlCutsceneFldObjRotEndParam, unk0, 0);
OFFSET_ASSERT(btlCutsceneFldObjRotEndParam, pUnit, 232);

/// Size 0xF0.
typedef struct btlCutsceneFldObjRotRunParam_tag
{
    u8 unk0[232]; ///< 0x0
    s64 pUnit; ///< 0xE8
} btlCutsceneFldObjRotRunParam;
SIZE_ASSERT(btlCutsceneFldObjRotRunParam, 240);
OFFSET_ASSERT(btlCutsceneFldObjRotRunParam, unk0, 0);
OFFSET_ASSERT(btlCutsceneFldObjRotRunParam, pUnit, 232);

extern "C" {
extern const char *btlCutsceneCmdCamMoveData HIDDEN;
}
