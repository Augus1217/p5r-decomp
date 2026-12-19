#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/ai/btlAI.h"
#include "app/battle/btlAction_2_types.h"

namespace btl { namespace ai { 
/// Size 0x1A8.
class XlsTable : public btl::AI
{
public:
    u8 m_IgnoreTarget; ///< 0x160
    u8 m_unk161[55]; ///< 0x161
    u8 m_IsInitialized; ///< 0x198
    u8 m_SlotFlags[15]; ///< 0x199

    virtual ~XlsTable();
    virtual s64 GetType() const = 0;
    XlsTable();
    void btlAITableStart(btl::Package *pkg);
    btlAIResult *btlAICheckSequence(gfw::SmartPointer<btl::Action> a0, datAIXls_Check_t const*a1);
    s64 btlAISetTarget(gfw::SmartPointer<btl::Action> a0, u32 a1);
    char btlAICheckConditional(gfw::SmartPointer<btl::Action> a0, u32 chara, u32 conditional);
    void btlAISetSkill(gfw::SmartPointer<btl::Action> a0, s16 actionId);
};
} }
SIZE_ASSERT(btl::ai::XlsTable, 424);
OFFSET_ASSERT(btl::ai::XlsTable, m_IgnoreTarget, 352);
OFFSET_ASSERT(btl::ai::XlsTable, m_unk161, 353);
OFFSET_ASSERT(btl::ai::XlsTable, m_IsInitialized, 408);
OFFSET_ASSERT(btl::ai::XlsTable, m_SlotFlags, 409);

/// Size 0x18.
typedef struct btlAIActionHandle_tag
{
    u8 unk0[16]; ///< 0x0
    s64 pNext; ///< 0x10
} btlAIActionHandle;
SIZE_ASSERT(btlAIActionHandle, 24);
OFFSET_ASSERT(btlAIActionHandle, unk0, 0);
OFFSET_ASSERT(btlAIActionHandle, pNext, 16);

/// Size 0x20.
typedef struct btlAIActionNode_tag
{
    s64 pVtbl; ///< 0x0
    btlAIActionHandle *pAction; ///< 0x8
    s64 pNext; ///< 0x10
    s64 pData; ///< 0x18
} btlAIActionNode;
SIZE_ASSERT(btlAIActionNode, 32);
OFFSET_ASSERT(btlAIActionNode, pVtbl, 0);
OFFSET_ASSERT(btlAIActionNode, pAction, 8);
OFFSET_ASSERT(btlAIActionNode, pNext, 16);
OFFSET_ASSERT(btlAIActionNode, pData, 24);

/// Size 0x10.
typedef struct btlAIResultPayload_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlAIResultPayload;
SIZE_ASSERT(btlAIResultPayload, 16);
OFFSET_ASSERT(btlAIResultPayload, unk0, 0);
OFFSET_ASSERT(btlAIResultPayload, unk8, 8);

/// Size 0x8.
typedef struct btlAIResult_tag
{
    btlAIResultPayload *unk0; ///< 0x0
} btlAIResult;
SIZE_ASSERT(btlAIResult, 8);
OFFSET_ASSERT(btlAIResult, unk0, 0);

extern "C" {
extern u64 btlAIXlsConditionalTable[3] HIDDEN;
}
