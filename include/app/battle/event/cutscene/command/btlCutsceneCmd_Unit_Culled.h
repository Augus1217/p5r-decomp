#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2_types.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"

namespace btl { namespace event { 
/// Size 0x80.
class CutsceneCmd_Unit_Culled : public CutsceneCmd_Base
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
    u8 m_unk50[8]; ///< 0x50
    u8 m_Active; ///< 0x58
    u8 m_unk59[7]; ///< 0x59
    s64 m_spFilter; ///< 0x60
    s64 m_pListHead; ///< 0x68
    s64 m_pListTail; ///< 0x70
    s32 m_Num; ///< 0x78
    u8 m_unk7c[4]; ///< 0x7C

    virtual ~CutsceneCmd_Unit_Culled();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_Culled();
    void RunWithList(gfw::PointerList<gfw::SmartPointer<btl::Action> > const*a0, char a1);
    void Run(btl::event::CutsceneCmdPackage *a0);
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_Culled, 128);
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
    virtual s64 NewItem(s64 a0, s64 a3, s64 a4);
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

extern "C" {
extern const char *btlCutsceneCmdUnitAnimExRandomVtblRef HIDDEN;
extern const char *btlCutsceneCmdUnitCulledVtblRef HIDDEN;
}
