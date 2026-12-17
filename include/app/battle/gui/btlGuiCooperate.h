#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"
#include "app/battle/gui/btlGuiSystem.h"

namespace btl { 
union guiCooperate_10_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(btl_guiCooperate_10_u, 32);
OFFSET_ASSERT(btl_guiCooperate_10_u, b, 0);
OFFSET_ASSERT(btl_guiCooperate_10_u, q, 0);

namespace btl { 
struct guiCooperate_fields
{
    btl_guiSystem_fields base;
    btl_guiCooperate_10_u m_spAction;
    s32 m_Type;
    s32 m_State;
    PAK_FILE *m_pFile;
    f32 m_ElapsedTime;
    u8 m_End;
    u8 m_unk45[3];
    s32 m_SelectIndex;
    s32 m_MsgId;
    s32 m_MsgLabel;
    u8 m_unk54[4];
    void *m_pMsgRes;
    u8 m_unk60[8];
};
}
SIZE_ASSERT(btl_guiCooperate_fields, 96);
OFFSET_ASSERT(btl_guiCooperate_fields, base, 0);
OFFSET_ASSERT(btl_guiCooperate_fields, m_spAction, 8);
OFFSET_ASSERT(btl_guiCooperate_fields, m_Type, 40);
OFFSET_ASSERT(btl_guiCooperate_fields, m_State, 44);
OFFSET_ASSERT(btl_guiCooperate_fields, m_pFile, 48);
OFFSET_ASSERT(btl_guiCooperate_fields, m_ElapsedTime, 56);
OFFSET_ASSERT(btl_guiCooperate_fields, m_End, 60);
OFFSET_ASSERT(btl_guiCooperate_fields, m_unk45, 61);
OFFSET_ASSERT(btl_guiCooperate_fields, m_SelectIndex, 64);
OFFSET_ASSERT(btl_guiCooperate_fields, m_MsgId, 68);
OFFSET_ASSERT(btl_guiCooperate_fields, m_MsgLabel, 72);
OFFSET_ASSERT(btl_guiCooperate_fields, m_unk54, 76);
OFFSET_ASSERT(btl_guiCooperate_fields, m_pMsgRes, 80);
OFFSET_ASSERT(btl_guiCooperate_fields, m_unk60, 88);

namespace btl { 
struct guiCooperate
{
    btl_guiCooperate_fields fields;
    virtual ~guiCooperate();
    virtual s64 Update(btl_Package*a0, float a1);
    virtual s64 RenderButtons(btl_Package*a0);
    guiCooperate(gfw::SmartPointer<btl_Action> a0, unsigned int type);
    u32 GetLabel(btl_Package*pkg, gfw::SmartPointer<btl_Action> a1);
};
}
SIZE_ASSERT(btl_guiCooperate, 104);
OFFSET_ASSERT(btl_guiCooperate, fields, 8);

namespace btl { 
struct guiCooperate_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Initialize)(btl_Package *);
    s64(*Update)(void);
    void(*Update_4)(btl_Package *, f32);
    void(*Render)(btl_Package *);
};
}
SIZE_ASSERT(btl_guiCooperate_vtbl, 48);
OFFSET_ASSERT(btl_guiCooperate_vtbl, dtor, 0);
OFFSET_ASSERT(btl_guiCooperate_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_guiCooperate_vtbl, Initialize, 16);
OFFSET_ASSERT(btl_guiCooperate_vtbl, Update, 24);
OFFSET_ASSERT(btl_guiCooperate_vtbl, Update_4, 32);
OFFSET_ASSERT(btl_guiCooperate_vtbl, Render, 40);

struct btlGuiCooperateInit_tag
{
    u8 unk0[16];
    s64 pRef;
    s64 pRequest;
};
SIZE_ASSERT(btlGuiCooperateInit_tag, 32);
OFFSET_ASSERT(btlGuiCooperateInit_tag, unk0, 0);
OFFSET_ASSERT(btlGuiCooperateInit_tag, pRef, 16);
OFFSET_ASSERT(btlGuiCooperateInit_tag, pRequest, 24);

struct btlGuiCooperateLabelState_tag
{
    u8 unk0[24];
    s64 pAction;
};
SIZE_ASSERT(btlGuiCooperateLabelState_tag, 32);
OFFSET_ASSERT(btlGuiCooperateLabelState_tag, unk0, 0);
OFFSET_ASSERT(btlGuiCooperateLabelState_tag, pAction, 24);

struct btlGuiCooperateUpdateState_tag
{
    u8 unk0[80];
    s64 pTarget;
};
SIZE_ASSERT(btlGuiCooperateUpdateState_tag, 88);
OFFSET_ASSERT(btlGuiCooperateUpdateState_tag, unk0, 0);
OFFSET_ASSERT(btlGuiCooperateUpdateState_tag, pTarget, 80);
