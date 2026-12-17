#pragma once

#include "types.h"
#include "forward.h"

namespace gfw { 
union Scene_10_u
{
    u8 b[32];
    s64 q[4];
};
}
SIZE_ASSERT(gfw_Scene_10_u, 32);
OFFSET_ASSERT(gfw_Scene_10_u, b, 0);
OFFSET_ASSERT(gfw_Scene_10_u, q, 0);

namespace gfw { 
union Scene_58_u
{
    u8 b[32];
    s32 w[8];
    f32 f[8];
    s64 q[4];
};
}
SIZE_ASSERT(gfw_Scene_58_u, 32);
OFFSET_ASSERT(gfw_Scene_58_u, b, 0);
OFFSET_ASSERT(gfw_Scene_58_u, w, 0);
OFFSET_ASSERT(gfw_Scene_58_u, f, 0);
OFFSET_ASSERT(gfw_Scene_58_u, q, 0);

namespace gfw { 
struct Scene_fields
{
    gfw_Scene_8_t *m_pEntity;
    gfw_Scene_10_u m_spStage;
    s64 m_pHead;
    s64 m_pSceneList;
    gfw_Scene_40_t *m_pTail;
    s64 m_pSubObject;
    s64 m_pCamera;
    gfw_Scene_58_u m_spEnvironment;
    void *m_pPrevCamera;
    u8 unk80[8];
};
}
SIZE_ASSERT(gfw_Scene_fields, 128);
OFFSET_ASSERT(gfw_Scene_fields, m_pEntity, 0);
OFFSET_ASSERT(gfw_Scene_fields, m_spStage, 8);
OFFSET_ASSERT(gfw_Scene_fields, m_pHead, 40);
OFFSET_ASSERT(gfw_Scene_fields, m_pSceneList, 48);
OFFSET_ASSERT(gfw_Scene_fields, m_pTail, 56);
OFFSET_ASSERT(gfw_Scene_fields, m_pSubObject, 64);
OFFSET_ASSERT(gfw_Scene_fields, m_pCamera, 72);
OFFSET_ASSERT(gfw_Scene_fields, m_spEnvironment, 80);
OFFSET_ASSERT(gfw_Scene_fields, m_pPrevCamera, 112);
OFFSET_ASSERT(gfw_Scene_fields, unk80, 120);

namespace gfw { 
struct Scene
{
    gfw_Scene_fields fields;
    virtual ~Scene();
    static gfw_Scene *Create(int no);
    gfw_Node *GetRootNode() const;
    void Add(gfw_Actor const&actor, char const*pName);
    void Remove(gfw_Actor const&actor);
    void Add(gfw_Effect const&effect, char const*pName);
    void Remove(gfw_Effect const&effect);
    void SetSyncObject(gfw_Effect const&effect, gfw_Actor const&actor);
    char IsAdded(gfw_Actor const&actor) const;
    void LoadStage(unsigned short major, unsigned short minor);
    void ApplyStage();
};
}
SIZE_ASSERT(gfw_Scene, 136);
OFFSET_ASSERT(gfw_Scene, fields, 8);

namespace gfw { 
struct Scene_40_t
{
    u8 unk0[8];
    s64 m_pNext;
};
}
SIZE_ASSERT(gfw_Scene_40_t, 16);
OFFSET_ASSERT(gfw_Scene_40_t, unk0, 0);
OFFSET_ASSERT(gfw_Scene_40_t, m_pNext, 8);

namespace gfw { 
struct Scene_8_t
{
    u8 unk0[80];
    s64 m_pNode;
};
}
SIZE_ASSERT(gfw_Scene_8_t, 88);
OFFSET_ASSERT(gfw_Scene_8_t, unk0, 0);
OFFSET_ASSERT(gfw_Scene_8_t, m_pNode, 80);

namespace gfw { 
struct Scene_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
};
}
SIZE_ASSERT(gfw_Scene_vtbl, 16);
OFFSET_ASSERT(gfw_Scene_vtbl, dtor, 0);
OFFSET_ASSERT(gfw_Scene_vtbl, dtor_del, 8);

struct gfwSceneLink_tag
{
    u8 unk0[8];
    s64 pNext;
    s64 pPrev;
};
SIZE_ASSERT(gfwSceneLink_tag, 24);
OFFSET_ASSERT(gfwSceneLink_tag, unk0, 0);
OFFSET_ASSERT(gfwSceneLink_tag, pNext, 8);
OFFSET_ASSERT(gfwSceneLink_tag, pPrev, 16);

struct gfwSceneTaskParam_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(gfwSceneTaskParam_tag, 16);
OFFSET_ASSERT(gfwSceneTaskParam_tag, unk0, 0);
OFFSET_ASSERT(gfwSceneTaskParam_tag, unk8, 8);

struct gfwSceneTask_tag
{
    gfwSceneTaskParam_tag *pParam;
    s64 pNext;
    gfwSceneLink_tag *pPrev;
    s64 pInterface;
};
SIZE_ASSERT(gfwSceneTask_tag, 32);
OFFSET_ASSERT(gfwSceneTask_tag, pParam, 0);
OFFSET_ASSERT(gfwSceneTask_tag, pNext, 8);
OFFSET_ASSERT(gfwSceneTask_tag, pPrev, 16);
OFFSET_ASSERT(gfwSceneTask_tag, pInterface, 24);

extern "C" {
void gfwSceneSpliceTask(gfwSceneTask_tag *a0, gfwSceneTask_tag *a1);
}
