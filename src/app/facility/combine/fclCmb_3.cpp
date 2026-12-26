#include "include_asm.h"
#include "app/facility/combine/fclCmb_3.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/data/datGlobal.h"
#include "app/utility/utlTableInfo.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdScene.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/resource/resrcApp.h"

INCLUDE_ASM(fclCmbModelCreate);
void fclCmbFlagsSet(fclCmbFlagsWork *pCmbFlagsWork)
{
    u32 *pFlags = pCmbFlagsWork->pFlags;
    if (pFlags != nullptr)
    {
        *pFlags |= 4;
    }
}

#ifdef NON_MATCHING
// 7/9 words differ
s32 fclCmbModelCheckReady(fclStateRef *pStateRef)
{
    if (pStateRef != nullptr)
    {
        u32 state = *(u32 *)pStateRef->pState;
        if (state & 0x100)
        {
            return 0;
        }
        return (state & 0x200) != 0;
    }
    return 1;
}

#else
s32 fclCmbModelCheckReady(fclStateRef *pStateRef)
{
    u32 state;

    if (pStateRef == nullptr)
    {
        return 1;
    }
    state = *(u32 *)pStateRef->pState;
    if (state & 0x100)
    {
        return 0;
    }
    return (state >> 9) & 1;
}

#endif

INCLUDE_ASM(fclCmbFlagResultGet);
s32 fclCmbModelGetParam(fclPersonaRef *pPersonaRef)
{
    return pPersonaRef->pBlock->refCount;
}

INCLUDE_ASM(fclCmbModelPlay);
void fclCmbModelAttach(fclCmbModelTaskRef *pTaskRef, u32 renderStateId)
{
    fclCmbModelAttachWork *pAttachWork = pTaskRef->pAttachWork;
    appResrcUnit *pResUnit;
    if (pAttachWork->flags & 0x400)
    {
        gfdRenderState *pState = gfdRenderGetState(renderStateId);
        gfdSceneAdd((gfdRenderScene *)pState, (gfdSceneMeshObject *)pAttachWork->pMesh, nullptr, 0);
        gfdNodeAttachChild((gfdNode *)pState->pRootNode, pAttachWork->pNode);
        gfdMeshSetNode(pAttachWork->pMesh, pAttachWork->pNode);
        pAttachWork->renderStateId = renderStateId;
        pAttachWork->flags |= 0x1000;
        return;
    }
    if ((pAttachWork->flags & 0x300) == 0x200)
    {
        pResUnit = pAttachWork->pResUnit;
    }
    else
    {
        pResUnit = nullptr;
    }
    appResrcAttachMeshDefault(renderStateId, pResUnit, 0);
    appResrcAttachNode(renderStateId, pResUnit);
    appResrcUpdateMeshNode(pResUnit, 1, 0.0f);
}

INCLUDE_ASM(fclCmbModelDetach);
INCLUDE_ASM(fclCmbModelUpdate);
INCLUDE_ASM(fclCmbModelDestroy);
fclCardTypeList::~fclCardTypeList()
{
    s64 count = m_unk30;
    if (count != 0)
    {
        utlRefCounted2 **ppRefs = m_unk28;
        do
        {
            utlRefCounted2 *pRef = ppRefs[count - 1];
            count--;
            if (pRef != nullptr)
            {
                utlRefCountedRelease(pRef);
            }
        } while (count != 0);
    }
    m_unk30 = 0;
    if (*(s32 *)m_unk38 >= 0)
    {
        if (m_unk40 != nullptr && m_unk28 != 0)
        {
            ((void (*)(fclCardTypeListOwner *, utlRefCounted2 **))m_unk40->pLink->pNext)(m_unk40, m_unk28);
        }
        m_unk28 = 0;
        *(s64 *)m_unk38 = 0x80000000LL;
    }
    if (m_unk20 != 0)
    {
        utlRefCountedRelease(m_unk20);
    }
    if (m_unk18 != 0)
    {
        utlRefCountedRelease(m_unk18);
    }
    if (m_unk10 != 0)
    {
        utlRefCountedRelease(m_unk10);
    }
}

void fclCardTypeList::Destroy()
{
    fclCardTypeList::~fclCardTypeList();
    if (this != nullptr)
    {
        ((void (*)(fclCardTypeListTarget *, fclCardTypeList *))m_pTarget->pLink->pNext)(m_pTarget, this);
    }
}

INCLUDE_ASM(fclCmbPublicViewCreate);
INCLUDE_ASM(fclCmbPublicStart);
INCLUDE_ASM(fclCmbPersonaListDrawMain);
INCLUDE_ASM(fclCmbCardTaskDestroy);
#ifdef NON_MATCHING
// 2/12 words differ
s32 fclCmbPublicCheckEnd(void)
{
    return gfdTaskFindByName("fclCmbPublic") == nullptr;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
s32 fclCmbPublicCheckEnd(void)
{
    return gfdTaskFindByName("fclCmbPublic") == nullptr;
}
#else
INCLUDE_ASM(fclCmbPublicCheckEnd);
#endif

#endif

INCLUDE_ASM(fclCmbResetState);
INCLUDE_ASM(_ZN15fclCardTypeList7GetInfoEv);
INCLUDE_ASM(fclCmbCardListCheckInput);
INCLUDE_ASM(fclCmbPersonaListLoad);
