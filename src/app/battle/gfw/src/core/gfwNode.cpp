#include "include_asm.h"
#include "app/battle/gfw/src/core/gfwNode.h"
#include "target/core/src/graphics/gfdNode.h"

gfw::Node::Node()
{
    gfdNodeInitialize(&base);
}

void gfw::Node::Finalize()
{
    gfdNodeFinalize(&base);
}

void gfw::Node::AttachChild(gfw::Node &node)
{
    gfdNodeAttachChild(&base, &node.base);
}

void gfw::Node::DetachChild(gfw::Node &node)
{
    gfdNodeDetachChild(&node.base);
}

INCLUDE_ASM(_ZNK3gfw4Node9GetParentEv);
INCLUDE_ASM(_ZNK3gfw4Node7GetRootEv);
void gfw::Node::SetTranslate(gfw::Vec3 const &translate)
{
    gfdNodeSetTranslate(&base, const_cast<_VmathVector3 *>(&translate.m_Vec));
}

INCLUDE_ASM(_ZNK3gfw4Node12GetTranslateEv);
void gfw::Node::SetRotate(gfw::Quat const &rotate)
{
    gfdNodeSetRotate(&base, const_cast<_VmathQuat *>(&rotate.m_Quat));
}

gfw::Quat gfw::Node::GetRotate() const
{
    _VmathVector3 *pTranslate = reinterpret_cast<_VmathVector3 *>(gfdNodeGetRotate(const_cast<gfdNode *>(&base)));
    gfw::Quat result;

    result.m_Quat.x = pTranslate->x;
    result.m_Quat.y = pTranslate->y;
    result.m_Quat.z = pTranslate->z;
    result.m_Quat.w = pTranslate->w;
    return result;
}

void gfw::Node::SetScale(gfw::Vec3 const &scale)
{
    gfdNodeSetScale(&base, const_cast<_VmathVector3 *>(&scale.m_Vec));
}

INCLUDE_ASM(_ZNK3gfw4Node8GetScaleEv);
f32 gfw::Node::GetAverageScale() const
{
    _VmathVector3 *pScale = gfdNodeGetScale(const_cast<gfdNode *>(&base));
    f32 x = pScale->x;
    f32 y = pScale->y;
    f32 z = pScale->z;

    return (x + y + z) / 3.0f;
}

#ifdef NON_MATCHING
// 7/13 words differ
gfw::Matrix4 gfw::Node::GetLocalTransform() const
{
    _VmathMatrix4 *pMat = gfdNodeGetWorldTransform(const_cast<gfdNode *>(&base));
    gfw::Matrix4 result;

    result.m_Mat = *pMat;
    return result;
}

#else
gfw::Matrix4 gfw::Node::GetLocalTransform() const
{
    _VmathMatrix4 *pMat = gfdNodeGetWorldTransform(const_cast<gfdNode *>(&base));
    gfw::Matrix4 result;

    result.m_Mat.col0.x = pMat->col0.x;
    result.m_Mat.col0.y = pMat->col0.y;
    result.m_Mat.col0.z = pMat->col0.z;
    result.m_Mat.col0.w = pMat->col0.w;
    result.m_Mat.col1.x = pMat->col1.x;
    result.m_Mat.col1.y = pMat->col1.y;
    result.m_Mat.col1.z = pMat->col1.z;
    result.m_Mat.col1.w = pMat->col1.w;
    result.m_Mat.col2.x = pMat->col2.x;
    result.m_Mat.col2.y = pMat->col2.y;
    result.m_Mat.col2.z = pMat->col2.z;
    result.m_Mat.col2.w = pMat->col2.w;
    result.m_Mat.col3.x = pMat->col3.x;
    result.m_Mat.col3.y = pMat->col3.y;
    result.m_Mat.col3.z = pMat->col3.z;
    result.m_Mat.col3.w = pMat->col3.w;
    return result;
}

#endif

void gfw::Node::EvaluateLocalTransform()
{
    gfdNodeEvaluateWorldTransform(&base);
}


INCLUDE_ASM(_ZN3gfw4NodeD1Ev);
INCLUDE_ASM(_ZN3gfw4NodeD0Ev);
