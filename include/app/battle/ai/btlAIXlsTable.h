#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/ai/btlAIInterpreter.h"
#include "app/battle/btlSoundBoss.h"

namespace btl { namespace ai { 
struct XlsTable_fields
{
    btl_ai_Base_fields base;
    u8 m_IgnoreTarget;
    u8 m_unk161[71];
};
} }
SIZE_ASSERT(btl_ai_XlsTable_fields, 416);
OFFSET_ASSERT(btl_ai_XlsTable_fields, base, 0);
OFFSET_ASSERT(btl_ai_XlsTable_fields, m_IgnoreTarget, 344);
OFFSET_ASSERT(btl_ai_XlsTable_fields, m_unk161, 345);

namespace btl { namespace ai { 
struct XlsTable
{
    btl_ai_XlsTable_fields fields;
    virtual ~XlsTable();
    virtual s64 GetType() const;
    XlsTable();
    void btlAITableStart(btl_Package*pkg);
    btlAIResult_tag *btlAICheckSequence(gfw::SmartPointer<btl_Action> a0, datAIXls_Check_tag const*a1);
    s64 btlAISetTarget(gfw::SmartPointer<btl_Action> a0, unsigned int a1);
    char btlAICheckConditional(gfw::SmartPointer<btl_Action> a0, unsigned int chara, unsigned int conditional);
    void btlAISetSkill(gfw::SmartPointer<btl_Action> a0, short actionId);
};
} }
SIZE_ASSERT(btl_ai_XlsTable, 424);
OFFSET_ASSERT(btl_ai_XlsTable, fields, 8);

namespace btl { namespace ai { 
struct XlsTable_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    s64(*IsSkipped)(void);
    void(*Start)(btl_Package *, char);
    void(*Cancel)(btl_Package *);
    void(*Clear)(void);
    void(*Update)(btl_Package *);
    s64(*IsLoaded)(void);
};
} }
SIZE_ASSERT(btl_ai_XlsTable_vtbl, 72);
OFFSET_ASSERT(btl_ai_XlsTable_vtbl, dtor, 0);
OFFSET_ASSERT(btl_ai_XlsTable_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_ai_XlsTable_vtbl, GetType, 16);
OFFSET_ASSERT(btl_ai_XlsTable_vtbl, IsSkipped, 24);
OFFSET_ASSERT(btl_ai_XlsTable_vtbl, Start, 32);
OFFSET_ASSERT(btl_ai_XlsTable_vtbl, Cancel, 40);
OFFSET_ASSERT(btl_ai_XlsTable_vtbl, Clear, 48);
OFFSET_ASSERT(btl_ai_XlsTable_vtbl, Update, 56);
OFFSET_ASSERT(btl_ai_XlsTable_vtbl, IsLoaded, 64);

struct btlAIActionHandle_tag
{
    u8 unk0[16];
    s64 pNext;
};
SIZE_ASSERT(btlAIActionHandle_tag, 24);
OFFSET_ASSERT(btlAIActionHandle_tag, unk0, 0);
OFFSET_ASSERT(btlAIActionHandle_tag, pNext, 16);

struct btlAIActionNode_tag
{
    u8 unk0[8];
    btlAIActionHandle_tag *pAction;
    s64 pNext;
    s64 pData;
};
SIZE_ASSERT(btlAIActionNode_tag, 32);
OFFSET_ASSERT(btlAIActionNode_tag, unk0, 0);
OFFSET_ASSERT(btlAIActionNode_tag, pAction, 8);
OFFSET_ASSERT(btlAIActionNode_tag, pNext, 16);
OFFSET_ASSERT(btlAIActionNode_tag, pData, 24);

struct btlAIResultPayload_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlAIResultPayload_tag, 16);
OFFSET_ASSERT(btlAIResultPayload_tag, unk0, 0);
OFFSET_ASSERT(btlAIResultPayload_tag, unk8, 8);

struct btlAIResult_tag
{
    btlAIResultPayload_tag *unk0;
};
SIZE_ASSERT(btlAIResult_tag, 8);
OFFSET_ASSERT(btlAIResult_tag, unk0, 0);
