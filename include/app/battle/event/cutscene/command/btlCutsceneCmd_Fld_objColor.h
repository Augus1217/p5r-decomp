#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Fld_objColor
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    f32 m_fTime; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    s8 m_Flags; ///< 0x24
    u8 m_unk25[51]; ///< 0x25
    s32 m_Mode; ///< 0x58
    s8 m_ColorR; ///< 0x5C
    s8 m_ColorG; ///< 0x5D
    s8 m_ColorB; ///< 0x5E
    s8 m_ColorA; ///< 0x5F
    s8 m_EndColorR; ///< 0x60
    s8 m_EndColorG; ///< 0x61
    s8 m_EndColorB; ///< 0x62
    s8 m_EndColorA; ///< 0x63
    u8 m_unk64[4]; ///< 0x64

    virtual ~CutsceneCmd_Fld_objColor();
    virtual void Read(void *&a1, btl::event::CutsceneDataHeader const*a2);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Fld_objColor();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_objColor, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_fTime, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_Mode, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_ColorR, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_ColorG, 93);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_ColorB, 94);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_ColorA, 95);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_EndColorR, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_EndColorG, 97);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_EndColorB, 98);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_EndColorA, 99);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_objColor, m_unk64, 100);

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
