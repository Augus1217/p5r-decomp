#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

namespace btl { namespace event { 
/// Size 0x98.
class CutsceneCmd_Unit_rotUnit : public CutsceneCmd_Base
{
public:
    gfw::SmartPointer<btl::event::Area> m_spLookat; ///< 0x58
    gfw::ObjectList<gfw::Quat> m_listQuat; ///< 0x78

    virtual ~CutsceneCmd_Unit_rotUnit();
    virtual void Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader);
    virtual void Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime);
    virtual void Reset(btl::event::CutsceneCmdPackage *a0);
    CutsceneCmd_Unit_rotUnit();
};
} }
SIZE_ASSERT(btl::event::CutsceneCmd_Unit_rotUnit, 152);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotUnit, m_spLookat, 88);
OFFSET_ASSERT(btl::event::CutsceneCmd_Unit_rotUnit, m_listQuat, 120);

/// Size 0x88.
typedef struct btlCutsceneAreaStateDtorView_tag
{
    s64 pVtbl; ///< 0x0
    u8 unk8[40]; ///< 0x8
    s64 pBase; ///< 0x30
    s64 pAllocator; ///< 0x38
    s64 pAllocNode; ///< 0x40
    s64 pRawBuf; ///< 0x48
    u8 unk50[8]; ///< 0x50
    s64 spArea; ///< 0x58
    s64 pAllocatorAlt; ///< 0x60
    s64 pNodeList; ///< 0x68
    s64 pTempBuf; ///< 0x70
    s64 unitList; ///< 0x78
    s64 listHead; ///< 0x80
} btlCutsceneAreaStateDtorView;
SIZE_ASSERT(btlCutsceneAreaStateDtorView, 136);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, pVtbl, 0);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, unk8, 8);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, pBase, 48);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, pAllocator, 56);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, pAllocNode, 64);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, pRawBuf, 72);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, unk50, 80);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, spArea, 88);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, pAllocatorAlt, 96);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, pNodeList, 104);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, pTempBuf, 112);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, unitList, 120);
OFFSET_ASSERT(btlCutsceneAreaStateDtorView, listHead, 128);

extern "C" {
extern const char *btlCutsceneCmdUnitAreaStateVtblRef HIDDEN;
}
