#pragma once

#include "types.h"
#include "forward.h"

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
    u8 m_unkfc[5]; ///< 0xFC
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
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_IsFinished, 257);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_unk102, 258);
OFFSET_ASSERT(btl::event::CutsceneCmdPackage, m_pCallbackState, 272);

namespace btl { namespace event { 
/// Size 0x10.
struct CutsceneCmd_BCDPlay_random_40_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pArea; ///< 0x8
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_BCDPlay_random_40_t, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random_40_t, unk0, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random_40_t, m_pArea, 8);

namespace btl { namespace event { 
/// Size 0x18.
struct CutsceneCmd_BCDPlay_random_58_t
{
    void *m_pVtbl; ///< 0x0
    u8 unk8[8]; ///< 0x8
    s64 m_pCallback; ///< 0x10
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_BCDPlay_random_58_t, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random_58_t, m_pVtbl, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random_58_t, unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_BCDPlay_random_58_t, m_pCallback, 16);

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

namespace btl { namespace event { 
/// Size 0xA8.
class CutsceneCmd_Unit_Anim
{
public:
    s64 unk8; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 unk14[4]; ///< 0x14
    s32 m_Index; ///< 0x18
    u8 unk14_[8]; ///< 0x1C
    u8 m_Flags; ///< 0x24
    u8 unk25[1]; ///< 0x25
    u8 m_Options; ///< 0x26
    u8 unk27[9]; ///< 0x27
    s64 m_spNode; ///< 0x30
    s64 m_pLink; ///< 0x38
    btl::event::CutsceneCmd_BCDPlay_random_40_t *m_pRandomItem; ///< 0x40
    s64 m_pArea; ///< 0x48
    const char *m_pName; ///< 0x50
    btl::event::CutsceneCmd_BCDPlay_random_58_t *m_pRandomTimer; ///< 0x58
    s64 m_pListHead; ///< 0x60
    s64 m_pListTail; ///< 0x68
    s32 m_Num; ///< 0x70
    u8 unk74[4]; ///< 0x74
    s64 m_pTimer; ///< 0x78
    s64 m_spPlay; ///< 0x80
    s64 m_pNext; ///< 0x88
    s32 m_Count; ///< 0x90
    u8 unk94[4]; ///< 0x94
    f32 m_Speed; ///< 0x98
    f32 m_StartTime; ///< 0x9C
    f32 m_EndTime; ///< 0xA0
    u8 m_Type; ///< 0xA4
    u8 m_EntryEffect; ///< 0xA5

    virtual ~CutsceneCmd_Unit_Anim();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run(btl::event::CutsceneCmdPackage *a0, f32 a1);
    virtual void AfterRun(btl::event::CutsceneCmdPackage *a0);
    virtual s64 CutsceneCmd_Base_Run();
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    virtual s64 vf10();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual void IsEnd(btl::event::CutsceneCmdPackage *a0);
    virtual void AfterCall(btl::event::CutsceneCmdPackage *a_pPackage);
    virtual void ReadBaseData();
    virtual btl::event::CutsceneCmd_Unit_Anim *SetExecute(char a0);
    virtual btl::event::CutsceneCmd_Unit_Anim *SetSpeed(f32 a0);
    virtual btl::event::CutsceneCmd_Unit_Anim *SetStartTime(f32 a0);
    virtual btl::event::CutsceneCmd_Unit_Anim *SetEndTime(f32 a0);
    CutsceneCmd_Unit_Anim();
    void PreservationPosition(btl::event::CutsceneCmdPackage *a_pPackage);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_Anim, 168);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_Index, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, unk14_, 28);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_Options, 38);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, unk27, 39);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_spNode, 48);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_pLink, 56);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_pRandomItem, 64);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_pArea, 72);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_pName, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_pRandomTimer, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_pListHead, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_pListTail, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_Num, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, unk74, 116);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_pTimer, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_spPlay, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_pNext, 136);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_Count, 144);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, unk94, 148);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_Speed, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_StartTime, 156);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_EndTime, 160);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_Type, 164);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Anim, m_EntryEffect, 165);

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
