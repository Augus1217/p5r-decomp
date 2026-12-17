#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0x60.
class CutsceneCmd_Fld_color
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    s32 m_Mode; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    u8 m_Flags; ///< 0x24
    u8 m_unk25[51]; ///< 0x25
    f64 m_Color; ///< 0x58

    virtual ~CutsceneCmd_Fld_color();
    virtual void Read(btl::event::CutsceneDataHeader *a0);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual s64 Run(btl::event::CutsceneCmdPackage *a0, float a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Fld_color();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_color, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_color, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_color, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_color, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_color, m_Mode, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_color, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_color, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_color, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_color, m_Color, 88);

namespace btl { namespace event { 
/// Size 0x60.
class CutsceneCmd_Fld_colorState
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[76]; ///< 0x14

    virtual ~CutsceneCmd_Fld_colorState();
    virtual void Read(btl::event::CutsceneDataHeader *a0);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 GetStatus();
    virtual u32 *Run(btl::event::CutsceneCmdPackage *a0, float a1);
    virtual s64 AfterRun();
    virtual s64 GetState();
    virtual s64 Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char Check(f32 a0);
    virtual s64 AfterCall_14();
    virtual void Write();
    CutsceneCmd_Fld_colorState();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_colorState, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_colorState, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_colorState, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_colorState, m_unk14, 20);

/// Size 0x28.
typedef struct btlCutsceneCmdFldColorState_tag
{
    u8 unk0[24]; ///< 0x0
    s64 pNode; ///< 0x18
    s64 pEntry; ///< 0x20
} btlCutsceneCmdFldColorState;
SIZE_ASSERT(btlCutsceneCmdFldColorState, 40);
OFFSET_ASSERT(btlCutsceneCmdFldColorState, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdFldColorState, pNode, 24);
OFFSET_ASSERT(btlCutsceneCmdFldColorState, pEntry, 32);

/// Size 0x50.
typedef struct btlCutsceneCmdUnitCrdSetObject_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[40]; ///< 0x8
    s64 pBaseVtable; ///< 0x30
    s64 pHead; ///< 0x38
    s64 pNode; ///< 0x40
    s64 pBuffer; ///< 0x48
} btlCutsceneCmdUnitCrdSetObject;
SIZE_ASSERT(btlCutsceneCmdUnitCrdSetObject, 80);
OFFSET_ASSERT(btlCutsceneCmdUnitCrdSetObject, pVtbl, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitCrdSetObject, unk8, 8);
OFFSET_ASSERT(btlCutsceneCmdUnitCrdSetObject, pBaseVtable, 48);
OFFSET_ASSERT(btlCutsceneCmdUnitCrdSetObject, pHead, 56);
OFFSET_ASSERT(btlCutsceneCmdUnitCrdSetObject, pNode, 64);
OFFSET_ASSERT(btlCutsceneCmdUnitCrdSetObject, pBuffer, 72);

/// Size 0x60.
typedef struct btlCutsceneFldColorState_tag
{
    u8 unk0[24]; ///< 0x0
    s32 mode; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    u8 flags; ///< 0x24
    u8 unk25[51]; ///< 0x25
    u8 colorR; ///< 0x58
    u8 colorG; ///< 0x59
    u8 colorB; ///< 0x5A
    u8 colorA; ///< 0x5B
    u8 unk5c[4]; ///< 0x5C
} btlCutsceneFldColorState;
SIZE_ASSERT(btlCutsceneFldColorState, 96);
OFFSET_ASSERT(btlCutsceneFldColorState, unk0, 0);
OFFSET_ASSERT(btlCutsceneFldColorState, mode, 24);
OFFSET_ASSERT(btlCutsceneFldColorState, unk1c, 28);
OFFSET_ASSERT(btlCutsceneFldColorState, flags, 36);
OFFSET_ASSERT(btlCutsceneFldColorState, unk25, 37);
OFFSET_ASSERT(btlCutsceneFldColorState, colorR, 88);
OFFSET_ASSERT(btlCutsceneFldColorState, colorG, 89);
OFFSET_ASSERT(btlCutsceneFldColorState, colorB, 90);
OFFSET_ASSERT(btlCutsceneFldColorState, colorA, 91);
OFFSET_ASSERT(btlCutsceneFldColorState, unk5c, 92);

/// Size 0x4.
typedef struct btlCutsceneVersion_tag
{
    u8 header[2]; ///< 0x0
    s16 version; ///< 0x2
} btlCutsceneVersion;
SIZE_ASSERT(btlCutsceneVersion, 4);
OFFSET_ASSERT(btlCutsceneVersion, header, 0);
OFFSET_ASSERT(btlCutsceneVersion, version, 2);

extern "C" {
void btlCutsceneCmdLoadColor(u8 *a0, void **a1, btlCutsceneVersion *a2);
}
