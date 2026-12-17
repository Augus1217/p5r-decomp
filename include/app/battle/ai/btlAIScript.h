#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/ai/btlAIInterpreter.h"

namespace btl { namespace ai { 
struct Script_fields
{
    btl_ai_Base_fields base;
    u8 unk160[32];
    s64 m_pPakFile;
    s64 m_pScriptData;
    u8 unk190[8];
    s32 m_scrState;
    s32 m_loadSet;
};
} }
SIZE_ASSERT(btl_ai_Script_fields, 408);
OFFSET_ASSERT(btl_ai_Script_fields, base, 0);
OFFSET_ASSERT(btl_ai_Script_fields, unk160, 344);
OFFSET_ASSERT(btl_ai_Script_fields, m_pPakFile, 376);
OFFSET_ASSERT(btl_ai_Script_fields, m_pScriptData, 384);
OFFSET_ASSERT(btl_ai_Script_fields, unk190, 392);
OFFSET_ASSERT(btl_ai_Script_fields, m_scrState, 400);
OFFSET_ASSERT(btl_ai_Script_fields, m_loadSet, 404);

namespace btl { namespace ai { 
struct Script
{
    btl_ai_Script_fields fields;
    virtual ~Script();
    virtual s64 GetType() const;
    virtual void Start(btl_Package*pkg, char future);
    static u32 *Cancel(btl_Package*result);
    virtual void Update(btl_Package*pkg);
    virtual char IsLoaded() const;
    Script(char const*pfilename);
};
} }
SIZE_ASSERT(btl_ai_Script, 416);
OFFSET_ASSERT(btl_ai_Script, fields, 8);

namespace btl { namespace ai { 
struct Script_vtbl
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
SIZE_ASSERT(btl_ai_Script_vtbl, 72);
OFFSET_ASSERT(btl_ai_Script_vtbl, dtor, 0);
OFFSET_ASSERT(btl_ai_Script_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_ai_Script_vtbl, GetType, 16);
OFFSET_ASSERT(btl_ai_Script_vtbl, IsSkipped, 24);
OFFSET_ASSERT(btl_ai_Script_vtbl, Start, 32);
OFFSET_ASSERT(btl_ai_Script_vtbl, Cancel, 40);
OFFSET_ASSERT(btl_ai_Script_vtbl, Clear, 48);
OFFSET_ASSERT(btl_ai_Script_vtbl, Update, 56);
OFFSET_ASSERT(btl_ai_Script_vtbl, IsLoaded, 64);
