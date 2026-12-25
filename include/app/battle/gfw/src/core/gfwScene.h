#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

namespace gfw { namespace SmartPointer_gfw { 
/// Size 0x20.
class Stage_ : public gfw::SmartPointerBase
{
public:
    gfw::Stage *m_p; ///< 0x18
};
} }
SIZE_ASSERT(gfw::SmartPointer_gfw::Stage_, 32);
OFFSET_ASSERT(gfw::SmartPointer_gfw::Stage_, m_p, 24);

namespace gfw { namespace SmartPointer_gfw { 
/// Size 0x20.
class Environment_ : public gfw::SmartPointerBase
{
public:
    gfw::Environment *m_p; ///< 0x18
};
} }
SIZE_ASSERT(gfw::SmartPointer_gfw::Environment_, 32);
OFFSET_ASSERT(gfw::SmartPointer_gfw::Environment_, m_p, 24);

namespace gfw { 
/// Size 0x88.
class Scene : public MemObject
{
public:
    gfw::Scene_8_t *m_pEntity; ///< 0x8
    gfw::SmartPointer<gfw::Stage> m_spStage; ///< 0x10
    gfw::SmartPointer<gfw::Environment> m_spEnvironmentFx; ///< 0x30
    gfdCamera *m_pCamera; ///< 0x50
    gfdLight *m_pLight; ///< 0x58
    u8 unk60[24]; ///< 0x60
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
OFFSET_ASSERT(gfw::Scene, m_spEnvironmentFx, 48);
OFFSET_ASSERT(gfw::Scene, m_pCamera, 80);
OFFSET_ASSERT(gfw::Scene, m_pLight, 88);
OFFSET_ASSERT(gfw::Scene, unk60, 96);
OFFSET_ASSERT(gfw::Scene, m_pPrevCamera, 120);
OFFSET_ASSERT(gfw::Scene, m_Scale, 128);
OFFSET_ASSERT(gfw::Scene, unk7c, 132);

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

extern "C" {
extern const char *gfwSceneData HIDDEN;
}
