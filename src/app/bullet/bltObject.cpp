#include "include_asm.h"
#include "app/bullet/bltObject.h"
#include "lib/bullet/BulletDynamics/Dynamics/btRigidBody.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionObject.h"
#include "target/core/src/graphics/gfdPrimitive.h"

INCLUDE_ASM(_Z13gfdMatrix4MulP13_VmathMatrix4PKS_S2_);
INCLUDE_ASM(_ZN9bltObjectC1Ev);
INCLUDE_ASM(_ZN9bltObjectD1Ev);
INCLUDE_ASM(bltObjectDeleteCollisionShape);
INCLUDE_ASM(_ZN9bltObject21CreateCollisionObjectEP16btCollisionShape);
INCLUDE_ASM(_ZN9bltObject15CreateFieldMeshEP11gfdMesh_tag);
INCLUDE_ASM(_ZN9bltObject18BltCreateFieldMeshEP11gfdMesh_tag);
INCLUDE_ASM(_ZN9bltObject22BltCreateFieldMeshCopyEPS_);
INCLUDE_ASM(_ZN9bltObject12SetTranslateEP13_VmathVector3);
INCLUDE_ASM(_ZN9bltObject12GetTranslateEP13_VmathVector3);
INCLUDE_ASM(bltObjectSetRotMatrix);
#ifdef NON_MATCHING
// 8/12 words differ
void bltObject::SetCollisionFlagStaticObject()
{
    if (pRigidBody != nullptr)
    {
        pRigidBody->m_CollisionFlags |= 0x10;
        pRigidBody->setActivationState(4);
        return;
    }
    pCollisionObject->m_CollisionFlags = 1;
}
#else
INCLUDE_ASM(_ZN9bltObject28SetCollisionFlagStaticObjectEv);
#endif

INCLUDE_ASM(_ZN9bltObject13AdjustSaveVecEv);
INCLUDE_ASM(bltObjectCalcOffsetVector);
INCLUDE_ASM(_ZN9bltObject15ExecuteCallbackEv);
#ifdef NON_MATCHING
// 27/46 words differ
void bltObject::CollisionRender(u32 prio, gfdRGBA *pRGBA)
{
    btCollisionObject *pObject = pCollisionObject;
    gfdRGBA color;
    u8 r;
    u8 g;
    u8 b;

    if (pObject == nullptr)
    {
        return;
    }
    if (pRigidBody != nullptr)
    {
        color = (gfdRGBA){0, 0, 0, 255};
        switch (pRigidBody->m_UserIndex)
        {
        case 1:
            r = 255;
            g = 0;
            b = 0;
            goto set;
        case 2:
            r = 0;
            g = 0;
            b = 255;
            goto set;
        case 3:
            r = 255;
            g = 0;
            b = 255;
            goto set;
        case 4:
            r = 0;
            g = 255;
            b = 0;
            goto set;
        case 5:
            r = 0;
            g = 255;
            b = 255;
        set:
            color.r = r;
            color.g = g;
            color.b = b;
            color.a = 255;
            break;
        }
        pRGBA = &color;
    }
    LocalCollisionRender(prio, pRGBA, pObject);
}
#else
INCLUDE_ASM(_ZN9bltObject15CollisionRenderEjP11gfdRGBA_tag);
#endif

INCLUDE_ASM(_ZN9bltObject20LocalCollisionRenderEjP11gfdRGBA_tagP17btCollisionObject);
void bltFloorCacheReset(bltObjectCollisionState *pState)
{
    pState->numHits = 0;
}

INCLUDE_ASM(bltFloorCacheAdd);
INCLUDE_ASM(bltFloorCacheClampPos);
INCLUDE_ASM(bltRotMatrixToQuat);
