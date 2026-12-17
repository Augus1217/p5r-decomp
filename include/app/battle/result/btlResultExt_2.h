#pragma once

#include "types.h"
#include "forward.h"

struct btlCutsceneGroup_fields
{
    u8 m_unk8[32];
};
SIZE_ASSERT(btlCutsceneGroup_fields, 32);
OFFSET_ASSERT(btlCutsceneGroup_fields, m_unk8, 0);

struct btlCutsceneGroup
{
    btlCutsceneGroup_fields fields;
    virtual ~btlCutsceneGroup();
    btlCutsceneGroup();
};
SIZE_ASSERT(btlCutsceneGroup, 40);
OFFSET_ASSERT(btlCutsceneGroup, fields, 8);

struct btlCutsceneGroup_vtbl
{
    u64 *(*dtor)(void);
    void(*dtor_del)(void);
};
SIZE_ASSERT(btlCutsceneGroup_vtbl, 16);
OFFSET_ASSERT(btlCutsceneGroup_vtbl, dtor, 0);
OFFSET_ASSERT(btlCutsceneGroup_vtbl, dtor_del, 8);

struct btlCutsceneListCallbacks_tag
{
    u8 unk0[24];
    s64 pfnCallback;
};
SIZE_ASSERT(btlCutsceneListCallbacks_tag, 32);
OFFSET_ASSERT(btlCutsceneListCallbacks_tag, unk0, 0);
OFFSET_ASSERT(btlCutsceneListCallbacks_tag, pfnCallback, 24);

struct btlCutsceneListData_tag
{
    btlCutsceneListCallbacks_tag *__vftable;
    s64 listHead;
    s64 unk10;
    s32 unk18;
    u8 pad_1c[4];
};
SIZE_ASSERT(btlCutsceneListData_tag, 32);
OFFSET_ASSERT(btlCutsceneListData_tag, __vftable, 0);
OFFSET_ASSERT(btlCutsceneListData_tag, listHead, 8);
OFFSET_ASSERT(btlCutsceneListData_tag, unk10, 16);
OFFSET_ASSERT(btlCutsceneListData_tag, unk18, 24);

extern "C" {
bool btlResultIsState5(btlResultContext_tag *a0);
void btlResultSetState3(btlResultExitContext_tag *a0);
s64 btlResultGetSeq(void);
}
