#include "include_asm.h"
#include "app/battle/gfw/src/core/gfwScene.h"

INCLUDE_ASM(_ZN3gfw5SceneD1Ev); // void gfw::Scene::~Scene(gfw::Scene *this)
INCLUDE_ASM(_ZN3gfw5SceneD0Ev); // __int64 gfw::Scene::~Scene(__int64 a1)
INCLUDE_ASM(_ZN3gfw5Scene6CreateEi); // gfw::Scene *gfw::Scene::Create(int no)
INCLUDE_ASM(_ZNK3gfw5Scene11GetRootNodeEv); // gfw::Node *gfw::Scene::GetRootNode(gfw::Scene *this)
INCLUDE_ASM(_ZN3gfw5Scene3AddERKNS_5ActorEPKc); // void gfw::Scene::Add(gfw::Scene *this, gfw::Actor *actor, char *pName)
INCLUDE_ASM(_ZN3gfw5Scene6RemoveERKNS_5ActorE); // void gfw::Scene::Remove(gfw::Scene *this, gfw::Actor *actor)
INCLUDE_ASM(_ZN3gfw5Scene3AddERKNS_6EffectEPKc); // void gfw::Scene::Add(gfw::Scene *this, gfw::Effect *effect, char *pName)
INCLUDE_ASM(_ZN3gfw5Scene6RemoveERKNS_6EffectE); // void gfw::Scene::Remove(gfw::Scene *this, gfw::Effect *effect)
INCLUDE_ASM(_ZN3gfw5Scene13SetSyncObjectERKNS_6EffectERKNS_5ActorE); // void gfw::Scene::SetSyncObject(gfw::Scene *this, gfw::Effect *effect, gfw::Actor *actor)
INCLUDE_ASM(_ZNK3gfw5Scene7IsAddedERKNS_5ActorE); // char gfw::Scene::IsAdded(gfw::Scene *this, gfw::Actor *actor)
INCLUDE_ASM(_ZN3gfw5Scene9LoadStageEtt); // void gfw::Scene::LoadStage(gfw::Scene *this, unsigned __int16 major, unsigned __int16 minor)
INCLUDE_ASM(gfwSceneSpliceTask); // void gfwSceneSpliceTask(gfwSceneTask_tag *, gfwSceneTask_tag *)
INCLUDE_ASM(_ZN3gfw5Scene10ApplyStageEv); // void gfw::Scene::ApplyStage(gfw::Scene *this)
