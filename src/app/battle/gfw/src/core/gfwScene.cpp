#include "include_asm.h"
#include "app/battle/gfw/src/core/gfwScene.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/core/gfwEffect.h"
#include "target/core/src/graphics/gfdScene.h"

INCLUDE_ASM(_ZN3gfw5SceneD1Ev);
INCLUDE_ASM(_ZN3gfw5SceneD0Ev);
INCLUDE_ASM(_ZN3gfw5Scene6CreateEi);
INCLUDE_ASM(_ZNK3gfw5Scene11GetRootNodeEv);
INCLUDE_ASM(_ZN3gfw5Scene9SetCameraERKNS_6CameraE);
INCLUDE_ASM(_ZN3gfw5Scene3AddERKNS_5ActorEPKc);
void gfw::Scene::Remove(gfw::Actor const &actor)
{
    gfdSceneRemoveDelayed(reinterpret_cast<gfdScene *>(m_pEntity), &actor.m_pTransform->base.object);
}

INCLUDE_ASM(_ZN3gfw5Scene3AddERKNS_6EffectEPKc);
INCLUDE_ASM(_ZN3gfw5Scene6RemoveERKNS_6EffectE);
INCLUDE_ASM(_ZN3gfw5Scene13SetSyncObjectERKNS_6EffectERKNS_5ActorE);
char gfw::Scene::IsAdded(gfw::Actor const &actor) const
{
    return gfdSceneFieldFindByObject(reinterpret_cast<gfdScene *>(m_pEntity), &actor.m_pTransform->base.object) != nullptr;
}

INCLUDE_ASM(_ZN3gfw5Scene9LoadStageEtt);
INCLUDE_ASM(gfwSceneSpliceTask);
INCLUDE_ASM(_ZN3gfw5Scene10ApplyStageEv);
