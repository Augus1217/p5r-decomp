#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0xB0.
class CutsceneCmd_Unit_Helper
{
public:
    u8 unk8[8]; ///< 0x8
    s32 m_Id; ///< 0x10
    f32 m_PosX; ///< 0x14
    f32 m_PosY; ///< 0x18
    u8 unk14[8]; ///< 0x1C
    u8 m_Flags; ///< 0x24
    u8 m_Options; ///< 0x25
    u8 unk26[2]; ///< 0x26
    f32 m_PosZ; ///< 0x28
    u8 unk24[4]; ///< 0x2C
    s64 m_spNode; ///< 0x30
    s64 m_pLink; ///< 0x38
    btl::event::CutsceneCmd_Unit_plane_40_t *m_pPlane; ///< 0x40
    s64 m_pOwner; ///< 0x48
    u8 unk50[8]; ///< 0x50
    s64 m_spHelper; ///< 0x58
    s64 m_pListHead; ///< 0x60
    s64 m_pListTail; ///< 0x68
    s32 m_Num; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s64 m_spEntry; ///< 0x78
    s64 m_pNext; ///< 0x80
    s64 m_pPrev; ///< 0x88
    s32 m_Count; ///< 0x90
    u8 unk94[4]; ///< 0x94
    s32 m_Index; ///< 0x98
    s32 m_BoneId; ///< 0x9C
    f32 m_fAngle; ///< 0xA0
    f32 m_fOffset; ///< 0xA4
    u8 m_Enable; ///< 0xA8
    u8 unka9[3]; ///< 0xA9
    s32 m_HelperId; ///< 0xAC

    virtual ~CutsceneCmd_Unit_Helper();
    virtual void Read(void *&a0, btl::event::CutsceneDataHeader const*a3);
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
    CutsceneCmd_Unit_Helper();
    s32 GetHelperMatrix(gfw::Matrix4 *a0, u32 a1, s64 a2);
    void SelectQuatAxis();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_Helper, 176);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_PosX, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_PosY, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, unk14, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_Options, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, unk26, 38);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_PosZ, 40);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, unk24, 44);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_spNode, 48);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_pLink, 56);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_pPlane, 64);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_pOwner, 72);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_spHelper, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_pListHead, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_pListTail, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_Num, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, unk74, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_spEntry, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_pNext, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_pPrev, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_Count, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, unk94, 148);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_Index, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_BoneId, 156);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_fAngle, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_fOffset, 164);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_Enable, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, unka9, 169);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Helper, m_HelperId, 172);

namespace btl { namespace event { 
/// Size 0x10.
struct CutsceneCmd_Unit_plane_40_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pArea; ///< 0x8
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_plane_40_t, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_plane_40_t, unk0, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_plane_40_t, m_pArea, 8);

extern "C" {
extern const char *btlCutsceneCmdUnitPlaneData HIDDEN;
}
