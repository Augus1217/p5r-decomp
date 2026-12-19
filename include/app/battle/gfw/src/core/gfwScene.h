#pragma once

#include "types.h"
#include "forward.h"

namespace gfw { 
/// Size 0x20.
union Scene_10_u
{
    u8 b[32]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(gfw::Scene_10_u, 32);
OFFSET_ASSERT(gfw::Scene_10_u, b, 0);
OFFSET_ASSERT(gfw::Scene_10_u, q, 0);

namespace gfw { 
/// Size 0x20.
union Scene_58_u
{
    u8 b[32]; ///< 0x0
    s32 w[8]; ///< 0x0
    f32 f[8]; ///< 0x0
    s64 q[4]; ///< 0x0
};
}
SIZE_ASSERT(gfw::Scene_58_u, 32);
OFFSET_ASSERT(gfw::Scene_58_u, b, 0);
OFFSET_ASSERT(gfw::Scene_58_u, w, 0);
OFFSET_ASSERT(gfw::Scene_58_u, f, 0);
OFFSET_ASSERT(gfw::Scene_58_u, q, 0);

namespace gfw { 
/// Size 0x88.
class Scene
{
public:
    gfw::Scene_8_t *m_pEntity; ///< 0x8
    gfw::Scene_10_u m_spStage; ///< 0x10
    s64 m_pHead; ///< 0x30
    s64 m_pSceneList; ///< 0x38
    gfw::Scene_40_t *m_pTail; ///< 0x40
    s64 m_pSubObject; ///< 0x48
    s64 m_pCamera; ///< 0x50
    gfw::Scene_58_u m_spEnvironment; ///< 0x58
    void *m_pPrevCamera; ///< 0x78
    s32 m_Scale; ///< 0x80
    u8 unk7c[4]; ///< 0x84

    virtual ~Scene();
    static gfw::Scene *Create(s32 no);
    gfw::Node *GetRootNode() const;
    void SetCamera(gfw::Camera const&camera);
    void Add(gfw::Actor const&actor, char const*pName);
    void Remove(gfw::Actor const&actor);
    void Add(gfw::Effect const&effect, char const*pName);
    void Remove(gfw::Effect const&effect);
    void SetSyncObject(gfw::Effect const&effect, gfw::Actor const&actor);
    char IsAdded(gfw::Actor const&actor) const;
    void LoadStage(u16 major, u16 minor);
    void ApplyStage();
};
}
SIZE_ASSERT(gfw::Scene, 136);
OFFSET_ASSERT(gfw::Scene, m_pEntity, 8);
OFFSET_ASSERT(gfw::Scene, m_spStage, 16);
OFFSET_ASSERT(gfw::Scene, m_pHead, 48);
OFFSET_ASSERT(gfw::Scene, m_pSceneList, 56);
OFFSET_ASSERT(gfw::Scene, m_pTail, 64);
OFFSET_ASSERT(gfw::Scene, m_pSubObject, 72);
OFFSET_ASSERT(gfw::Scene, m_pCamera, 80);
OFFSET_ASSERT(gfw::Scene, m_spEnvironment, 88);
OFFSET_ASSERT(gfw::Scene, m_pPrevCamera, 120);
OFFSET_ASSERT(gfw::Scene, m_Scale, 128);
OFFSET_ASSERT(gfw::Scene, unk7c, 132);

namespace gfw { 
/// Size 0x10.
struct Scene_40_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pNext; ///< 0x8
};
}
SIZE_ASSERT(gfw::Scene_40_t, 16);
OFFSET_ASSERT(gfw::Scene_40_t, unk0, 0);
OFFSET_ASSERT(gfw::Scene_40_t, m_pNext, 8);

namespace gfw { 
/// Size 0x58.
struct Scene_8_t
{
    u8 unk0[8]; ///< 0x0
    s32 m_VisualId; ///< 0x8
    u8 unkc[68]; ///< 0xC
    gfw::Node *m_pNode; ///< 0x50
};
}
SIZE_ASSERT(gfw::Scene_8_t, 88);
OFFSET_ASSERT(gfw::Scene_8_t, unk0, 0);
OFFSET_ASSERT(gfw::Scene_8_t, m_VisualId, 8);
OFFSET_ASSERT(gfw::Scene_8_t, unkc, 12);
OFFSET_ASSERT(gfw::Scene_8_t, m_pNode, 80);

/// Size 0x18.
typedef struct gfwSceneLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pNext; ///< 0x8
    s64 pPrev; ///< 0x10
} gfwSceneLink;
SIZE_ASSERT(gfwSceneLink, 24);
OFFSET_ASSERT(gfwSceneLink, unk0, 0);
OFFSET_ASSERT(gfwSceneLink, pNext, 8);
OFFSET_ASSERT(gfwSceneLink, pPrev, 16);

/// Size 0x10.
typedef struct gfwSceneTaskParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} gfwSceneTaskParam;
SIZE_ASSERT(gfwSceneTaskParam, 16);
OFFSET_ASSERT(gfwSceneTaskParam, unk0, 0);
OFFSET_ASSERT(gfwSceneTaskParam, unk8, 8);

/// Size 0x20.
typedef struct gfwSceneTask_tag
{
    gfwSceneTaskParam *pParam; ///< 0x0
    s64 pNext; ///< 0x8
    gfwSceneLink *pPrev; ///< 0x10
    s64 pInterface; ///< 0x18
} gfwSceneTask;
SIZE_ASSERT(gfwSceneTask, 32);
OFFSET_ASSERT(gfwSceneTask, pParam, 0);
OFFSET_ASSERT(gfwSceneTask, pNext, 8);
OFFSET_ASSERT(gfwSceneTask, pPrev, 16);
OFFSET_ASSERT(gfwSceneTask, pInterface, 24);

extern "C" {
void gfwSceneSpliceTask(gfwSceneTask *a0, gfwSceneTask *a1);
extern const char *gfwSceneData HIDDEN;
}
