#include "include_asm.h"
#include "app/bullet/bltObject.h"
#include "lib/bullet/BulletDynamics/Dynamics/btRigidBody.h"
#include "lib/bullet/BulletCollision/CollisionDispatch/btCollisionObject.h"
#include "target/core/src/graphics/gfdPrimitive.h"
#include "lib/bullet/BulletCollision/NarrowPhaseCollision/btConvexCast.h"
#include "target/core/src/graphics/gfdNode.h"
#include "lib/nn/gfx/detail.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

INCLUDE_ASM(_Z13gfdMatrix4MulP13_VmathMatrix4PKS_S2_);
#ifdef NON_MATCHING
// 40/44 words differ
bltObject::bltObject()
{
    pSystem = nullptr;
    colAdjustSaveVec.x = 0.0f;
    colAdjustSaveVec.y = 0.0f;
    colAdjustSaveVec.z = 0.0f;
    colAdjustSaveVec.w = 0.0f;
    attribute = -1;
    adjustBtVec.m_floats[2] = 0.0f;
    adjustBtVec.m_floats[3] = 0.0f;
    pCallback = nullptr;
    pGfdTask = nullptr;
    nodeOffset.x = 0.0f;
    nodeOffset.y = 0.0f;
    nodeOffset.z = 0.0f;
    nodeOffset.w = 0.0f;
    pRigidBody = nullptr;
    pNode = nullptr;
    pActionInterface = nullptr;
    pCollisionObject = nullptr;
    pFieldTriangle = nullptr;
    pPhysicsCollision = nullptr;
    colAdjustSaveQuat.x = 0.0f;
    colAdjustSaveQuat.y = 0.0f;
    colAdjustSaveQuat.z = 0.0f;
    colObjectId = 0;
    colWorldType = 0;
    colType = 0;
    objCategory = 0;
    offsetSetFlag = 0;
    saveAdjustOffsetVec.x = 0.0f;
    saveAdjustOffsetVec.y = 0.0f;
    saveAdjustOffsetVec.z = 0.0f;
    saveAdjustOffsetVec.w = 0.0f;
    j_memset_got(&savePastPosition, 0, 1076);
    pNodeLink = 0;
    pLinkNext = 0;
    pLinkPrev = 0;
    pSavedNode = 0;
    colAdjustSaveQuat.w = 1.0f;
    nodeOffset.x = 0.0f;
    nodeOffset.y = 0.0f;
    nodeOffset.z = 0.0f;
    saveAdjustOffsetVec.x = 0.0f;
    saveAdjustOffsetVec.y = 0.0f;
    saveAdjustOffsetVec.z = 0.0f;
    savePastPosition.x = 0.0f;
    savePastPosition.y = 0.0f;
    savePastPosition.z = 0.0f;
    pShape = 0;
    adjustBtVec.m_floats[0] = 0.0f;
    adjustBtVec.m_floats[1] = 0.0f;
    gfdDevMemSet(&hitAttribute, 255, 16);
}
#else
INCLUDE_ASM(_ZN9bltObjectC1Ev);
#endif

INCLUDE_ASM(_ZN9bltObjectD1Ev);
INCLUDE_ASM(bltObjectDeleteCollisionShape);
INCLUDE_ASM(_ZN9bltObject21CreateCollisionObjectEP16btCollisionShape);
INCLUDE_ASM(_ZN9bltObject15CreateFieldMeshEP11gfdMesh_tag);
INCLUDE_ASM(_ZN9bltObject18BltCreateFieldMeshEP11gfdMesh_tag);
INCLUDE_ASM(_ZN9bltObject22BltCreateFieldMeshCopyEPS_);
INCLUDE_ASM(_ZN9bltObject12SetTranslateEP13_VmathVector3);
INCLUDE_ASM(_ZN9bltObject12GetTranslateEP13_VmathVector3);
#ifdef NON_MATCHING
// 41/50 words differ
void bltObjectSetRotMatrix(bltObject *pObject, _VmathQuat *pQuat)
{
    f32 x = pQuat->x;
    f32 y = pQuat->y;
    btCollisionObject *pBody = pObject->pRigidBody;
    f32 z = pQuat->z;
    f32 w = pQuat->w;
    if (pBody != nullptr || (pBody = pObject->pCollisionObject) != nullptr)
    {
        pBody->m_WorldXfmD = 0;
        pBody->m_WorldXfmH = 0;
        f32 s = 2.0f / (x * x + y * y + z * z + w * w);
        f32 ys = y * s;
        f32 zs = z * s;
        f32 xs = x * s;
        f32 wx = w * xs;
        f32 wy = w * ys;
        f32 wz = w * zs;
        f32 xx = x * xs;
        f32 xy = x * ys;
        f32 xz = x * zs;
        f32 yy = y * ys;
        f32 zz = z * zs;
        f32 yz = y * zs;
        pBody->m_WorldXfmB = xy - wz;
        pBody->m_WorldXfmC = xz + wy;
        pBody->m_WorldXfmI = xz - wy;
        pBody->m_WorldXfmJ = yz + wx;
        pBody->m_WorldXfmA = 1.0f - (yy + zz);
        pBody->m_WorldXfmE = xy + wz;
        pBody->m_WorldXfmF = 1.0f - (xx + zz);
        pBody->m_WorldXfmG = yz - wx;
        pBody->m_WorldXfmK = 1.0f - (xx + yy);
        pBody->m_WorldXfmL = 0;
    }
}
#else
INCLUDE_ASM(bltObjectSetRotMatrix);
#endif

#ifdef NON_MATCHING
// 8/12 words differ
void bltObject::SetCollisionFlagStaticObject()
{
    if (pRigidBody == nullptr)
    {
        pCollisionObject->m_CollisionFlags = 1;
        return;
    }
    s32 flags = pRigidBody->m_CollisionFlags;
    pRigidBody->m_CollisionFlags = flags | 0x10;
    pRigidBody->setActivationState(4);
}
#else
INCLUDE_ASM(_ZN9bltObject28SetCollisionFlagStaticObjectEv);
#endif

#ifdef NON_MATCHING
// 82/108 words differ
void bltObject::AdjustSaveVec()
{
    if ((attribute & 1) == 0)
    {
        return;
    }
    if (objCategory == 1)
    {
        _VmathVector3 *pPos = gfdNodeGetTranslate(pNode);
        f32 baseX = pPos->x;
        f32 baseY = pPos->y;
        f32 baseZ = pPos->z;
        bltObjectOffsetVec offset;
        bltObjectCalcOffsetVector(reinterpret_cast<s64>(pPos), &offset, reinterpret_cast<bltObjectScaleVec *>(&nodeOffset), reinterpret_cast<bltObjectTransform *>(&pNode->worldTm));
        f32 offX = offset.offsetZ;
        f32 offY = offset.offsetX;
        f32 offZ = offset.offsetY;
        f32 vecX = baseX + offX;
        f32 vecY = baseY + offY;
        f32 vecZ = baseZ + offZ;
        btCollisionObject *pBody = pRigidBody;
        if (pBody != nullptr || (pBody = pCollisionObject) != nullptr)
        {
            f32 *pSave = reinterpret_cast<f32 *>(&pBody->m_InterpXfmA);
            pSave[0] = vecX;
            pSave[1] = vecY;
            pSave[2] = vecZ;
            pSave[3] = 0.0f;
        }
        pBody = pRigidBody;
        saveAdjustOffsetVec.x = offX;
        saveAdjustOffsetVec.y = offY;
        saveAdjustOffsetVec.z = offZ;
        s32 saveX;
        s32 saveY;
        s32 saveZ;
        if (pBody != nullptr || (pBody = pCollisionObject) != nullptr)
        {
            saveX = pBody->m_InterpXfmA;
            saveY = pBody->m_InterpXfmB;
            saveZ = pBody->m_InterpXfmC;
        }
        else
        {
            saveX = __builtin_bit_cast(s32, vecX);
            saveY = __builtin_bit_cast(s32, vecY);
            saveZ = __builtin_bit_cast(s32, vecZ);
        }
        colAdjustSaveVec.x = __builtin_bit_cast(f32, saveX);
        colAdjustSaveVec.y = __builtin_bit_cast(f32, saveY);
        colAdjustSaveVec.z = __builtin_bit_cast(f32, saveZ);
        colAdjustSaveQuat = *gfdNodeGetRotate(pNode);
        bltObjectSetRotMatrix(this, &colAdjustSaveQuat);
    }
    if ((objCategory | 2) == 2)
    {
        if (offsetSetFlag == 0)
        {
            _VmathVector3 *pPos = gfdNodeGetTranslate(pNode);
            f32 baseX = pPos->x;
            f32 baseY = pPos->y;
            f32 baseZ = pPos->z;
            bltObjectOffsetVec offset;
            bltObjectCalcOffsetVector(reinterpret_cast<s64>(pPos), &offset, reinterpret_cast<bltObjectScaleVec *>(&nodeOffset), reinterpret_cast<bltObjectTransform *>(&pNode->worldTm));
            f32 vecX = baseX + offset.offsetZ;
            f32 vecY = baseY + offset.offsetX;
            f32 vecZ = baseZ + offset.offsetY;
            btCollisionObject *pBody = pRigidBody;
            if (pBody != nullptr || (pBody = pCollisionObject) != nullptr)
            {
                f32 *pSave = reinterpret_cast<f32 *>(&pBody->m_InterpXfmA);
                pSave[0] = vecX;
                pSave[1] = vecY;
                pSave[2] = vecZ;
                pSave[3] = 0.0f;
            }
            colAdjustSaveVec.x = vecX;
            colAdjustSaveVec.y = vecY;
            colAdjustSaveVec.z = vecZ;
            offsetSetFlag = 1;
        }
        colAdjustSaveQuat = *gfdNodeGetRotate(pNode);
        bltObjectSetRotMatrix(this, &colAdjustSaveQuat);
    }
}
#else
INCLUDE_ASM(_ZN9bltObject13AdjustSaveVecEv);
#endif

INCLUDE_ASM(bltObjectCalcOffsetVector);
INCLUDE_ASM(_ZN9bltObject15ExecuteCallbackEv);
#ifdef NON_MATCHING
// 33/408 words differ
void bltObject::CollisionRender(u32 prio, gfdRGBA *pRGBA)
{
    btCollisionObject *pObject = pCollisionObject;
    if (pObject == nullptr)
    {
        return;
    }
    gfdRGBA color;
    if (pRigidBody != nullptr)
    {
        color = {0, 0, 0, 255};
        u8 g;
        u8 b;
        switch (pRigidBody->m_UserIndex)
        {
        case 1:
            color.r = 255;
            g = 0;
            b = 0;
            goto setColor;
        case 2:
            color.r = 0;
            g = 0;
            b = 255;
            goto setColor;
        case 3:
            color.r = 255;
            g = 0;
            b = 255;
            goto setColor;
        case 4:
            color.r = 0;
            g = 255;
            b = 0;
            goto setColor;
        case 5:
            color.r = 0;
            g = 255;
            b = 255;
        setColor:
            color.g = g;
            color.b = b;
            color.a = 255;
            break;
        default:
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
    __builtin_memcpy(&pQuat->x, &temp[0], 4);
    __builtin_memcpy(&pQuat->y, &temp[1], 4);
    __builtin_memcpy(&pQuat->z, &temp[2], 4);
    __builtin_memcpy(&pQuat->w, &temp[3], 4);
    return &pMatrix->diagX;
}
#else
INCLUDE_ASM(bltRotMatrixToQuat);
#endif
