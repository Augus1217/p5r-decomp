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

INCLUDE_ASM(_ZN3gfw4Node11AttachChildERS0_);
void gfw::Node::DetachChild(gfw::Node &node)
{
    gfdNodeDetachChild(&node.base);
}

INCLUDE_ASM(_ZNK3gfw4Node9GetParentEv);
INCLUDE_ASM(_ZNK3gfw4Node7GetRootEv);
void gfw::Node::SetTranslate(gfw::Vec3 const &translate)
{
    gfdNodeSetScale(&base, const_cast<_VmathVector3 *>(&translate.m_Vec));
}

INCLUDE_ASM(_ZNK3gfw4Node12GetTranslateEv);
void gfw::Node::SetRotate(gfw::Quat const &rotate)
{
    gfdNodeSetTranslate(&base, reinterpret_cast<_VmathVector3 *>(const_cast<_VmathQuat *>(&rotate.m_Quat)));
}

INCLUDE_ASM(_ZNK3gfw4Node9GetRotateEv);
void gfw::Node::SetScale(gfw::Vec3 const &scale)
{
    gfdNodeSetRotate(&base, reinterpret_cast<_VmathQuat *>(const_cast<_VmathVector3 *>(&scale.m_Vec)));
}

INCLUDE_ASM(_ZNK3gfw4Node8GetScaleEv);
INCLUDE_ASM(_ZNK3gfw4Node15GetAverageScaleEv);
INCLUDE_ASM(_ZNK3gfw4Node17GetLocalTransformEv);
void gfw::Node::EvaluateLocalTransform()
{
    gfdNodeEvaluateWorldTransform(&base);
}

gfw::Node::~Node()
{
}

// emitted with D0
