#include "include_asm.h"
#include "app/bullet/bltObject.h"
#include "lib/bullet/BulletDynamics/Dynamics/btRigidBody.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionObject.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btConvexCast.h"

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
#ifdef NON_MATCHING
// 8/118 words differ
f32 *bltRotMatrixToQuat(bltRotMatrix *pMatrix, bltQuat *pQuat)
{
    f32 (*m)[4] = reinterpret_cast<f32 (*)[4]>(pMatrix);
    f32 temp[4];
    f32 trace = m[0][0] + m[1][1] + m[2][2];

    if (trace > 0.0f)
    {
        f32 s = __builtin_sqrtf(trace + 1.0f);
        temp[3] = s * 0.5f;
        s = 0.5f / s;
        temp[0] = (m[2][1] - m[1][2]) * s;
        temp[1] = (m[0][2] - m[2][0]) * s;
        temp[2] = (m[1][0] - m[0][1]) * s;
    }
    else
    {
        u32 i = m[0][0] < m[1][1] ? (m[1][1] < m[2][2] ? 2 : 1) : (m[0][0] < m[2][2] ? 2 : 0);
        u32 j = (i + 1) % 3;
        u32 k = (i + 2) % 3;
        f32 s = __builtin_sqrtf(m[i][i] - m[j][j] - m[k][k] + 1.0f);
        temp[i] = s * 0.5f;
        s = 0.5f / s;
        temp[3] = (m[k][j] - m[j][k]) * s;
        temp[j] = (m[j][i] + m[i][j]) * s;
        temp[k] = (m[k][i] + m[i][k]) * s;
    }
    __builtin_memcpy(pQuat->x, &temp[0], 4);
    __builtin_memcpy(&pQuat->y, &temp[1], 4);
    __builtin_memcpy(&pQuat->z, &temp[2], 4);
    __builtin_memcpy(&pQuat->w, &temp[3], 4);
    return &pMatrix->diagX;
}

#else
INCLUDE_ASM(bltRotMatrixToQuat);
#endif
