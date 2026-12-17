#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/ai/btlAI.h"
#include "app/battle/btlPackage_types.h"

namespace btl { namespace ai { 
struct Base_fields
{
    u8 m_spAction[32];
    u8 m_bFuture;
    u8 m_unk29[3];
    s32 m_State;
    btl_AI_Command m_Command;
    s32 m_Weapon;
    gfw_PointerList m_TargetList;
    s32 m_ID;
    s32 m_Flags;
    s32 m_PersonaID;
    u8 m_unk64[4];
    btl_Package *m_pPackage;
    gfw_PointerList m_ChaserList;
    s32 m_ChaserID;
    s32 m_MessageID;
    s16 m_ReinforcementID[8];
    s16 m_ReinforcementCount;
    u8 m_TalkParam[4];
    u8 m_unkae[2];
    u8 m_memory[12];
    s32 m_WorkParam[32];
    u8 m_unk13c[4];
    void *m_pScriptTaskID;
    void *m_pFile;
    void *m_pScrResource;
    void *m_pFileName;
};
} }
SIZE_ASSERT(btl_ai_Base_fields, 344);
OFFSET_ASSERT(btl_ai_Base_fields, m_spAction, 0);
OFFSET_ASSERT(btl_ai_Base_fields, m_bFuture, 32);
OFFSET_ASSERT(btl_ai_Base_fields, m_unk29, 33);
OFFSET_ASSERT(btl_ai_Base_fields, m_State, 36);
OFFSET_ASSERT(btl_ai_Base_fields, m_Command, 40);
OFFSET_ASSERT(btl_ai_Base_fields, m_Weapon, 44);
OFFSET_ASSERT(btl_ai_Base_fields, m_TargetList, 48);
OFFSET_ASSERT(btl_ai_Base_fields, m_ID, 80);
OFFSET_ASSERT(btl_ai_Base_fields, m_Flags, 84);
OFFSET_ASSERT(btl_ai_Base_fields, m_PersonaID, 88);
OFFSET_ASSERT(btl_ai_Base_fields, m_unk64, 92);
OFFSET_ASSERT(btl_ai_Base_fields, m_pPackage, 96);
OFFSET_ASSERT(btl_ai_Base_fields, m_ChaserList, 104);
OFFSET_ASSERT(btl_ai_Base_fields, m_ChaserID, 136);
OFFSET_ASSERT(btl_ai_Base_fields, m_MessageID, 140);
OFFSET_ASSERT(btl_ai_Base_fields, m_ReinforcementID, 144);
OFFSET_ASSERT(btl_ai_Base_fields, m_ReinforcementCount, 160);
OFFSET_ASSERT(btl_ai_Base_fields, m_TalkParam, 162);
OFFSET_ASSERT(btl_ai_Base_fields, m_unkae, 166);
OFFSET_ASSERT(btl_ai_Base_fields, m_memory, 168);
OFFSET_ASSERT(btl_ai_Base_fields, m_WorkParam, 180);
OFFSET_ASSERT(btl_ai_Base_fields, m_unk13c, 308);
OFFSET_ASSERT(btl_ai_Base_fields, m_pScriptTaskID, 312);
OFFSET_ASSERT(btl_ai_Base_fields, m_pFile, 320);
OFFSET_ASSERT(btl_ai_Base_fields, m_pScrResource, 328);
OFFSET_ASSERT(btl_ai_Base_fields, m_pFileName, 336);

namespace btl { namespace ai { 
struct Interpreter_fields
{
    btl_ai_Base_fields base;
    u8 unk160[24];
    s64 m_pTask;
    s64 m_pPakFile;
    s64 m_pScriptData;
    u8 unk190[8];
    u8 m_Active;
    u8 unk199[7];
};
} }
SIZE_ASSERT(btl_ai_Interpreter_fields, 408);
OFFSET_ASSERT(btl_ai_Interpreter_fields, base, 0);
OFFSET_ASSERT(btl_ai_Interpreter_fields, unk160, 344);
OFFSET_ASSERT(btl_ai_Interpreter_fields, m_pTask, 368);
OFFSET_ASSERT(btl_ai_Interpreter_fields, m_pPakFile, 376);
OFFSET_ASSERT(btl_ai_Interpreter_fields, m_pScriptData, 384);
OFFSET_ASSERT(btl_ai_Interpreter_fields, unk190, 392);
OFFSET_ASSERT(btl_ai_Interpreter_fields, m_Active, 400);
OFFSET_ASSERT(btl_ai_Interpreter_fields, unk199, 401);

namespace btl { namespace ai { 
struct Interpreter
{
    btl_ai_Interpreter_fields fields;
    virtual ~Interpreter();
    virtual s64 GetType() const;
    virtual bool IsSkipped();
    virtual void Start(btl_Package*pkg, char future);
    virtual void Cancel(btl_Package*pkg);
    virtual void Update(btl_Package*pkg);
    Interpreter();
    s64 ReleaseEntry(btl_Package*a0);
};
} }
SIZE_ASSERT(btl_ai_Interpreter, 416);
OFFSET_ASSERT(btl_ai_Interpreter, fields, 8);

namespace btl { namespace ai { 
struct Interpreter_vtbl
{
    s64(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetType)(void);
    s64(*Step)(void);
    void(*Start)(btl_Package *, char);
    void(*Cancel)(btl_Package *);
    void(*Clear)(void);
    void(*Update)(btl_Package *);
    s64(*IsLoaded)(void);
};
} }
SIZE_ASSERT(btl_ai_Interpreter_vtbl, 72);
OFFSET_ASSERT(btl_ai_Interpreter_vtbl, dtor, 0);
OFFSET_ASSERT(btl_ai_Interpreter_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_ai_Interpreter_vtbl, GetType, 16);
OFFSET_ASSERT(btl_ai_Interpreter_vtbl, Step, 24);
OFFSET_ASSERT(btl_ai_Interpreter_vtbl, Start, 32);
OFFSET_ASSERT(btl_ai_Interpreter_vtbl, Cancel, 40);
OFFSET_ASSERT(btl_ai_Interpreter_vtbl, Clear, 48);
OFFSET_ASSERT(btl_ai_Interpreter_vtbl, Update, 56);
OFFSET_ASSERT(btl_ai_Interpreter_vtbl, IsLoaded, 64);
