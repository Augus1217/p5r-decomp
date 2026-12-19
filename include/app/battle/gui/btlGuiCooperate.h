#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_2_types.h"
#include "app/battle/gui/btlGuiSystem.h"

namespace btl { 
/// Size 0x20.
union guiCooperate_10_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(btl::guiCooperate_10_u, 32);
OFFSET_ASSERT(btl::guiCooperate_10_u, b, 0);
OFFSET_ASSERT(btl::guiCooperate_10_u, q, 0);

namespace btl { 
/// Size 0x68.
class guiCooperate : public guiSystem
{
public:
    btl::guiCooperate_10_u m_spAction; ///< 0x10
    s32 m_Type; ///< 0x30
    s32 m_State; ///< 0x34
    PAK_FILE *m_pFile; ///< 0x38
    f32 m_ElapsedTime; ///< 0x40
    u8 m_End; ///< 0x44
    u8 m_unk45[3]; ///< 0x45
    s32 m_SelectIndex; ///< 0x48
    s32 m_MsgId; ///< 0x4C
    s32 m_MsgLabel; ///< 0x50
    u8 m_unk54[4]; ///< 0x54
    void *m_pMsgRes; ///< 0x58
    plgHandle_t *m_pPlg; ///< 0x60

    virtual ~guiCooperate();
    virtual void Update(btl::Package *a0, f32 a1);
    guiCooperate(gfw::SmartPointer<btl::Action> a0, u32 type);
    u32 GetLabel(btl::Package *pkg, gfw::SmartPointer<btl::Action> a1);
    s64 RenderButtons(btl::Package *a0);
};
}
SIZE_ASSERT(btl::guiCooperate, 104);
OFFSET_ASSERT(btl::guiCooperate, m_spAction, 16);
OFFSET_ASSERT(btl::guiCooperate, m_Type, 48);
OFFSET_ASSERT(btl::guiCooperate, m_State, 52);
OFFSET_ASSERT(btl::guiCooperate, m_pFile, 56);
OFFSET_ASSERT(btl::guiCooperate, m_ElapsedTime, 64);
OFFSET_ASSERT(btl::guiCooperate, m_End, 68);
OFFSET_ASSERT(btl::guiCooperate, m_unk45, 69);
OFFSET_ASSERT(btl::guiCooperate, m_SelectIndex, 72);
OFFSET_ASSERT(btl::guiCooperate, m_MsgId, 76);
OFFSET_ASSERT(btl::guiCooperate, m_MsgLabel, 80);
OFFSET_ASSERT(btl::guiCooperate, m_unk54, 84);
OFFSET_ASSERT(btl::guiCooperate, m_pMsgRes, 88);
OFFSET_ASSERT(btl::guiCooperate, m_pPlg, 96);

/// Size 0x20.
typedef struct btlGuiCooperateInit_tag
{
    s64 pVtbl; ///< 0x0
    s64 pNode; ///< 0x8
    s64 pRef; ///< 0x10
    s64 pRequest; ///< 0x18
} btlGuiCooperateInit;
SIZE_ASSERT(btlGuiCooperateInit, 32);
OFFSET_ASSERT(btlGuiCooperateInit, pVtbl, 0);
OFFSET_ASSERT(btlGuiCooperateInit, pNode, 8);
OFFSET_ASSERT(btlGuiCooperateInit, pRef, 16);
OFFSET_ASSERT(btlGuiCooperateInit, pRequest, 24);

/// Size 0x20.
typedef struct btlGuiCooperateLabelState_tag
{
    s64 pVtbl; ///< 0x0
    s64 pNode; ///< 0x8
    btlGuiCooperateTarget *pTarget; ///< 0x10
    s64 pAction; ///< 0x18
} btlGuiCooperateLabelState;
SIZE_ASSERT(btlGuiCooperateLabelState, 32);
OFFSET_ASSERT(btlGuiCooperateLabelState, pVtbl, 0);
OFFSET_ASSERT(btlGuiCooperateLabelState, pNode, 8);
OFFSET_ASSERT(btlGuiCooperateLabelState, pTarget, 16);
OFFSET_ASSERT(btlGuiCooperateLabelState, pAction, 24);

/// Size 0x10.
typedef struct btlGuiCooperateTarget_tag
{
    s64 pVtbl; ///< 0x0
    s64 pUnit; ///< 0x8
} btlGuiCooperateTarget;
SIZE_ASSERT(btlGuiCooperateTarget, 16);
OFFSET_ASSERT(btlGuiCooperateTarget, pVtbl, 0);
OFFSET_ASSERT(btlGuiCooperateTarget, pUnit, 8);

/// Size 0x58.
typedef struct btlGuiCooperateUpdateState_tag
{
    u8 unk0[80]; ///< 0x0
    s64 pTarget; ///< 0x50
} btlGuiCooperateUpdateState;
SIZE_ASSERT(btlGuiCooperateUpdateState, 88);
OFFSET_ASSERT(btlGuiCooperateUpdateState, unk0, 0);
OFFSET_ASSERT(btlGuiCooperateUpdateState, pTarget, 80);

extern "C" {
extern char btlCooperateDataPath[32] HIDDEN;
extern const char *btlCooperateVtable HIDDEN;
}
