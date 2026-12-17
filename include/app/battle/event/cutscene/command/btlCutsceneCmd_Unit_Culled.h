#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace event { 
/// Size 0x80.
class CutsceneCmd_Unit_Culled
{
public:
    struct AreaFilter;
    struct AreaRequest;
    /// Size 0x10.
    struct AreaFilter
    {
        u8 unk0[8]; ///< 0x0
        s64 m_pNext; ///< 0x8
    };
    /// Size 0x18.
    struct AreaRequest
    {
        u8 unk0[16]; ///< 0x0
        s64 m_pNext; ///< 0x10
    };
    u8 m_unk8[8]; ///< 0x8
    s32 m_Id; ///< 0x10
    u8 m_unk14[16]; ///< 0x14
    u8 m_Flags; ///< 0x24
    u8 m_unk25[1]; ///< 0x25
    u8 m_unk26; ///< 0x26
    u8 m_unk27[9]; ///< 0x27
    s64 m_spNode; ///< 0x30
    s64 m_pAllocator; ///< 0x38
    s64 m_pNode; ///< 0x40
    s64 m_pOwner; ///< 0x48
    u8 m_unk50[8]; ///< 0x50
    u8 m_Active; ///< 0x58
    u8 m_unk59[7]; ///< 0x59
    s64 m_spFilter; ///< 0x60
    s64 m_pListHead; ///< 0x68
    s64 m_pListTail; ///< 0x70
    s32 m_Num; ///< 0x78
    u8 m_unk7c[4]; ///< 0x7C

    virtual ~CutsceneCmd_Unit_Culled();
    virtual void Read(void *&a0, btl::event::CutsceneDataHeader const*a1);
    virtual s64 Load();
    virtual s64 IsReady();
    virtual s64 IsCallAlready();
    virtual void Run(btl::event::CutsceneCmdPackage *a0);
    virtual s64 AfterRun();
    virtual s64 CutsceneCmd_Base_Run();
    virtual void Reset(btl::event::CutsceneCmdPackage *a_pPackage);
    virtual s64 AfterCall();
    virtual bool IsFinished(f32 a0);
    virtual s64 ExitFromExternal();
    virtual char IsEnd(f32 a0);
    virtual s64 AfterCall_14();
    virtual void ReadBaseData();
    CutsceneCmd_Unit_Culled();
    void RunWithList(gfw::PointerList<gfw::SmartPointer<btl::Action> > const*a0, char a1);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_Culled, 128);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Culled, m_unk8, 8);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Culled, m_Id, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Culled, m_unk14, 20);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Culled, m_Flags, 36);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Culled, m_unk25, 37);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Culled, m_unk26, 38);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Culled, m_unk27, 39);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Culled, m_spNode, 48);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Culled, m_pAllocator, 56);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Culled, m_pNode, 64);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Culled, m_pOwner, 72);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Culled, m_unk50, 80);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Culled, m_Active, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Culled, m_unk59, 89);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Culled, m_spFilter, 96);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Culled, m_pListHead, 104);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Culled, m_pListTail, 112);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Culled, m_Num, 120);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Culled, m_unk7c, 124);
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_Culled::AreaFilter, 16);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Culled::AreaFilter, unk0, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Culled::AreaFilter, m_pNext, 8);
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_Culled::AreaRequest, 24);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Culled::AreaRequest, unk0, 0);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_Culled::AreaRequest, m_pNext, 16);

/// Size 0x8.
class btlItemNodeList
{
public:
    virtual ~btlItemNodeList();
    virtual s64 NewItem(long a0, long a3, long a4);
    virtual void DeleteItem(void *a0);
};
SIZE_ASSERT(btlItemNodeList, 8);

/// Size 0x20.
class btlItemNodeListData_tag
{
public:
    s64 listHead; ///< 0x8
    s64 unk10; ///< 0x10
    s32 unk18; ///< 0x18

    virtual ~btlItemNodeListData_tag();
};
SIZE_ASSERT(btlItemNodeListData, 32);
OFFSET_ASSERT(btlItemNodeListData, listHead, 8);
OFFSET_ASSERT(btlItemNodeListData, unk10, 16);
OFFSET_ASSERT(btlItemNodeListData, unk18, 24);
