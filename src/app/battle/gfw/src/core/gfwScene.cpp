#include "include_asm.h"
#include "app/battle/gfw/src/core/gfwScene.h"
#include "app/battle/btlAction_types.h"
#include "app/battle/gfw/src/core/gfwEffect.h"
#include "target/core/src/graphics/gfdScene.h"
#include "app/battle/gfw/src/core/gfwStage.h"
#include "app/battle/gfw/src/core/gfwCamera.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "target/core/src/graphics/gfdLight.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdNode.h"

INCLUDE_ASM(_ZN3gfw5SceneD1Ev);
INCLUDE_ASM(_ZN3gfw5SceneD0Ev);
#ifdef NON_MATCHING
// 83/98 words differ
gfw::Scene *gfw::Scene::Create(s32 no)
{
    gfw::Scene *pScene = new gfw::Scene;
    gfdScene *pGfdScene;

    pScene->m_pEntity = reinterpret_cast<gfw::Scene_8_t *>(gfdRenderGetState(no));
    if (pScene->m_pEntity != nullptr)
    {
        pScene->m_pCamera = gfdSceneGetCamera(reinterpret_cast<gfdScene *>(pScene->m_pEntity));
        if (pScene->m_pCamera != nullptr)
        {
            gfdCameraAddRef(pScene->m_pCamera);
        }
        gfdSceneAddRef(reinterpret_cast<gfdScene *>(pScene->m_pEntity));
    }
    else
    {
        pGfdScene = gfdSceneCreate();
        pScene->m_pEntity = reinterpret_cast<gfw::Scene_8_t *>(pGfdScene);
        gfdSceneSetNodeHierarchy(pGfdScene, gfdNodeCreate());
        gfdRenderSetScene(no, reinterpret_cast<gfdScene *>(pScene->m_pEntity));
    }
    pScene->m_pLight = gfdLightCreate(1);
    gfdLightSetDirectionFromElems(pScene->m_pLight, 0.9665810f, 0.242012f, 0.084564f);
    gfdLightSetAmbientFromElems(pScene->m_pLight, 0.513725519f, 0.576470613f, 0.819607854f, 1.0f);
    gfdLightSetDiffuseFromElems(pScene->m_pLight, 1.0f, 1.0f, 1.0f, 1.0f);
    gfdLightSetSpecularFromElems(pScene->m_pLight, 0.0588235296f, 0.419607848f, 1.0f, 1.0f);
    return pScene;
}
#else
INCLUDE_ASM(_ZN3gfw5Scene6CreateEi);
#endif

#ifdef NON_MATCHING
// 1/4 words differ
gfw::Node *gfw::Scene::GetRootNode() const
{
    return m_pEntity->m_pNode - 1;
}

#else
gfw::Node *gfw::Scene::GetRootNode() const
{
    return reinterpret_cast<gfw::Node *>(reinterpret_cast<u8 *>(m_pEntity->m_pNode) - 16);
}

#endif

void gfw::Scene::SetCamera(gfw::Camera const &camera)
{
    gfdSceneSetCamera(reinterpret_cast<gfdScene *>(m_pEntity), camera.m_pEntity);
}

void gfw::Scene::Add(gfw::Actor const &actor, char const *pName)
{
    gfdSceneField *pField = gfdSceneAdd(reinterpret_cast<gfdRenderScene *>(m_pEntity), reinterpret_cast<gfdSceneMeshObject *>(actor.m_pMesh), pName, 0);
    u64 *pFlags = reinterpret_cast<u64 *>(actor.m_pResrc);
    if (pFlags == nullptr) {
        return;
    }
    gfdLight *pLight;
    switch (static_cast<u32>(*pFlags >> 58)) {
    case 1:
    case 2:
        gfdSceneFieldSetIlluminateLight(pField, 0, 253);
        break;
    case 3:
    case 31:
        pLight = m_pLight;
        gfdSceneSetIndependenceLight(reinterpret_cast<gfdSceneMeshObject *>(pField), reinterpret_cast<s64>(pLight));
        gfdSceneFieldSetIlluminateLight(pField, 0, 254);
        break;
    case 6:
        pLight = actor.m_pIndependentLight;
        if (pLight != nullptr) {
            gfdSceneSetIndependenceLight(reinterpret_cast<gfdSceneMeshObject *>(pField), reinterpret_cast<s64>(pLight));
            gfdSceneFieldSetIlluminateLight(pField, 0, 254);
        } else {
            gfdSceneFieldSetIlluminateLight(pField, 0, 253);
        }
        break;
    default:
        break;
    }
}

void gfw::Scene::Remove(gfw::Actor const &actor)
{
    gfdSceneRemoveDelayed(reinterpret_cast<gfdScene *>(m_pEntity), &actor.m_pMesh->object);
}

#ifdef NON_MATCHING
// 1/4 words differ
void gfw::Scene::Add(gfw::Effect const &effect, char const *pName)
{
    gfdSceneAdd(reinterpret_cast<gfdRenderScene *>(m_pEntity), reinterpret_cast<gfdSceneMeshObject *>(effect.m_pEPL), pName, 0);
}

#else
#ifdef NON_MATCHING
// 1/4 words differ
void gfw::Scene::Add(gfw::Effect const &effect, char const *pName)
{
    gfdSceneAdd(reinterpret_cast<gfdRenderScene *>(m_pEntity), reinterpret_cast<gfdSceneMeshObject *>(effect.m_pEPL), pName, 0);
}

#else
void gfw::Scene::Add(gfw::Effect const &effect, char const *pName)
{
    gfdSceneAdd(reinterpret_cast<gfdRenderScene *>(m_pEntity), reinterpret_cast<gfdSceneMeshObject *>(effect.m_pEPL), pName, 0);
}

#endif

#endif

void gfw::Scene::Remove(gfw::Effect const &effect)
{
    gfdSceneRemoveDelayed(reinterpret_cast<gfdScene *>(m_pEntity), &effect.m_pEPL->object);
}

void gfw::Scene::SetSyncObject(gfw::Effect const &effect, gfw::Actor const &actor)
{
    gfdSceneField *pField = gfdSceneFieldFindByObject(reinterpret_cast<gfdScene *>(m_pEntity), &effect.m_pEPL->object);
    if (pField != nullptr) {
        gfdSceneFieldSetSyncObject(pField, reinterpret_cast<gfdObject *>(actor.m_pMesh));
    }
}

char gfw::Scene::IsAdded(gfw::Actor const &actor) const
{
    return gfdSceneFieldFindByObject(reinterpret_cast<gfdScene *>(m_pEntity), &actor.m_pMesh->object) != nullptr;
}

#ifdef NON_MATCHING
// 49/59 words differ
void gfw::Scene::LoadStage(u16 major, u16 minor)
{
    gfw::SmartPointer<gfw::Stage> spStage(gfw::Stage::Create(major, minor));
    m_spStage = spStage;
}

#else
#ifdef NON_MATCHING
// 2/64 words differ
void gfw::Scene::LoadStage(u16 major, u16 minor)
{
    gfw::SmartPointer<gfw::Stage> spStage(gfw::Stage::Create(major, minor));
    m_spStage = spStage;
}

#else
void gfw::Scene::LoadStage(u16 major, u16 minor)
{
    gfw::SmartPointer<gfw::Stage> spStage(gfw::Stage::Create(major, minor));
    m_spStage = spStage;
}

#endif

#endif

#ifdef NON_MATCHING
// 58/71 words differ
template <class T0>
gfw::SmartPointer<T0> &gfw::SmartPointer<T0>::operator=(const gfw::SmartPointer<T0> &src)
{
    if (&src == this)
    {
        return *this;
    }
    if (src.m_p == m_p)
    {
        Remove();
    }
    else if (!Remove() && m_p != nullptr)
    {
        delete m_p;
        m_p = nullptr;
        Remove();
    }
    SmartPointerBase *head = const_cast<gfw::SmartPointer<T0> *>(&src);
    if (head->m_pNext != nullptr)
    {
        m_pPrev = head;
        m_pNext = head->m_pNext;
        head->m_pNext->m_pPrev = this;
        head->m_pNext = this;
    }
    else
    {
        head->m_pNext = this;
        m_pPrev = head;
    }
    m_p = src.m_p;
    return *this;
}

template gfw::SmartPointer<gfw::Stage> &gfw::SmartPointer<gfw::Stage>::operator=(const gfw::SmartPointer<gfw::Stage> &src);
#else
INCLUDE_ASM(_ZN3gfw12SmartPointerINS_5StageEEaSERKS2_);
#endif

void gfw::Scene::ApplyStage()
{
    m_spStage.m_p->Apply();
}
