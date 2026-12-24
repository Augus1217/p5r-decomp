#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"

/// Size 0x10.
typedef struct btlCutsceneCmdPayload_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pHead; ///< 0x8
} btlCutsceneCmdPayload;
SIZE_ASSERT(btlCutsceneCmdPayload, 16);
OFFSET_ASSERT(btlCutsceneCmdPayload, unk0, 0);
OFFSET_ASSERT(btlCutsceneCmdPayload, pHead, 8);

namespace gfw { 
/// Size 0x18.
struct ListHead_2
{
    s64 m_pTail; ///< 0x0
    s64 m_pHead; ///< 0x8
    s32 m_Count; ///< 0x10
    u8 unk14[4]; ///< 0x14
};
}
SIZE_ASSERT(gfw::ListHead_2, 24);
OFFSET_ASSERT(gfw::ListHead_2, m_pTail, 0);
OFFSET_ASSERT(gfw::ListHead_2, m_pHead, 8);
OFFSET_ASSERT(gfw::ListHead_2, m_Count, 16);
OFFSET_ASSERT(gfw::ListHead_2, unk14, 20);

namespace btl { namespace event { 
/// Size 0x118.
class CutsceneCmdPackage
{
public:
    btl::Package *m_pPackage; ///< 0x0
    btlCutsceneCmdPayload m_PointerList; ///< 0x8
    u8 m_pExecFunc; ///< 0x18
    u8 m_unk19[7]; ///< 0x19
    s32 m_Enable; ///< 0x20
    u8 m_unk24[28]; ///< 0x24
    s32 m_Index; ///< 0x40
    u8 m_unk44[12]; ///< 0x44
    gfw::ListHead_2 m_ListHead; ///< 0x50
    datSkillEfficacy *m_EfficacyTable[11]; ///< 0x68
    f32 m_Progress; ///< 0xC0
    f32 m_StartTime; ///< 0xC4
    u8 m_unkc8[32]; ///< 0xC8
    appResrcUnit *m_pResrcUnit; ///< 0xE8
    s32 m_PosX; ///< 0xF0
    s32 m_PosY; ///< 0xF4
    s32 m_PosZ; ///< 0xF8
    u8 m_unkfc[4]; ///< 0xFC
    u8 m_bAttached; ///< 0x100
    u8 m_IsFinished; ///< 0x101
    u8 m_unk102[14]; ///< 0x102
    s64 m_pCallbackState; ///< 0x110

    void CallbackEntry();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmdPackage, 280);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_pPackage, 0);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_PointerList, 8);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_pExecFunc, 24);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_unk19, 25);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_Enable, 32);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_unk24, 36);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_Index, 64);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_unk44, 68);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_ListHead, 80);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_EfficacyTable, 104);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_Progress, 192);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_StartTime, 196);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_unkc8, 200);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_pResrcUnit, 232);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_PosX, 240);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_PosY, 244);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_PosZ, 248);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_unkfc, 252);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_bAttached, 256);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_IsFinished, 257);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_unk102, 258);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_pCallbackState, 272);

namespace btl { namespace event { 
/// Size 0x8.
class CutsceneCmd_ObjectList
{
public:
    virtual ~CutsceneCmd_ObjectList();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_ObjectList, 8);

namespace btl { namespace event { 
/// Size 0x8.
class CutsceneCmd_PointerList
{
public:
    virtual ~CutsceneCmd_PointerList();
    s64 NewItem();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_PointerList, 8);

namespace gfw { namespace ObjectList_gfw { 
/// Size 0x20.
class Point3_ : public gfw::ObjectList<>
{
public:
};
} }
SIZE_ASSERT(gfw::ObjectList_gfw::Point3_, 32);

namespace gfw { 
/// Size 0x20.
class PointerList_void__ : public gfw::PointerList<>
{
public:
};
}
SIZE_ASSERT(gfw::PointerList_void__, 32);

namespace btl { namespace event { 
/// Size 0xA8.
class CutsceneCmd_Unit_Anim : public CutsceneCmd_Base
{
public:
    gfw::ObjectList<gfw::Point3> m_listBefore; ///< 0x58
    gfw::PointerList<void *> m_listQuat; ///< 0x78
    f32 m_fAnimSpeed; ///< 0x98
    f32 m_fAnimStartTime; ///< 0x9C
    f32 m_blend; ///< 0xA0
    u8 m_animType; ///< 0xA4
    u8 m_loopType; ///< 0xA5

    virtual ~CutsceneCmd_Unit_Anim();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void AfterRun(btl::event::CutsceneCmdPackage *pPackage);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual btl::event::CutsceneCmd_Unit_Anim *SetExecute(char a0);
    virtual btl::event::CutsceneCmd_Unit_Anim *SetSpeed(f32 a0);
    virtual btl::event::CutsceneCmd_Unit_Anim *SetStartTime(f32 a0);
    virtual btl::event::CutsceneCmd_Unit_Anim *SetEndTime(f32 a0);
    CutsceneCmd_Unit_Anim();
    void PreservationPosition(btl::event::CutsceneCmdPackage *a_pPackage);
    void IsEnd(btl::event::CutsceneCmdPackage *a0);
    virtual void AfterCall(btl::event::CutsceneCmdPackage *a0);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_Anim, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_listBefore, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_listQuat, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_fAnimSpeed, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_fAnimStartTime, 156);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_blend, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_animType, 164);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_loopType, 165);

/// Size 0x20.
class btlCutsceneObjectListData_tag
{
public:
    s64 pHead; ///< 0x8
    s64 unk10; ///< 0x10
    s32 unk18; ///< 0x18

    virtual ~btlCutsceneObjectListData_tag();
};
SIZE_ASSERT(btlCutsceneObjectListData, 32);
OFFSET_ASSERT(btlCutsceneObjectListData, pHead, 8);
OFFSET_ASSERT(btlCutsceneObjectListData, unk10, 16);
OFFSET_ASSERT(btlCutsceneObjectListData, unk18, 24);

extern "C" {
extern const char *btlCutsceneCmdBCDPlayRandomData HIDDEN;
extern const char *btlCutsceneCmdUnitPathActionListVtbl HIDDEN;
extern const char *btlCutsceneAreaUnitListVtblRef HIDDEN;
}
