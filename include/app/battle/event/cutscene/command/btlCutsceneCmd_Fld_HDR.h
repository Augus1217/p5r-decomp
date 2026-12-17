#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
/// Size 0x60.
class CutsceneCmd_Fld_HDR
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    s32 m_unk18; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    u8 m_unk24; ///< 0x24
    u8 m_unk25[51]; ///< 0x25
    f32 m_fScale; ///< 0x58
    u8 m_unk5c[4]; ///< 0x5C

    virtual ~CutsceneCmd_Fld_HDR();
    virtual void Read(void *&a1, btl::event::CutsceneDataHeader const*a1_);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual u64 *Run(btl::event::CutsceneCmdPackage *a0, float a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Fld_HDR();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_HDR, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR, m_unk18, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR, m_unk24, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR, m_fScale, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR, m_unk5c, 92);

namespace btl { namespace event { 
/// Size 0x68.
class CutsceneCmd_Fld_HDR_I
{
public:
    u8 m_unk8[8]; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[4]; ///< 0x14
    s32 m_Time; ///< 0x18
    u8 m_unk1c[8]; ///< 0x1C
    s8 m_Options; ///< 0x24
    u8 m_unk25[1]; ///< 0x25
    u8 m_Flags; ///< 0x26
    u8 m_unk27[53]; ///< 0x27
    s32 m_fTimer; ///< 0x5C
    s32 m_fElapsed; ///< 0x60
    u8 m_unk64[4]; ///< 0x64

    virtual ~CutsceneCmd_Fld_HDR_I();
    virtual void Read(void *&a1, btl::event::CutsceneDataHeader const*a1_);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual s64 Run(btl::event::CutsceneCmdPackage *a0, float a1);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual s64 Reset();
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Fld_HDR_I();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Fld_HDR_I, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_I, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_I, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_I, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_I, m_Time, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_I, m_unk1c, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_I, m_Options, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_I, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_I, m_Flags, 38);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_I, m_unk27, 39);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_I, m_fTimer, 92);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_I, m_fElapsed, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Fld_HDR_I, m_unk64, 100);

/// Size 0x840.
typedef struct btlCutsceneCmdUnitMoveObject_tag
{
    s64 vtbl; ///< 0x0
    u8 unk8[16]; ///< 0x8
    s32 moveMode; ///< 0x18
    u8 unk1c[8]; ///< 0x1C
    u8 moveFlags; ///< 0x24
    u8 unk25[51]; ///< 0x25
    f32 moveFade; ///< 0x58
    u8 unk5c[1980]; ///< 0x5C
    s64 moveActive; ///< 0x818
    s64 pMoveRef; ///< 0x820
    s32 moveStep; ///< 0x828
    s32 movePrevStep; ///< 0x82C
    f32 moveDist; ///< 0x830
    s32 moveFrame; ///< 0x834
    f32 moveBlend; ///< 0x838
    u8 unk83c[4]; ///< 0x83C
} btlCutsceneCmdUnitMoveObject;
SIZE_ASSERT(btlCutsceneCmdUnitMoveObject, 2112);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject, vtbl, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject, unk8, 8);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject, moveMode, 24);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject, unk1c, 28);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject, moveFlags, 36);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject, unk25, 37);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject, moveFade, 88);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject, unk5c, 92);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject, moveActive, 2072);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject, pMoveRef, 2080);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject, moveStep, 2088);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject, movePrevStep, 2092);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject, moveDist, 2096);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject, moveFrame, 2100);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject, moveBlend, 2104);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject, unk83c, 2108);

/// Size 0x28.
typedef struct btlCutscenePackageLists_tag
{
    s64 vtbl; ///< 0x0
    s64 pHead; ///< 0x8
    u8 unk10[8]; ///< 0x10
    s64 pNode; ///< 0x18
    s64 pUnits; ///< 0x20
} btlCutscenePackageLists;
SIZE_ASSERT(btlCutscenePackageLists, 40);
OFFSET_ASSERT(btlCutscenePackageLists, vtbl, 0);
OFFSET_ASSERT(btlCutscenePackageLists, pHead, 8);
OFFSET_ASSERT(btlCutscenePackageLists, unk10, 16);
OFFSET_ASSERT(btlCutscenePackageLists, pNode, 24);
OFFSET_ASSERT(btlCutscenePackageLists, pUnits, 32);

/// Size 0x840.
typedef struct btlCutsceneSlotFState_tag
{
    u8 header[2072]; ///< 0x0
    s64 active; ///< 0x818
    s64 done; ///< 0x820
    s32 startA; ///< 0x828
    s32 curA; ///< 0x82C
    s32 endA; ///< 0x830
    s32 timeA; ///< 0x834
    s32 limitA; ///< 0x838
    u8 unk83c[4]; ///< 0x83C
} btlCutsceneSlotFState;
SIZE_ASSERT(btlCutsceneSlotFState, 2112);
OFFSET_ASSERT(btlCutsceneSlotFState, header, 0);
OFFSET_ASSERT(btlCutsceneSlotFState, active, 2072);
OFFSET_ASSERT(btlCutsceneSlotFState, done, 2080);
OFFSET_ASSERT(btlCutsceneSlotFState, startA, 2088);
OFFSET_ASSERT(btlCutsceneSlotFState, curA, 2092);
OFFSET_ASSERT(btlCutsceneSlotFState, endA, 2096);
OFFSET_ASSERT(btlCutsceneSlotFState, timeA, 2100);
OFFSET_ASSERT(btlCutsceneSlotFState, limitA, 2104);
OFFSET_ASSERT(btlCutsceneSlotFState, unk83c, 2108);

extern "C" {
btlCutsceneSlotFState *btlCutsceneResetSlotSingle(s64 a1, btlCutscenePackageLists **a1_);
}
