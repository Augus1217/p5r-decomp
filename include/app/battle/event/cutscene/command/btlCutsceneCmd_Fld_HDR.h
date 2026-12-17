#pragma once

#include "types.h"
#include "forward.h"

namespace btl { namespace event { 
struct CutsceneCmd_Fld_HDR_fields
{
    u8 m_unk8[16];
    s32 m_unk18;
    u8 m_unk1c[8];
    u8 m_unk24;
    u8 m_unk25[51];
    f32 m_fScale;
    u8 m_unk5c[4];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_HDR_fields, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_fields, m_unk18, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_fields, m_unk1c, 20);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_fields, m_unk24, 28);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_fields, m_unk25, 29);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_fields, m_fScale, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_fields, m_unk5c, 84);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_HDR
{
    btl_event_CutsceneCmd_Fld_HDR_fields fields;
    virtual ~CutsceneCmd_Fld_HDR();
    static void Read(void*&a1, btl_event_CutsceneDataHeader const*a1_);
    static u64 *Run(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_Fld_HDR();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_HDR, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_HDR_I_fields
{
    u8 m_unk8[30];
    u8 m_Flags;
    u8 m_unk27[53];
    s32 m_fTimer;
    s32 m_fElapsed;
    u8 m_unk64[4];
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I_fields, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I_fields, m_unk8, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I_fields, m_Flags, 30);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I_fields, m_unk27, 31);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I_fields, m_fTimer, 84);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I_fields, m_fElapsed, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I_fields, m_unk64, 92);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_HDR_I
{
    btl_event_CutsceneCmd_Fld_HDR_I_fields fields;
    virtual ~CutsceneCmd_Fld_HDR_I();
    static void Read(void*&a1, btl_event_CutsceneDataHeader const*a1_);
    virtual s64 Run(btl_event_CutsceneCmdPackage*a0, float a1);
    CutsceneCmd_Fld_HDR_I();
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I, fields, 8);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_HDR_I_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Read)(void **, btl_event_CutsceneDataHeader *);
    s64(*Load)(void);
    s64(*IsReady)(void);
    s64(*IsCallAlready)(void);
    void(*Run)(btl_event_CutsceneCmdPackage *, f32);
    s64(*AfterRun)(void);
    s64(*CutsceneCmd_Base_Run)(void);
    s64(*Reset)(void);
    s64(*AfterCall)(void);
    bool(*IsFinished)(f32);
    s64(*ExitFromExternal)(void);
    char(*IsEnd)(f32);
    s64(*AfterCall_14)(void);
    void(*ReadBaseData)(void **);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_I_vtbl, ReadBaseData, 120);

namespace btl { namespace event { 
struct CutsceneCmd_Fld_HDR_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Read)(void **, btl_event_CutsceneDataHeader *);
    s64(*Load)(void);
    s64(*IsReady)(void);
    s64(*IsCallAlready)(void);
    void(*Run)(btl_event_CutsceneCmdPackage *, f32);
    s64(*AfterRun)(void);
    s64(*CutsceneCmd_Base_Run)(void);
    s64(*Reset)(void);
    s64(*AfterCall)(void);
    bool(*IsFinished)(f32);
    s64(*ExitFromExternal)(void);
    char(*IsEnd)(f32);
    s64(*AfterCall_14)(void);
    void(*ReadBaseData)(void **);
};
} }
SIZE_ASSERT(btl_event_CutsceneCmd_Fld_HDR_vtbl, 128);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_vtbl, dtor, 0);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_vtbl, Read, 16);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_vtbl, Load, 24);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_vtbl, IsReady, 32);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_vtbl, IsCallAlready, 40);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_vtbl, Run, 48);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_vtbl, AfterRun, 56);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_vtbl, CutsceneCmd_Base_Run, 64);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_vtbl, Reset, 72);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_vtbl, AfterCall, 80);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_vtbl, IsFinished, 88);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_vtbl, ExitFromExternal, 96);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_vtbl, IsEnd, 104);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_vtbl, AfterCall_14, 112);
OFFSET_ASSERT(btl_event_CutsceneCmd_Fld_HDR_vtbl, ReadBaseData, 120);

struct btlCutsceneCmdUnitMoveObject_tag
{
    u8 unk0[24];
    s32 moveMode;
    u8 unk1c[8];
    u8 moveFlags;
    u8 unk25[51];
    f32 moveFade;
    u8 unk5c[1980];
    s64 moveActive;
    s64 pMoveRef;
    s32 moveStep;
    s32 movePrevStep;
    f32 moveDist;
    s32 moveFrame;
    f32 moveBlend;
    u8 unk83c[4];
};
SIZE_ASSERT(btlCutsceneCmdUnitMoveObject_tag, 2112);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject_tag, moveMode, 24);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject_tag, unk1c, 28);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject_tag, moveFlags, 36);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject_tag, unk25, 37);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject_tag, moveFade, 88);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject_tag, unk5c, 92);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject_tag, moveActive, 2072);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject_tag, pMoveRef, 2080);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject_tag, moveStep, 2088);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject_tag, movePrevStep, 2092);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject_tag, moveDist, 2096);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject_tag, moveFrame, 2100);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject_tag, moveBlend, 2104);
OFFSET_ASSERT(btlCutsceneCmdUnitMoveObject_tag, unk83c, 2108);

struct btlCutscenePackageLists_tag
{
    u8 unk0[24];
    s64 pNode;
    s64 pUnits;
};
SIZE_ASSERT(btlCutscenePackageLists_tag, 40);
OFFSET_ASSERT(btlCutscenePackageLists_tag, unk0, 0);
OFFSET_ASSERT(btlCutscenePackageLists_tag, pNode, 24);
OFFSET_ASSERT(btlCutscenePackageLists_tag, pUnits, 32);

struct btlCutsceneSlotFState_tag
{
    u8 header[2072];
    s64 active;
    s64 done;
    s32 startA;
    s32 curA;
    s32 endA;
    s32 timeA;
    s32 limitA;
    u8 unk83c[4];
};
SIZE_ASSERT(btlCutsceneSlotFState_tag, 2112);
OFFSET_ASSERT(btlCutsceneSlotFState_tag, header, 0);
OFFSET_ASSERT(btlCutsceneSlotFState_tag, active, 2072);
OFFSET_ASSERT(btlCutsceneSlotFState_tag, done, 2080);
OFFSET_ASSERT(btlCutsceneSlotFState_tag, startA, 2088);
OFFSET_ASSERT(btlCutsceneSlotFState_tag, curA, 2092);
OFFSET_ASSERT(btlCutsceneSlotFState_tag, endA, 2096);
OFFSET_ASSERT(btlCutsceneSlotFState_tag, timeA, 2100);
OFFSET_ASSERT(btlCutsceneSlotFState_tag, limitA, 2104);
OFFSET_ASSERT(btlCutsceneSlotFState_tag, unk83c, 2108);

extern "C" {
btlCutsceneSlotFState_tag *btlCutsceneResetSlotSingle(s64 a1, btlCutscenePackageLists_tag **a1_);
}
