#pragma once

#include "types.h"
#include "forward.h"
#include "app/field/fldMisc.h"
#include "target/core/src/graphics/gfdNode.h"

/// Size 0x10.
typedef struct btlGuiDamageScopeNode_tag
{
    s64 pPrev; ///< 0x0
    s64 pNext; ///< 0x8
} btlGuiDamageScopeNode;
SIZE_ASSERT(btlGuiDamageScopeNode, 16);
OFFSET_ASSERT(btlGuiDamageScopeNode, pPrev, 0);
OFFSET_ASSERT(btlGuiDamageScopeNode, pNext, 8);

namespace gfw { 
/// Size 0x140.
class CameraNode
{
public:
    datUnit *m_pUnit; ///< 0x8
    u8 m_unk10[24]; ///< 0x10
    void *m_pLink; ///< 0x28
    u8 m_unk30[8]; ///< 0x30
    btlGuiDamageScopeNode *m_pNode; ///< 0x38
    gfw::Matrix4 *m_pMatrix; ///< 0x40
    void *m_pLinkTail; ///< 0x48
    void *m_pNodeRef; ///< 0x50
    s64 m_Flags; ///< 0x58
    u8 m_unk60[64]; ///< 0x60
    s64 m_Id; ///< 0xA0
    u8 m_unka8[12]; ///< 0xA8
    s32 m_Kind; ///< 0xB4
    u8 m_unkb8[136]; ///< 0xB8

    virtual ~CameraNode();
};
}
SIZE_ASSERT(gfw::CameraNode, 320);
OFFSET_ASSERT(gfw::CameraNode, m_pUnit, 8);
OFFSET_ASSERT(gfw::CameraNode, m_unk10, 16);
OFFSET_ASSERT(gfw::CameraNode, m_pLink, 40);
OFFSET_ASSERT(gfw::CameraNode, m_unk30, 48);
OFFSET_ASSERT(gfw::CameraNode, m_pNode, 56);
OFFSET_ASSERT(gfw::CameraNode, m_pMatrix, 64);
OFFSET_ASSERT(gfw::CameraNode, m_pLinkTail, 72);
OFFSET_ASSERT(gfw::CameraNode, m_pNodeRef, 80);
OFFSET_ASSERT(gfw::CameraNode, m_Flags, 88);
OFFSET_ASSERT(gfw::CameraNode, m_unk60, 96);
OFFSET_ASSERT(gfw::CameraNode, m_Id, 160);
OFFSET_ASSERT(gfw::CameraNode, m_unka8, 168);
OFFSET_ASSERT(gfw::CameraNode, m_Kind, 180);
OFFSET_ASSERT(gfw::CameraNode, m_unkb8, 184);

namespace gfw { 
/// Size 0x130.
class Node
{
public:
    gfdNode base; ///< 0x0

    void Finalize();
    void AttachChild(gfw::Node &node);
    static void DetachChild(gfw::Node &node);
    gfw::Node *GetParent() const;
    s64 GetRoot() const;
    void SetTranslate(gfw::Vec3 const&translate);
    void GetTranslate() const;
    void SetRotate(gfw::Quat const&rotate);
    gfw::Quat GetRotate() const;
    void SetScale(gfw::Vec3 const&scale);
    void GetScale() const;
    f32 GetAverageScale() const;
    void GetLocalTransform() const;
    void EvaluateLocalTransform();
};
}
SIZE_ASSERT(gfw::Node, 304);
OFFSET_ASSERT(gfw::Node, base, 0);

namespace gfw { 
/// Size 0x10.
struct Quat
{
    _VmathQuat m_Quat; ///< 0x0
};
}
SIZE_ASSERT(gfw::Quat, 16);
OFFSET_ASSERT(gfw::Quat, m_Quat, 0);

/// Size 0x8.
typedef struct gfwEffectNode_tag
{
    s64 pData; ///< 0x0
} gfwEffectNode;
SIZE_ASSERT(gfwEffectNode, 8);
OFFSET_ASSERT(gfwEffectNode, pData, 0);
