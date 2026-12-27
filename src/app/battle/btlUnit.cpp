#include "include_asm.h"
#include "app/battle/btlUnit.h"
#include "app/data/datGlobal.h"
#include "app/data/datTable.h"
#include "app/data/datUnit.h"
#include "app/data/datTable.h"
#include "app/data/datUnit.h"
#include "app/data/datEnemy.h"
#include "app/battle/btlCompensationData.h"

INCLUDE_ASM(_ZN3btl4UnitD1Ev);
INCLUDE_ASM(btlUnitReleaseActor);
INCLUDE_ASM(_ZN3btl4UnitD0Ev);
INCLUDE_ASM(_ZN3btl4Unit6CreateEP11datUnit_tagcc);
#ifdef NON_MATCHING
// 11/12 words differ
s32 btlUnitIsNineFlag(s64 a1)
{
    if ((s32)a1 == 9)
    {
        return datGetFlag(0x40000110);
    }
    return 0;
}

#else
#ifdef NON_MATCHING
// 11/12 words differ
s32 btlUnitIsNineFlag(s32 type)
{
    if (type == 9)
    {
        return datGetFlag(0x40000110);
    }
    return 0;
}

#else
bool btlUnitIsNineFlag(s32 type)
{
    if (type == 9)
    {
        return datGetFlag(0x40000110);
    }
    return false;
}

#endif

#endif

INCLUDE_ASM(_ZN3btl4Unit12SetCollisionEi);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl4UnitEEaSERKS3__0);
#ifdef NON_MATCHING
// 16/22 words differ
bool btl::Unit::IsReady() const
{
    bool result = false;
    if (m_spActor.m_p->IsReady() & 1)
    {
        btl::Skill *skill = m_spGunSkill.m_p;
        if (!skill || (skill->IsReady() & 1))
            return true;
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 13/23 words differ
bool btl::Unit::IsReady() const
{
    if (!(m_spActor.m_p->IsReady() & 1))
    {
        return false;
    }
    btl::Skill *skill = m_spGunSkill.m_p;
    if (skill && !(skill->IsReady() & 1))
    {
        return false;
    }
    return true;
}

#else
#ifdef NON_MATCHING
// 13/23 words differ
bool btl::Unit::IsReady() const
{
    if ((m_spActor.m_p->IsReady() & 1) == 0)
    {
        return false;
    }
    btl::Skill *pSkill = m_spGunSkill.m_p;
    if (pSkill != nullptr && (pSkill->IsReady() & 1) == 0)
    {
        return false;
    }
    return true;
}

#else
#ifdef NON_MATCHING
// 5/19 words differ
bool btl::Unit::IsReady() const
{
    if ((m_spActor.m_p->IsReady() & 1) && (m_spGunSkill.m_p == nullptr || (m_spGunSkill.m_p->IsReady() & 1)))
    {
        return true;
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 13/23 words differ
bool btl::Unit::IsReady() const
{
    bool bReady = false;
    if (m_spActor.m_p->IsReady() & 1)
    {
        btl::Skill *pSkill = m_spGunSkill.m_p;
        if (pSkill == nullptr || (pSkill->IsReady() & 1))
        {
            bReady = true;
        }
    }
    return bReady;
}

#else
#ifdef NON_MATCHING
// 18/24 words differ
bool btl::Unit::IsReady() const
{
    if (m_spActor.m_p->IsReady())
    {
        btl::Skill *skill = m_spGunSkill.m_p;
        if (skill == nullptr || skill->IsReady())
        {
            return true;
        }
    }
    return false;
}

#else
#ifdef NON_MATCHING
// 13/23 words differ
bool btl::Unit::IsReady() const
{
    if ((m_spActor.m_p->IsReady() & 1) && (m_spGunSkill.m_p == nullptr || (m_spGunSkill.m_p->IsReady() & 1)))
    {
        return true;
    }
    return false;
}

#else
bool btl::Unit::IsReady() const
{
    if (!m_spActor.m_p->IsReady())
    {
        return false;
    }
    btl::Skill *skill = m_spGunSkill.m_p;
    if (skill != nullptr && !skill->IsReady())
    {
        return false;
    }
    return true;
}

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(_ZN3btl4Unit10SetHPGaugeEPNS_7PackageEPv);
#ifdef NON_MATCHING
// 27/36 words differ
gfdVec3 btl::Unit::GetCollisionCenter() const
{
    gfw::Matrix4 mtx = m_spActor.m_p->m_pTransform->GetLocalTransform();
    const f32 *center = &m_Collision.m_Center.m_Pnt.x;
    f32 cx = center[0];
    f32 cy = center[1];
    f32 cz = center[2];
    gfdVec3 result;
    result.z = mtx.m_Mat.col3.z + (cx * mtx.m_Mat.col0.z + cy * mtx.m_Mat.col1.z + cz * mtx.m_Mat.col2.z);
    result.y = mtx.m_Mat.col3.y + (cx * mtx.m_Mat.col0.y + cy * mtx.m_Mat.col1.y + cz * mtx.m_Mat.col2.y);
    result.x = mtx.m_Mat.col3.x + (cx * mtx.m_Mat.col0.x + cy * mtx.m_Mat.col1.x + cz * mtx.m_Mat.col2.x);
    return result;
}

#else
#ifdef NON_MATCHING
// 27/36 words differ
gfdVec3 btl::Unit::GetCollisionCenter() const
{
    gfw::Matrix4 mtx = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 cx = m_Collision.m_Center.m_Pnt.x;
    f32 cy = m_Collision.m_Center.m_Pnt.y;
    f32 cz = m_Collision.m_Center.m_Pnt.z;
    gfdVec3 result;
    result.x = mtx.m_Mat.col3.x + (cx * mtx.m_Mat.col0.x + cy * mtx.m_Mat.col1.x + cz * mtx.m_Mat.col2.x);
    result.y = mtx.m_Mat.col3.y + (cx * mtx.m_Mat.col0.y + cy * mtx.m_Mat.col1.y + cz * mtx.m_Mat.col2.y);
    result.z = mtx.m_Mat.col3.z + (cx * mtx.m_Mat.col0.z + cy * mtx.m_Mat.col1.z + cz * mtx.m_Mat.col2.z);
    return result;
}

#else
#ifdef NON_MATCHING
// 27/36 words differ
gfdVec3 btl::Unit::GetCollisionCenter() const
{
    gfw::Matrix4 mtx = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 cx = m_Collision.m_Center.m_Pnt.x;
    f32 cy = m_Collision.m_Center.m_Pnt.y;
    f32 cz = m_Collision.m_Center.m_Pnt.z;
    gfdVec3 result;
    result.x = mtx.m_Mat.col3.x + (cx * mtx.m_Mat.col0.x + cy * mtx.m_Mat.col1.x + cz * mtx.m_Mat.col2.x);
    result.y = mtx.m_Mat.col3.y + (cx * mtx.m_Mat.col0.y + cy * mtx.m_Mat.col1.y + cz * mtx.m_Mat.col2.y);
    result.z = mtx.m_Mat.col3.z + (cx * mtx.m_Mat.col0.z + cy * mtx.m_Mat.col1.z + cz * mtx.m_Mat.col2.z);
    return result;
}

#else
#ifdef NON_MATCHING
// 27/36 words differ
gfdVec3 btl::Unit::GetCollisionCenter() const
{
    gfw::Matrix4 mtx = m_spActor.m_p->m_pTransform->GetLocalTransform();
    const gfw::Point3 &c = m_Collision.m_Center;
    gfdVec3 result;
    result.z = mtx.m_Mat.col3.z + (c.m_Pnt.x * mtx.m_Mat.col0.z + c.m_Pnt.y * mtx.m_Mat.col1.z + c.m_Pnt.z * mtx.m_Mat.col2.z);
    result.y = mtx.m_Mat.col3.y + (c.m_Pnt.x * mtx.m_Mat.col0.y + c.m_Pnt.y * mtx.m_Mat.col1.y + c.m_Pnt.z * mtx.m_Mat.col2.y);
    result.x = mtx.m_Mat.col3.x + (c.m_Pnt.x * mtx.m_Mat.col0.x + c.m_Pnt.y * mtx.m_Mat.col1.x + c.m_Pnt.z * mtx.m_Mat.col2.x);
    return result;
}

#else
#ifdef NON_MATCHING
// 27/36 words differ
gfdVec3 btl::Unit::GetCollisionCenter() const
{
    gfw::Matrix4 mtx = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 cx = m_Collision.m_Center.m_Pnt.x;
    f32 cy = m_Collision.m_Center.m_Pnt.y;
    f32 cz = m_Collision.m_Center.m_Pnt.z;
    gfdVec3 result;
    result.y = mtx.m_Mat.col3.y + (cx * mtx.m_Mat.col0.y + cy * mtx.m_Mat.col1.y + cz * mtx.m_Mat.col2.y);
    result.z = mtx.m_Mat.col3.z + (cx * mtx.m_Mat.col0.z + cy * mtx.m_Mat.col1.z + cz * mtx.m_Mat.col2.z);
    result.x = mtx.m_Mat.col3.x + (cx * mtx.m_Mat.col0.x + cy * mtx.m_Mat.col1.x + cz * mtx.m_Mat.col2.x);
    return result;
}

#else
#ifdef NON_MATCHING
// 27/36 words differ
gfdVec3 btl::Unit::GetCollisionCenter() const
{
    gfw::Matrix4 mtx = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 z = mtx.m_Mat.col3.z + (m_Collision.m_Center.m_Pnt.x * mtx.m_Mat.col0.z + m_Collision.m_Center.m_Pnt.y * mtx.m_Mat.col1.z + m_Collision.m_Center.m_Pnt.z * mtx.m_Mat.col2.z);
    f32 y = mtx.m_Mat.col3.y + (m_Collision.m_Center.m_Pnt.x * mtx.m_Mat.col0.y + m_Collision.m_Center.m_Pnt.y * mtx.m_Mat.col1.y + m_Collision.m_Center.m_Pnt.z * mtx.m_Mat.col2.y);
    f32 x = mtx.m_Mat.col3.x + (m_Collision.m_Center.m_Pnt.x * mtx.m_Mat.col0.x + m_Collision.m_Center.m_Pnt.y * mtx.m_Mat.col1.x + m_Collision.m_Center.m_Pnt.z * mtx.m_Mat.col2.x);
    gfdVec3 result;
    result.x = x;
    result.y = y;
    result.z = z;
    return result;
}

#else
#ifdef NON_MATCHING
// 28/41 words differ
gfdVec3 btl::Unit::GetCollisionCenter() const
{
    gfw::Matrix4 mtx = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 cx = m_Collision.m_Center.m_Pnt.x;
    f32 cy = m_Collision.m_Center.m_Pnt.y;
    f32 cz = m_Collision.m_Center.m_Pnt.z;
    f32 x = mtx.m_Mat.col3.x + (cx * mtx.m_Mat.col0.x + cy * mtx.m_Mat.col1.x + cz * mtx.m_Mat.col2.x);
    f32 y = mtx.m_Mat.col3.y + (cx * mtx.m_Mat.col0.y + cy * mtx.m_Mat.col1.y + cz * mtx.m_Mat.col2.y);
    f32 z = mtx.m_Mat.col3.z + (cx * mtx.m_Mat.col0.z + cy * mtx.m_Mat.col1.z + cz * mtx.m_Mat.col2.z);
    gfdVec3 result;
    result.x = x;
    result.y = y;
    result.z = z;
    return result;
}

#else
#ifdef NON_MATCHING
// 28/41 words differ
gfdVec3 btl::Unit::GetCollisionCenter() const
{
    gfw::Matrix4 mtx = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 cx = m_Collision.m_Center.m_Pnt.x;
    f32 cy = m_Collision.m_Center.m_Pnt.y;
    f32 cz = m_Collision.m_Center.m_Pnt.z;
    gfdVec3 result;
    result.x = mtx.m_Mat.col3.x + (cx * mtx.m_Mat.col0.x + cy * mtx.m_Mat.col1.x + cz * mtx.m_Mat.col2.x);
    result.y = mtx.m_Mat.col3.y + (cx * mtx.m_Mat.col0.y + cy * mtx.m_Mat.col1.y + cz * mtx.m_Mat.col2.y);
    result.z = mtx.m_Mat.col3.z + (cx * mtx.m_Mat.col0.z + cy * mtx.m_Mat.col1.z + cz * mtx.m_Mat.col2.z);
    return result;
}

#else
#ifdef NON_MATCHING
// 28/41 words differ
gfdVec3 btl::Unit::GetCollisionCenter() const
{
    gfw::Matrix4 mtx = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 cx = m_Collision.m_Center.m_Pnt.x;
    f32 cy = m_Collision.m_Center.m_Pnt.y;
    f32 cz = m_Collision.m_Center.m_Pnt.z;
    gfdVec3 result;

    result.x = mtx.m_Mat.col3.x + (cx * mtx.m_Mat.col0.x + cy * mtx.m_Mat.col1.x + cz * mtx.m_Mat.col2.x);
    result.y = mtx.m_Mat.col3.y + (cx * mtx.m_Mat.col0.y + cy * mtx.m_Mat.col1.y + cz * mtx.m_Mat.col2.y);
    result.z = mtx.m_Mat.col3.z + (cx * mtx.m_Mat.col0.z + cy * mtx.m_Mat.col1.z + cz * mtx.m_Mat.col2.z);
    return result;
}

#else
#ifdef NON_MATCHING
// 28/41 words differ
gfdVec3 btl::Unit::GetCollisionCenter() const
{
    gfw::Matrix4 mtx = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 cx = m_Collision.m_Center.m_Pnt.x;
    f32 cy = m_Collision.m_Center.m_Pnt.y;
    f32 cz = m_Collision.m_Center.m_Pnt.z;
    gfdVec3 result;
    result.x = mtx.m_Mat.col3.x + (cx * mtx.m_Mat.col0.x + cy * mtx.m_Mat.col1.x + cz * mtx.m_Mat.col2.x);
    f32 y = mtx.m_Mat.col3.y + (cx * mtx.m_Mat.col0.y + cy * mtx.m_Mat.col1.y + cz * mtx.m_Mat.col2.y);
    result.z = mtx.m_Mat.col3.z + (cx * mtx.m_Mat.col0.z + cy * mtx.m_Mat.col1.z + cz * mtx.m_Mat.col2.z);
    result.y = y;
    return result;
}

#else
gfdVec3 btl::Unit::GetCollisionCenter() const
{
    gfw::Matrix4 mat = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 cx = m_Collision.m_Center.m_Pnt.x;
    f32 cy = m_Collision.m_Center.m_Pnt.y;
    f32 cz = m_Collision.m_Center.m_Pnt.z;
    gfdVec3 result;

    result.x = mat.m_Mat.col3.x + (cx * mat.m_Mat.col0.x + cy * mat.m_Mat.col1.x + cz * mat.m_Mat.col2.x);
    result.y = mat.m_Mat.col3.y + (cx * mat.m_Mat.col0.y + cy * mat.m_Mat.col1.y + cz * mat.m_Mat.col2.y);
    result.z = mat.m_Mat.col3.z + (cx * mat.m_Mat.col0.z + cy * mat.m_Mat.col1.z + cz * mat.m_Mat.col2.z);
    return result;
}

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 1/54 words differ
gfdVec3 btl::Unit::GetCollisionBottomCenter() const
{
    gfw::Matrix4 mtx = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 cx = m_Collision.m_Center.m_Pnt.x;
    f32 cy = m_Collision.m_Center.m_Pnt.y;
    f32 cz = m_Collision.m_Center.m_Pnt.z;
    f32 height = m_Collision.m_Height;
    f32 x = mtx.m_Mat.col3.x + (cx * mtx.m_Mat.col0.x + cy * mtx.m_Mat.col1.x + cz * mtx.m_Mat.col2.x);
    f32 y = mtx.m_Mat.col3.y + (cx * mtx.m_Mat.col0.y + cy * mtx.m_Mat.col1.y + cz * mtx.m_Mat.col2.y);
    f32 z = mtx.m_Mat.col3.z + (cx * mtx.m_Mat.col0.z + cy * mtx.m_Mat.col1.z + cz * mtx.m_Mat.col2.z);
    f32 scale = reinterpret_cast<gfw::Node *>(m_spActor.m_p)->GetAverageScale();
    gfdVec3 result;
    result.x = x;
    result.y = y + height * scale * -0.5f;
    result.z = z;
    return result;
}

#else
#ifdef NON_MATCHING
// 1/54 words differ
gfdVec3 btl::Unit::GetCollisionBottomCenter() const
{
    gfw::Matrix4 mtx = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 cx = m_Collision.m_Center.m_Pnt.x;
    f32 cy = m_Collision.m_Center.m_Pnt.y;
    f32 cz = m_Collision.m_Center.m_Pnt.z;
    f32 height = m_Collision.m_Height;
    f32 x = mtx.m_Mat.col3.x + (cx * mtx.m_Mat.col0.x + cy * mtx.m_Mat.col1.x + cz * mtx.m_Mat.col2.x);
    f32 y = mtx.m_Mat.col3.y + (cx * mtx.m_Mat.col0.y + cy * mtx.m_Mat.col1.y + cz * mtx.m_Mat.col2.y);
    f32 z = mtx.m_Mat.col3.z + (cx * mtx.m_Mat.col0.z + cy * mtx.m_Mat.col1.z + cz * mtx.m_Mat.col2.z);
    f32 scale = reinterpret_cast<gfw::Node *>(m_spActor.m_p)->GetAverageScale();
    gfdVec3 result;
    result.x = x;
    result.y = y + height * scale * -0.5f;
    result.z = z;
    return result;
}

#else
#ifdef NON_MATCHING
// 1/54 words differ
gfdVec3 btl::Unit::GetCollisionBottomCenter() const
{
    gfw::Matrix4 mtx = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 cx = m_Collision.m_Center.m_Pnt.x;
    f32 cy = m_Collision.m_Center.m_Pnt.y;
    f32 cz = m_Collision.m_Center.m_Pnt.z;
    f32 height = m_Collision.m_Height;
    f32 x = mtx.m_Mat.col3.x + (cx * mtx.m_Mat.col0.x + cy * mtx.m_Mat.col1.x + cz * mtx.m_Mat.col2.x);
    f32 y = mtx.m_Mat.col3.y + (cx * mtx.m_Mat.col0.y + cy * mtx.m_Mat.col1.y + cz * mtx.m_Mat.col2.y);
    f32 z = mtx.m_Mat.col3.z + (cx * mtx.m_Mat.col0.z + cy * mtx.m_Mat.col1.z + cz * mtx.m_Mat.col2.z);
    f32 scale = m_spActor.m_p->GetAverageScale();
    gfdVec3 result;
    result.x = x;
    result.y = y + height * scale * -0.5f;
    result.z = z;
    return result;
}

#else
#ifdef NON_MATCHING
// 1/54 words differ
gfdVec3 btl::Unit::GetCollisionBottomCenter() const
{
    gfw::Matrix4 mtx = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 cx = m_Collision.m_Center.m_Pnt.x;
    f32 cy = m_Collision.m_Center.m_Pnt.y;
    f32 cz = m_Collision.m_Center.m_Pnt.z;
    f32 h = m_Collision.m_Height;
    gfdVec3 result;
    result.x = mtx.m_Mat.col3.x + (cx * mtx.m_Mat.col0.x + cy * mtx.m_Mat.col1.x + cz * mtx.m_Mat.col2.x);
    result.y = mtx.m_Mat.col3.y + (cx * mtx.m_Mat.col0.y + cy * mtx.m_Mat.col1.y + cz * mtx.m_Mat.col2.y);
    result.z = mtx.m_Mat.col3.z + (cx * mtx.m_Mat.col0.z + cy * mtx.m_Mat.col1.z + cz * mtx.m_Mat.col2.z);
    result.y += h * m_spActor.m_p->GetAverageScale() * -0.5f;
    return result;
}

#else
#ifdef NON_MATCHING
// 1/54 words differ
gfdVec3 btl::Unit::GetCollisionBottomCenter() const
{
    gfw::Matrix4 mtx = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 x = mtx.m_Mat.col3.x + (m_Collision.m_Center.m_Pnt.x * mtx.m_Mat.col0.x + m_Collision.m_Center.m_Pnt.y * mtx.m_Mat.col1.x + m_Collision.m_Center.m_Pnt.z * mtx.m_Mat.col2.x);
    f32 y = mtx.m_Mat.col3.y + (m_Collision.m_Center.m_Pnt.x * mtx.m_Mat.col0.y + m_Collision.m_Center.m_Pnt.y * mtx.m_Mat.col1.y + m_Collision.m_Center.m_Pnt.z * mtx.m_Mat.col2.y);
    f32 z = mtx.m_Mat.col3.z + (m_Collision.m_Center.m_Pnt.x * mtx.m_Mat.col0.z + m_Collision.m_Center.m_Pnt.y * mtx.m_Mat.col1.z + m_Collision.m_Center.m_Pnt.z * mtx.m_Mat.col2.z);
    f32 scaledHeight = m_Collision.m_Height * m_spActor.m_p->GetAverageScale();
    gfdVec3 result;
    result.x = x;
    result.y = y + scaledHeight * -0.5f;
    result.z = z;
    return result;
}

#else
#ifdef NON_MATCHING
// 1/54 words differ
gfdVec3 btl::Unit::GetCollisionBottomCenter() const
{
    gfw::Matrix4 mtx = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 cx = m_Collision.m_Center.m_Pnt.x;
    f32 cy = m_Collision.m_Center.m_Pnt.y;
    f32 cz = m_Collision.m_Center.m_Pnt.z;
    f32 height = m_Collision.m_Height;
    f32 x = mtx.m_Mat.col3.x + (cx * mtx.m_Mat.col0.x + cy * mtx.m_Mat.col1.x + cz * mtx.m_Mat.col2.x);
    f32 y = mtx.m_Mat.col3.y + (cx * mtx.m_Mat.col0.y + cy * mtx.m_Mat.col1.y + cz * mtx.m_Mat.col2.y);
    f32 z = mtx.m_Mat.col3.z + (cx * mtx.m_Mat.col0.z + cy * mtx.m_Mat.col1.z + cz * mtx.m_Mat.col2.z);
    f32 scale = m_spActor.m_p->GetAverageScale();
    gfdVec3 result;
    result.x = x;
    result.y = y + height * scale * -0.5f;
    result.z = z;
    return result;
}

#else
#ifdef NON_MATCHING
// 1/54 words differ
gfdVec3 btl::Unit::GetCollisionBottomCenter() const
{
    gfw::Matrix4 mtx = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 cx = m_Collision.m_Center.m_Pnt.x;
    f32 cy = m_Collision.m_Center.m_Pnt.y;
    f32 cz = m_Collision.m_Center.m_Pnt.z;
    f32 height = m_Collision.m_Height;
    f32 x = mtx.m_Mat.col3.x + (cx * mtx.m_Mat.col0.x + cy * mtx.m_Mat.col1.x + cz * mtx.m_Mat.col2.x);
    f32 y = mtx.m_Mat.col3.y + (cx * mtx.m_Mat.col0.y + cy * mtx.m_Mat.col1.y + cz * mtx.m_Mat.col2.y);
    f32 z = mtx.m_Mat.col3.z + (cx * mtx.m_Mat.col0.z + cy * mtx.m_Mat.col1.z + cz * mtx.m_Mat.col2.z);
    f32 scale = m_spActor.m_p->GetAverageScale();
    gfdVec3 result;
    result.x = x;
    result.y = y + height * scale * -0.5f;
    result.z = z;
    return result;
}

#else
#ifdef NON_MATCHING
// 1/54 words differ
gfdVec3 btl::Unit::GetCollisionBottomCenter() const
{
    gfw::Matrix4 mtx = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 cx = m_Collision.m_Center.m_Pnt.x;
    f32 cy = m_Collision.m_Center.m_Pnt.y;
    f32 cz = m_Collision.m_Center.m_Pnt.z;
    f32 height = m_Collision.m_Height;
    f32 x = mtx.m_Mat.col3.x + (cx * mtx.m_Mat.col0.x + cy * mtx.m_Mat.col1.x + cz * mtx.m_Mat.col2.x);
    f32 y = mtx.m_Mat.col3.y + (cx * mtx.m_Mat.col0.y + cy * mtx.m_Mat.col1.y + cz * mtx.m_Mat.col2.y);
    f32 z = mtx.m_Mat.col3.z + (cx * mtx.m_Mat.col0.z + cy * mtx.m_Mat.col1.z + cz * mtx.m_Mat.col2.z);
    f32 scale = m_spActor.m_p->GetAverageScale();
    gfdVec3 result;

    result.x = x;
    result.y = y + height * scale * -0.5f;
    result.z = z;
    return result;
}

#else
gfdVec3 btl::Unit::GetCollisionBottomCenter() const
{
    gfw::Matrix4 mtx = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 cx = m_Collision.m_Center.m_Pnt.x;
    f32 cy = m_Collision.m_Center.m_Pnt.y;
    f32 cz = m_Collision.m_Center.m_Pnt.z;
    f32 height = m_Collision.m_Height;
    gfdVec3 result;
    result.x = mtx.m_Mat.col3.x + (cx * mtx.m_Mat.col0.x + cy * mtx.m_Mat.col1.x + cz * mtx.m_Mat.col2.x);
    f32 y = mtx.m_Mat.col3.y + (cx * mtx.m_Mat.col0.y + cy * mtx.m_Mat.col1.y + cz * mtx.m_Mat.col2.y);
    result.z = mtx.m_Mat.col3.z + (cx * mtx.m_Mat.col0.z + cy * mtx.m_Mat.col1.z + cz * mtx.m_Mat.col2.z);
    result.y = y + height * ((gfw::Node *)m_spActor.m_p)->GetAverageScale() * -0.5f;
    return result;
}

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 1/10 words differ
f32 btl::Unit::GetCollisionHeight() const
{
    f32 height = m_Collision.m_Height;
    return height * ((gfw::Node *)m_spActor.m_p)->GetAverageScale();
}

#else
#ifdef NON_MATCHING
// 1/10 words differ
f32 btl::Unit::GetCollisionHeight() const
{
    f32 height = m_Collision.m_Height;
    return height * ((gfw::Node *)m_spActor.m_p)->GetAverageScale();
}

#else
#ifdef NON_MATCHING
// 1/10 words differ
f32 btl::Unit::GetCollisionHeight() const
{
    f32 height = m_Collision.m_Height;
    return height * reinterpret_cast<gfw::Node *>(m_spActor.m_p)->GetAverageScale();
}

#else
#ifdef NON_MATCHING
// 1/10 words differ
f32 btl::Unit::GetCollisionHeight() const
{
    f32 height = m_Collision.m_Height;
    return height * reinterpret_cast<gfw::Node *>(m_spActor.m_p)->GetAverageScale();
}

#else
#ifdef NON_MATCHING
// 1/10 words differ
f32 btl::Unit::GetCollisionHeight() const
{
    f32 height = m_Collision.m_Height;
    return height * reinterpret_cast<gfw::Node *>(m_spActor.m_p)->GetAverageScale();
}

#else
#ifdef NON_MATCHING
// 1/10 words differ
f32 btl::Unit::GetCollisionHeight() const
{
    f32 height = m_Collision.m_Height;
    return height * reinterpret_cast<gfw::Node *>(m_spActor.m_p)->GetAverageScale();
}

#else
#ifdef NON_MATCHING
// 1/10 words differ
f32 btl::Unit::GetCollisionHeight() const
{
    return m_Collision.m_Height * reinterpret_cast<gfw::Node *>(m_spActor.m_p)->GetAverageScale();
}

#else
#ifdef NON_MATCHING
// 1/10 words differ
f32 btl::Unit::GetCollisionHeight() const
{
    return m_Collision.m_Height * m_spActor.m_p->GetAverageScale();
}

#else
#ifdef NON_MATCHING
// 1/10 words differ
f32 btl::Unit::GetCollisionHeight() const
{
    return m_Collision.m_Height * m_spActor.m_p->GetAverageScale();
}

#else
#ifdef NON_MATCHING
// 1/10 words differ
f32 btl::Unit::GetCollisionHeight() const
{
    f32 height = m_Collision.m_Height;
    return height * reinterpret_cast<gfw::Node *>(m_spActor.m_p)->GetAverageScale();
}

#else
#ifdef NON_MATCHING
// 1/10 words differ
f32 btl::Unit::GetCollisionHeight() const
{
    f32 height = m_Collision.m_Height;
    return height * m_spActor.m_p->GetAverageScale();
}

#else
#ifdef NON_MATCHING
// 1/10 words differ
f32 btl::Unit::GetCollisionHeight() const
{
    return m_Collision.m_Height * m_spActor.m_p->GetAverageScale();
}

#else
#ifdef NON_MATCHING
// 1/10 words differ
f32 btl::Unit::GetCollisionHeight() const
{
    return m_Collision.m_Height * m_spActor.m_p->GetAverageScale();
}

#else
f32 btl::Unit::GetCollisionHeight() const
{
    f32 height = m_Collision.m_Height;
    return height * ((gfw::Node *)m_spActor.m_p)->GetAverageScale();
}

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 30/39 words differ
gfdVec3 btl::Unit::GetCollisionOffset() const
{
    gfw::Matrix4 mtx = m_spActor.m_p->m_pTransform->GetLocalTransform();
    gfdVec3 result;
    result.x = (mtx.m_Mat.col0.x * m_Collision.m_Center.m_Pnt.x + mtx.m_Mat.col1.x * m_Collision.m_Center.m_Pnt.y) + mtx.m_Mat.col2.x * m_Collision.m_Center.m_Pnt.z;
    result.y = (mtx.m_Mat.col0.y * m_Collision.m_Center.m_Pnt.x + mtx.m_Mat.col1.y * m_Collision.m_Center.m_Pnt.y) + mtx.m_Mat.col2.y * m_Collision.m_Center.m_Pnt.z;
    result.z = (mtx.m_Mat.col0.z * m_Collision.m_Center.m_Pnt.x + mtx.m_Mat.col1.z * m_Collision.m_Center.m_Pnt.y) + mtx.m_Mat.col2.z * m_Collision.m_Center.m_Pnt.z;
    return result;
}

#else
#ifdef NON_MATCHING
// 34/39 words differ
gfdVec3 btl::Unit::GetCollisionOffset() const
{
    gfw::Matrix4 mat = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 cx = m_Collision.m_Center.m_Pnt.x;
    f32 cy = m_Collision.m_Center.m_Pnt.y;
    f32 cz = m_Collision.m_Center.m_Pnt.z;
    gfdVec3 result;

    result.x = cx * mat.m_Mat.col0.x + cy * mat.m_Mat.col1.x + cz * mat.m_Mat.col2.x;
    result.y = cx * mat.m_Mat.col0.y + cy * mat.m_Mat.col1.y + cz * mat.m_Mat.col2.y;
    result.z = cx * mat.m_Mat.col0.z + cy * mat.m_Mat.col1.z + cz * mat.m_Mat.col2.z;
    return result;
}
#else
INCLUDE_ASM(_ZNK3btl4Unit18GetCollisionOffsetEv);
#endif

#endif

#ifdef NON_MATCHING
// 47/50 words differ
gfdVec3 btl::Unit::GetCollisionBottomOffset() const
{
    gfw::Matrix4 mat = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 cx = m_Collision.m_Center.m_Pnt.x;
    f32 cy = m_Collision.m_Center.m_Pnt.y;
    f32 cz = m_Collision.m_Center.m_Pnt.z;
    gfdVec3 result;

    result.x = cx * mat.m_Mat.col0.x + cy * mat.m_Mat.col1.x + cz * mat.m_Mat.col2.x;
    result.y = cx * mat.m_Mat.col0.y + cy * mat.m_Mat.col1.y + cz * mat.m_Mat.col2.y;
    result.z = cx * mat.m_Mat.col0.z + cy * mat.m_Mat.col1.z + cz * mat.m_Mat.col2.z;
    result.y += m_Collision.m_Height * m_spActor.m_p->GetAverageScale() * -0.5f;
    return result;
}
#else
INCLUDE_ASM(_ZNK3btl4Unit24GetCollisionBottomOffsetEv);
#endif

#ifdef NON_MATCHING
// 1/10 words differ
f32 btl::Unit::GetCollisionRadius() const
{
    f32 radius = m_Collision.m_Radius;
    return radius * reinterpret_cast<gfw::Node *>(m_spActor.m_p)->GetAverageScale();
}

#else
#ifdef NON_MATCHING
// 1/10 words differ
f32 btl::Unit::GetCollisionRadius() const
{
    f32 height = m_Collision.m_Radius;
    return height * reinterpret_cast<gfw::Node *>(m_spActor.m_p)->GetAverageScale();
}

#else
#ifdef NON_MATCHING
// 1/10 words differ
f32 btl::Unit::GetCollisionRadius() const
{
    f32 radius = m_Collision.m_Radius;
    return radius * reinterpret_cast<gfw::Node *>(m_spActor.m_p)->GetAverageScale();
}

#else
#ifdef NON_MATCHING
// 1/10 words differ
f32 btl::Unit::GetCollisionRadius() const
{
    return m_Collision.m_Radius * reinterpret_cast<gfw::Node *>(m_spActor.m_p)->GetAverageScale();
}

#else
#ifdef NON_MATCHING
// 1/10 words differ
f32 btl::Unit::GetCollisionRadius() const
{
    return m_Collision.m_Radius * m_spActor.m_p->GetAverageScale();
}

#else
#ifdef NON_MATCHING
// 1/10 words differ
f32 btl::Unit::GetCollisionRadius() const
{
    return m_Collision.m_Radius * m_spActor.m_p->GetAverageScale();
}

#else
#ifdef NON_MATCHING
// 1/10 words differ
f32 btl::Unit::GetCollisionRadius() const
{
    f32 radius = m_Collision.m_Radius;
    return radius * reinterpret_cast<gfw::Node *>(m_spActor.m_p)->GetAverageScale();
}

#else
#ifdef NON_MATCHING
// 1/10 words differ
f32 btl::Unit::GetCollisionRadius() const
{
    f32 radius = m_Collision.m_Radius;
    return radius * m_spActor.m_p->GetAverageScale();
}

#else
#ifdef NON_MATCHING
// 1/10 words differ
f32 btl::Unit::GetCollisionRadius() const
{
    return m_Collision.m_Radius * m_spActor.m_p->GetAverageScale();
}

#else
#ifdef NON_MATCHING
// 1/10 words differ
f32 btl::Unit::GetCollisionRadius() const
{
    return m_Collision.m_Radius * m_spActor.m_p->GetAverageScale();
}

#else
f32 btl::Unit::GetCollisionRadius() const
{
    f32 radius = m_Collision.m_Radius;
    return radius * ((gfw::Node *)m_spActor.m_p)->GetAverageScale();
}

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 41/57 words differ
char btl::Unit::IsCollision(btl::Unit *trgUnit, gfw::Point3 const&trgCenter, f32 space) const
{
    gfw::Matrix4 mtx = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 cx = m_Collision.m_Center.m_Pnt.x;
    f32 cy = m_Collision.m_Center.m_Pnt.y;
    f32 cz = m_Collision.m_Center.m_Pnt.z;
    gfw::Point3 center;
    center.m_Pnt.z = mtx.m_Mat.col3.z + (cx * mtx.m_Mat.col0.z + cy * mtx.m_Mat.col1.z + cz * mtx.m_Mat.col2.z);
    center.m_Pnt.x = mtx.m_Mat.col3.x + (cx * mtx.m_Mat.col0.x + cy * mtx.m_Mat.col1.x + cz * mtx.m_Mat.col2.x);
    center.m_Pnt.y = mtx.m_Mat.col3.y + (cx * mtx.m_Mat.col0.y + cy * mtx.m_Mat.col1.y + cz * mtx.m_Mat.col2.y);
    return IsCollision(center, trgUnit, trgCenter, space) & 1;
}

#else
#ifdef NON_MATCHING
// 42/57 words differ
char btl::Unit::IsCollision(btl::Unit *trgUnit, gfw::Point3 const &trgCenter, f32 space) const
{
    gfw::Matrix4 mtx = m_spActor.m_p->m_pTransform->GetLocalTransform();
    f32 cx = m_Collision.m_Center.m_Pnt.x;
    f32 cy = m_Collision.m_Center.m_Pnt.y;
    f32 cz = m_Collision.m_Center.m_Pnt.z;
    gfw::Point3 center;

    center.m_Pnt.x = mtx.m_Mat.col3.x + (cx * mtx.m_Mat.col0.x + cy * mtx.m_Mat.col1.x + cz * mtx.m_Mat.col2.x);
    center.m_Pnt.y = mtx.m_Mat.col3.y + (cx * mtx.m_Mat.col0.y + cy * mtx.m_Mat.col1.y + cz * mtx.m_Mat.col2.y);
    center.m_Pnt.z = mtx.m_Mat.col3.z + (cx * mtx.m_Mat.col0.z + cy * mtx.m_Mat.col1.z + cz * mtx.m_Mat.col2.z);
    return IsCollision(center, trgUnit, trgCenter, space) & 1;
}

#else
#ifdef NON_MATCHING
// 39/57 words differ
char btl::Unit::IsCollision(btl::Unit *trgUnit, gfw::Point3 const&trgCenter, f32 space) const
{
    f32 x;
    f32 y;
    f32 z;

    {
        gfw::Matrix4 mat = m_spActor.m_p->m_pTransform->GetLocalTransform();
        f32 cx = m_Collision.m_Center.m_Pnt.x;
        f32 cy = m_Collision.m_Center.m_Pnt.y;
        f32 cz = m_Collision.m_Center.m_Pnt.z;

        x = mat.m_Mat.col3.x + (cx * mat.m_Mat.col0.x + cy * mat.m_Mat.col1.x + cz * mat.m_Mat.col2.x);
        y = mat.m_Mat.col3.y + (cx * mat.m_Mat.col0.y + cy * mat.m_Mat.col1.y + cz * mat.m_Mat.col2.y);
        z = mat.m_Mat.col3.z + (cx * mat.m_Mat.col0.z + cy * mat.m_Mat.col1.z + cz * mat.m_Mat.col2.z);
    }
    gfw::Point3 ownCenter;

    ownCenter.m_Pnt.x = x;
    ownCenter.m_Pnt.y = y;
    ownCenter.m_Pnt.z = z;
    return IsCollision(ownCenter, trgUnit, trgCenter, space) & 1;
}
#else
INCLUDE_ASM(_ZNK3btl4Unit11IsCollisionEPS0_RKN3gfw6Point3Ef);
#endif

#endif

#endif

INCLUDE_ASM(_ZNK3btl4Unit11IsCollisionERKN3gfw6Point3EPS0_S4_f);
#ifdef NON_MATCHING
// 7/8 words differ
gfdVec3 btlUnitGetHomeX(btl::Unit *a0)
{
    const f32 *home = &a0->m_HomePosition.m_Pnt.x;
    gfdVec3 result;
    result.x = a0->m_Offset[0] + home[0];
    result.y = a0->m_Offset[1] + home[1];
    result.z = home[2] + a0->m_Offset[2];
    return result;
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
gfdVec3 btlUnitGetHomeX(btl::Unit *a0)
{
    const f32 *home = &a0->m_HomePosition.m_Pnt.x;
    gfdVec3 result;
    result.z = a0->m_Offset[2] + home[2];
    result.y = a0->m_Offset[1] + home[1];
    result.x = a0->m_Offset[0] + home[0];
    return result;
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
gfdVec3 btlUnitGetHomeX(btl::Unit *a0)
{
    gfdVec3 result;
    result.y = a0->m_Offset[1] + a0->m_HomePosition.m_Pnt.y;
    result.x = a0->m_Offset[0] + a0->m_HomePosition.m_Pnt.x;
    result.z = a0->m_Offset[2] + a0->m_HomePosition.m_Pnt.z;
    return result;
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
gfdVec3 btlUnitGetHomeX(btl::Unit *a0)
{
    gfdVec3 result;
    result.y = a0->m_Offset[1] + a0->m_HomePosition.m_Pnt.y;
    result.x = a0->m_Offset[0] + a0->m_HomePosition.m_Pnt.x;
    result.z = a0->m_Offset[2] + a0->m_HomePosition.m_Pnt.z;
    return result;
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
gfdVec3 btlUnitGetHomeX(btl::Unit *a0)
{
    f32 y = a0->m_Offset[1] + a0->m_HomePosition.m_Pnt.y;
    f32 x = a0->m_Offset[0] + a0->m_HomePosition.m_Pnt.x;
    f32 z = a0->m_Offset[2] + a0->m_HomePosition.m_Pnt.z;
    gfdVec3 result = {x, y, z};
    return result;
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
gfdVec3 btlUnitGetHomeX(btl::Unit *a0)
{
    gfdVec3 result;
    result.x = a0->m_Offset[0] + a0->m_HomePosition.m_Pnt.x;
    result.y = a0->m_Offset[1] + a0->m_HomePosition.m_Pnt.y;
    result.z = a0->m_Offset[2] + a0->m_HomePosition.m_Pnt.z;
    return result;
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
gfdVec3 btlUnitGetHomeX(btl::Unit *a0)
{
    gfdVec3 result;
    result.x = a0->m_Offset[0] + a0->m_HomePosition.m_Pnt.x;
    result.y = a0->m_Offset[1] + a0->m_HomePosition.m_Pnt.y;
    result.z = a0->m_Offset[2] + a0->m_HomePosition.m_Pnt.z;
    return result;
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
gfdVec3 btlUnitGetHomeX(btl::Unit *a0)
{
    gfdVec3 result;
    result.z = a0->m_Offset[2] + a0->m_HomePosition.m_Pnt.z;
    result.y = a0->m_Offset[1] + a0->m_HomePosition.m_Pnt.y;
    result.x = a0->m_Offset[0] + a0->m_HomePosition.m_Pnt.x;
    return result;
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
gfdVec3 btlUnitGetHomeX(btl::Unit *pUnit)
{
    gfdVec3 result;

    result.x = pUnit->m_Offset[0] + pUnit->m_HomePosition.m_Pnt.x;
    result.y = pUnit->m_Offset[1] + pUnit->m_HomePosition.m_Pnt.y;
    result.z = pUnit->m_Offset[2] + pUnit->m_HomePosition.m_Pnt.z;
    return result;
}

#else
#ifdef NON_MATCHING
// 7/8 words differ
gfdVec3 btlUnitGetHomeX(btl::Unit *pUnit)
{
    gfdVec3 result;
    result.x = pUnit->m_Offset[0] + pUnit->m_HomePosition.m_Pnt.x;
    result.y = pUnit->m_Offset[1] + pUnit->m_HomePosition.m_Pnt.y;
    result.z = pUnit->m_Offset[2] + pUnit->m_HomePosition.m_Pnt.z;
    return result;
}

#else
INCLUDE_ASM(btlUnitGetHomeX);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(btlUnitUpdateRotation);
INCLUDE_ASM(_ZN3btl4Unit13UpdateEffectsEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl4Unit13UpdateControlEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl4Unit7Visible6UpdateEf);
INCLUDE_ASM(_ZN3btl4Unit17GetCenterPositionEv);
long double j__ZN3btl4Unit17GetCenterPositionEv(btl::Unit *a0)
{
    return a0->GetCenterPosition();
}

bool btlUnitCanBeHit(datUnit *)
{
    return false;
}

INCLUDE_ASM(btlUnitGetSkillList);
INCLUDE_ASM(_ZN3btl4Unit15AddDamageEffectEPNS_7PackageEi);
#ifdef NON_MATCHING
// 56/83 words differ
s64 btl::Unit::AddDamageMoney(btlPackageMoney *pPackage, u32 skillId, s32 damage)
{
    datUnit *pWork = m_pWork;
    s64 result = datIsEnemy(pWork);

    if (result)
    {
        result = datEnemyGetFlagBit3(datGetID(pWork));
        if (damage < 0 && result)
        {
            f32 hitCount = datNormalSkillGetTable(skillId)->hpnPad;
            f32 share = 1.0f / hitCount / hitCount;
            f32 rate = (f32)-damage / (f32)datGetMaxHP(pWork);
            s32 base = (s32)((f32)datEnemyGetTable(datGetID(pWork))->money * 0.5f);

            rate = 1.0f < rate ? 1.0f : rate;
            btlAddValue8((btlTalkItemCounter *)&pPackage->unk0[896], (s32)(rate * (share * (f32)base)));
        }
    }
    return result;
}
#else
INCLUDE_ASM(_ZN3btl4Unit14AddDamageMoneyEP19btlPackageMoney_tagji);
#endif

void btl::Unit::SetHitFlag(bool bHit, bool bSet)
{
    s32 bits = m_StateBits;
    if ((bits & 1) != 0 && m_Mode <= 1)
    {
        if (bSet)
        {
            m_Mode = 2;
            if (bHit)
            {
                if ((bits & 8) == 0)
                {
                    m_StateBits = bits | 8;
                    m_UID++;
                }
            }
            else if ((bits & 8) != 0)
            {
                m_StateBits = bits & 0xFFFFFFF7;
                m_UID--;
            }
        }
        else
        {
            m_Mode = 4;
        }
    }
}

s32 btlEnemySetupEntry(btlEnemyUnit *unit, btlEnemySetupSource *src)
{
    btlEnemySetup(unit, src);
    return 1;
}

INCLUDE_ASM(btlEnemySetup);
#ifdef NON_MATCHING
// 3/33 words differ
void btl::Unit::UpdateEndTurnGauge(btlPackageEndTurn *pPackage, bool bEnable)
{
    if (bEnable)
    {
        datEncountTable *table = datEncountGetTable(pPackage->encountId);
        s32 penalty = -3 * (5 - table->extraData27);
        m_StateBits |= 2;
        s32 gauge = penalty + m_Hp - 20;
        if (gauge <= 30)
        {
            gauge = 30;
        }
        m_Hp = gauge;
        m_Count++;
    }
    else
    {
        m_StateBits &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 3/33 words differ
void btl::Unit::UpdateEndTurnGauge(btlPackageEndTurn *pPackage, bool bEnable)
{
    if (bEnable)
    {
        datEncountTable *table = datEncountGetTable(pPackage->encountId);
        s32 bonus = -3 * (5 - table->extraData27);
        m_StateBits |= 2;
        s32 value = bonus + m_Hp;
        value -= 20;
        if (value <= 30)
        {
            value = 30;
        }
        m_Hp = value;
        m_Count++;
    }
    else
    {
        m_StateBits &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 2/33 words differ
void btl::Unit::UpdateEndTurnGauge(btlPackageEndTurn *pPackage, bool bEnable)
{
    if (bEnable)
    {
        datEncountTable *table = datEncountGetTable(pPackage->encountId);
        s32 bonus = -3 * (5 - table->extraData27);
        m_StateBits |= 2;
        s32 value = bonus + m_Hp;
        s32 clamped = 30;
        value -= 20;
        if (value > clamped)
        {
            clamped = value;
        }
        m_Hp = clamped;
        m_Count++;
    }
    else
    {
        m_StateBits &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 2/33 words differ
void btl::Unit::UpdateEndTurnGauge(btlPackageEndTurn *pPackage, bool bEnable)
{
    if (bEnable)
    {
        datEncountTable *table = datEncountGetTable(pPackage->encountId);
        s32 bonus = -3 * (5 - table->extraData27);
        m_StateBits |= 2;
        s32 value = bonus + m_Hp;
        s32 clamped = 30;
        value -= 20;
        if (value > clamped)
        {
            clamped = value;
        }
        m_Hp = clamped;
        m_Count++;
    }
    else
    {
        m_StateBits &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 2/33 words differ
void btl::Unit::UpdateEndTurnGauge(btlPackageEndTurn *pPackage, bool bEnable)
{
    if (bEnable)
    {
        datEncountTable *pTable = datEncountGetTable(pPackage->encountId);
        s32 bonus = -3 * (5 - pTable->extraData27);
        m_StateBits |= 2;
        s32 gauge = bonus + m_Hp;
        gauge -= 20;
        s32 floor = 30;
        if (gauge > floor)
        {
            floor = gauge;
        }
        m_Hp = floor;
        m_Count++;
    }
    else
    {
        m_StateBits &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 1/33 words differ
void btl::Unit::UpdateEndTurnGauge(btlPackageEndTurn *pPackage, bool bEnable)
{
    if (bEnable)
    {
        datEncountTable *table = datEncountGetTable(pPackage->encountId);
        s32 penalty = -3 * (5 - table->extraData27);
        m_StateBits |= 2;
        s32 hp = m_Hp - 20 + penalty;
        m_Hp = hp > 30 ? hp : 30;
        m_Count++;
    }
    else
    {
        m_StateBits &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 3/33 words differ
void btl::Unit::UpdateEndTurnGauge(btlPackageEndTurn *pPackage, bool bEnable)
{
    if (bEnable)
    {
        datEncountTable *table = datEncountGetTable(pPackage->encountId);
        s32 bonus = -3 * (5 - table->extraData27);
        m_StateBits |= 2;
        m_Hp = bonus + m_Hp - 20;
        if (m_Hp <= 30)
        {
            m_Hp = 30;
        }
        m_Count++;
    }
    else
    {
        m_StateBits &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 3/33 words differ
void btl::Unit::UpdateEndTurnGauge(btlPackageEndTurn *pPackage, bool bEnable)
{
    if (bEnable)
    {
        datEncountTable *table = datEncountGetTable(pPackage->encountId);
        s32 penalty = -3 * (5 - table->extraData27);
        m_StateBits |= 2;
        s32 gauge = penalty + m_Hp - 20;
        if (gauge <= 30)
        {
            gauge = 30;
        }
        m_Hp = gauge;
        m_Count++;
    }
    else
    {
        m_StateBits &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 3/33 words differ
void btl::Unit::UpdateEndTurnGauge(btlPackageEndTurn *pPackage, bool bEnable)
{
    if (bEnable)
    {
        datEncountTable *table = datEncountGetTable(pPackage->encountId);
        s32 penalty = -3 * (5 - table->extraData27);
        m_StateBits |= 2;
        s32 gauge = penalty + m_Hp - 20;
        if (gauge <= 30)
        {
            gauge = 30;
        }
        m_Hp = gauge;
        m_Count = m_Count + 1;
    }
    else
    {
        m_StateBits &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 1/33 words differ
void btl::Unit::UpdateEndTurnGauge(btlPackageEndTurn *pPackage, bool bEnable)
{
    if (bEnable)
    {
        datEncountTable *table = datEncountGetTable(pPackage->encountId);
        s32 penalty = -3 * (5 - table->extraData27);
        m_StateBits |= 2;
        s32 hp = penalty + (m_Hp - 20);
        m_Hp = hp > 30 ? hp : 30;
        m_Count++;
    }
    else
    {
        m_StateBits &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 4/33 words differ
void btl::Unit::UpdateEndTurnGauge(btlPackageEndTurn *pPackage, bool bEnable)
{
    if (bEnable) {
        datEncountTable *table = datEncountGetTable(pPackage->encountId);
        s32 penalty = -3 * (5 - table->extraData27);
        m_StateBits |= 2;
        s32 hp = penalty + (m_Hp - 20);
        m_Hp = hp > 30 ? hp : 30;
        m_Count++;
    } else {
        m_StateBits &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 4/33 words differ
void btl::Unit::UpdateEndTurnGauge(btlPackageEndTurn *pPackage, bool bEnable)
{
    if (bEnable)
    {
        datEncountTable *pTable = datEncountGetTable(pPackage->encountId);
        s32 bonus = -3 * (5 - pTable->extraData27);
        m_StateBits |= 2;
        s32 hp = bonus + m_Hp - 20;
        if (hp <= 30)
        {
            hp = 30;
        }
        m_Hp = hp;
        ++m_Count;
    }
    else
    {
        m_StateBits &= ~2;
    }
}

#else
#ifdef NON_MATCHING
// 5/33 words differ
void btl::Unit::UpdateEndTurnGauge(btlPackageEndTurn *pPackage, bool bEnable)
{
    if (bEnable)
    {
        datEncountTable *pTable = datEncountGetTable(pPackage->encountId);
        s32 bonus = -3 * (5 - pTable->extraData27);

        m_StateBits |= 2;
        s32 hp = bonus + m_Hp - 20;
        if (hp <= 30)
        {
            hp = 30;
        }
        m_Hp = hp;
        m_Count++;
    }
    else
    {
        m_StateBits &= ~2;
    }
}
#else
INCLUDE_ASM(_ZN3btl4Unit18UpdateEndTurnGaugeEP21btlPackageEndTurn_tagb);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

INCLUDE_ASM(_ZN3btl4Unit17UpdateAttackGaugeEP20btlPackageAttack_tagii);
#ifdef NON_MATCHING
// 43/48 words differ
s32 btl::Unit::IsGaugeReady(btlPackageGauge *a0, char a1)
{
    if (a1 & 1)
    {
        datEncountTable *table = datEncountGetTable(a0->encountId);
        if (m_Step == 0)
        {
            return 1;
        }
        if (a0->encountId == 833 || (datCheckBadStatus(m_pWork, 0x200) & 1) != 0)
        {
            if (m_Count >= 1)
            {
                return 1;
            }
        }
        else
        {
            u32 extra = table->extraData27;
            if (extra - 1 >= 3)
            {
                s32 need = (extra <= 3) ? 1 : 4;
                if (need <= m_Count)
                {
                    return 1;
                }
            }
            else if ((u8)(extra - 1) + 1 <= m_Count)
            {
                return 1;
            }
        }
    }
    return (m_StateBits >> 2) & 1;
}

#else
#ifdef NON_MATCHING
// 43/48 words differ
s32 btl::Unit::IsGaugeReady(btlPackageGauge *a0, char a1)
{
    if ((a1 & 1) != 0)
    {
        datEncountTable *table = datEncountGetTable(a0->encountId);
        if (m_Step == 0)
        {
            return 1;
        }
        if (a0->encountId == 833 || (datCheckBadStatus(m_pWork, 0x200) & 1) != 0)
        {
            if (1 <= m_Count)
            {
                return 1;
            }
        }
        else
        {
            u32 extra = table->extraData27;
            if (extra - 1 >= 3)
            {
                s32 need = (extra > 3) ? 4 : 1;
                if (need <= m_Count)
                {
                    return 1;
                }
            }
            else if ((u8)(extra - 1) + 1 <= m_Count)
            {
                return 1;
            }
        }
    }
    return (m_StateBits >> 2) & 1;
}

#else
#ifdef NON_MATCHING
// 39/45 words differ
s32 btl::Unit::IsGaugeReady(btlPackageGauge *a0, char a1)
{
    if (!(a1 & 1))
    {
        return (m_StateBits >> 2) & 1;
    }
    datEncountTable *table = datEncountGetTable(a0->encountId);
    if (m_Step != 0)
    {
        if (a0->encountId == 833 || (datCheckBadStatus(m_pWork, 0x200) & 1))
        {
            if (m_Count < 1)
            {
                return (m_StateBits >> 2) & 1;
            }
        }
        else
        {
            u32 extra = table->extraData27;
            s32 need;
            if (extra - 1 < 3)
            {
                need = (u8)(extra - 1) + 1;
            }
            else
            {
                need = extra <= 3 ? 1 : 4;
            }
            if (need > m_Count)
            {
                return (m_StateBits >> 2) & 1;
            }
        }
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 43/48 words differ
s32 btl::Unit::IsGaugeReady(btlPackageGauge *pGauge, char bCheck)
{
    if (bCheck & 1)
    {
        datEncountTable *pTable = datEncountGetTable(pGauge->encountId);
        if (m_Step == 0)
        {
            return 1;
        }
        if (pGauge->encountId == 833 || (datCheckBadStatus(m_pWork, 0x200) & 1))
        {
            if (1 <= m_Count)
            {
                return 1;
            }
        }
        else
        {
            u32 level = pTable->extraData27;
            if (level - 1 >= 3)
            {
                s32 required = level <= 3 ? 1 : 4;
                if (required <= m_Count)
                {
                    return 1;
                }
            }
            else if ((u8)(level - 1) + 1 <= m_Count)
            {
                return 1;
            }
        }
    }
    return (m_StateBits >> 2) & 1;
}

#else
#ifdef NON_MATCHING
// 40/46 words differ
s32 btl::Unit::IsGaugeReady(btlPackageGauge *a0, char a1)
{
    if (a1 & 1)
    {
        datEncountTable *table = datEncountGetTable(a0->encountId);
        if (m_Step == 0)
        {
            return 1;
        }
        s32 need;
        if (a0->encountId == 833 || (datCheckBadStatus(m_pWork, 0x200) & 1))
        {
            need = 1;
        }
        else
        {
            u32 extra = table->extraData27;
            if (extra - 1 < 3)
            {
                need = (u8)(extra - 1) + 1;
            }
            else
            {
                need = extra > 3 ? 4 : 1;
            }
        }
        if (need <= m_Count)
        {
            return 1;
        }
    }
    return (m_StateBits >> 2) & 1;
}

#else
#ifdef NON_MATCHING
// 43/48 words differ
s32 btl::Unit::IsGaugeReady(btlPackageGauge *a0, char a1)
{
    if (a1 & 1)
    {
        datEncountTable *table = datEncountGetTable(a0->encountId);
        if (m_Step != 0)
        {
            if (a0->encountId == 833 || (datCheckBadStatus(m_pWork, 0x200) & 1))
            {
                if (m_Count < 1)
                {
                    return (m_StateBits >> 2) & 1;
                }
            }
            else
            {
                u32 extra = table->extraData27;
                if (extra - 1 >= 3)
                {
                    s32 need = extra <= 3 ? 1 : 4;
                    if (need > m_Count)
                    {
                        return (m_StateBits >> 2) & 1;
                    }
                }
                else if ((u8)(extra - 1) + 1 > m_Count)
                {
                    return (m_StateBits >> 2) & 1;
                }
            }
        }
        return 1;
    }
    return (m_StateBits >> 2) & 1;
}

#else
#ifdef NON_MATCHING
// 43/48 words differ
s32 btl::Unit::IsGaugeReady(btlPackageGauge *pGauge, char bCheck)
{
    s32 gaugeBit = ((u8)m_StateBits >> 2) & 1;
    if (!(bCheck & 1))
    {
        return gaugeBit;
    }
    datEncountTable *table = datEncountGetTable(pGauge->encountId);
    if (m_Step == 0)
    {
        return 1;
    }
    if (pGauge->encountId == 833 || (datCheckBadStatus(m_pWork, 0x200) & 1))
    {
        if (m_Count >= 1)
        {
            return 1;
        }
        return gaugeBit;
    }
    u32 extra = table->extraData27;
    if (extra - 1 < 3)
    {
        if ((u8)(extra - 1) + 1 <= m_Count)
        {
            return 1;
        }
        return gaugeBit;
    }
    s32 need = extra <= 3 ? 1 : 4;
    if (need <= m_Count)
    {
        return 1;
    }
    return gaugeBit;
}

#else
#ifdef NON_MATCHING
// 44/50 words differ
s32 btl::Unit::IsGaugeReady(btlPackageGauge *pGauge, char bCheck)
{
    if ((bCheck & 1) == 0)
    {
        return (m_StateBits >> 2) & 1;
    }
    datEncountTable *table = datEncountGetTable(pGauge->encountId);
    if (m_Step)
    {
        if (pGauge->encountId == 833 || (datCheckBadStatus(m_pWork, 0x200) & 1))
        {
            if (m_Count < 1)
            {
                return (m_StateBits >> 2) & 1;
            }
        }
        else
        {
            u32 extra = table->extraData27;
            if (extra - 1 >= 3)
            {
                s32 need;
                if (extra <= 3)
                {
                    need = 1;
                }
                else
                {
                    need = 4;
                }
                if (need > m_Count)
                {
                    return (m_StateBits >> 2) & 1;
                }
            }
            else if ((u8)(extra - 1) + 1 > m_Count)
            {
                return (m_StateBits >> 2) & 1;
            }
        }
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 44/50 words differ
s32 btl::Unit::IsGaugeReady(btlPackageGauge *pGauge, char bCheck)
{
    if (bCheck & 1)
    {
        datEncountTable *table = datEncountGetTable(pGauge->encountId);
        if (m_Step == 0)
        {
            return 1;
        }
        if (pGauge->encountId == 833 || datCheckBadStatus(m_pWork, 0x200))
        {
            if (1 <= m_Count)
            {
                return 1;
            }
        }
        else
        {
            u32 level = table->extraData27;
            if (level - 1 < 3)
            {
                if ((u8)(level - 1) + 1 <= m_Count)
                {
                    return 1;
                }
            }
            else if ((level > 3 ? 4 : 1) <= m_Count)
            {
                return 1;
            }
        }
    }
    return ((u8)m_StateBits >> 2) & 1;
}

#else
#ifdef NON_MATCHING
// 42/50 words differ
s32 btl::Unit::IsGaugeReady(btlPackageGauge *pGauge, char bCheck)
{
    if (!(bCheck & 1)) {
        return ((u8)m_StateBits >> 2) & 1;
    }

    datEncountTable *table = datEncountGetTable(pGauge->encountId);
    if (m_Step != 0) {
        s32 need;

        if (pGauge->encountId == 833 || (datCheckBadStatus(m_pWork, 0x200) & 1)) {
            need = 1;
        } else {
            u8 level = table->extraData27;

            if ((u32)(level - 1) < 3) {
                need = (u8)(level - 1) + 1;
            } else {
                need = level > 3 ? 4 : 1;
            }
        }
        if (need > m_Count) {
            return ((u8)m_StateBits >> 2) & 1;
        }
    }
    return 1;
}

#else
#ifdef NON_MATCHING
// 44/50 words differ
s32 btl::Unit::IsGaugeReady(btlPackageGauge *pPackage, char bEnable)
{
    if (bEnable & 1)
    {
        datEncountTable *pTable = datEncountGetTable(pPackage->encountId);
        if (m_Step == 0)
        {
            return 1;
        }
        if (pPackage->encountId == 833 || datCheckBadStatus(m_pWork, 0x200))
        {
            if (1 <= m_Count)
            {
                return 1;
            }
        }
        else
        {
            u32 level = pTable->extraData27;
            if (level - 1 < 3)
            {
                if ((u8)(level - 1) + 1 <= m_Count)
                {
                    return 1;
                }
            }
            else
            {
                s32 need = level > 3 ? 4 : 1;
                if (need <= m_Count)
                {
                    return 1;
                }
            }
        }
    }
    return (m_StateBits >> 2) & 1;
}

#else
#ifdef NON_MATCHING
// 25/50 words differ
s32 btl::Unit::IsGaugeReady(btlPackageGauge *pPackage, char bEnable)
{
    if (bEnable & 1)
    {
        datEncountTable *pTable = datEncountGetTable(pPackage->encountId);

        if (m_Step == 0)
        {
            return 1;
        }
        if (pPackage->encountId == 833 || datCheckBadStatus(m_pWork, 0x200))
        {
            if (m_Count >= 1)
            {
                return 1;
            }
        }
        else
        {
            u32 level = pTable->extraData27;

            if (level - 1 >= 3)
            {
                if ((level <= 3 ? 1 : 4) <= m_Count)
                {
                    return 1;
                }
            }
            else if ((u8)(level - 1) + 1 <= m_Count)
            {
                return 1;
            }
        }
    }
    return (m_StateBits >> 2) & 1;
}
#else
INCLUDE_ASM(_ZN3btl4Unit12IsGaugeReadyEP19btlPackageGauge_tagc);
#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

#endif

void btl::Unit::ResetGauge()
{
    m_StateBits &= 0xFFFFF9BF;
    m_Step = 0;
    if ((u32)(m_SubState - 1) <= 1)
        m_SubState = 3;
    m_Dirty = 0;
    m_Count = 0;
    datClearSupport(m_pWork, 23);
    datClearSupport(m_pWork, 24);
    m_Speed = 0.0f;
}

INCLUDE_ASM(_ZN3btl4Unit17UpdateGaugeEffectEPNS_7PackageEP20btlUnitEffectArg_tag);
INCLUDE_ASM(_ZN3btl4Unit17SetActorNodeOwnerEv);
datEncountTable *btlEncountBonus(btlEncountBonus_t *bonus, btlEncountBonusSource *source)
{
    datEncountTable *table = datEncountGetTable(source->encountId);
    s32 id;

    if (table->extraData28 > 1)
    {
        id = 50;
    }
    else
    {
        id = 0;
    }
    bonus->bonusId = id;
    return table;
}

datEncountTable *btlEncountBonusAdd(btlEncountBonus_t *bonus, btlEncountBonusAddSource *source)
{
    datEncountTable *table = datEncountGetTable(source->encountId);

    if (table->extraData28 >= 2)
    {
        s32 id = bonus->bonusId;

        if (id > 70)
        {
            id = 90;
        }
        else
        {
            id = id + 20;
        }
        bonus->bonusId = id;
    }
    return table;
}

datEncountTable *btlEncountSlot(btlEncountSlot_t *slot, btlEncountSlotSource *source)
{
    datEncountTable *table = datEncountGetTable(source->encountId);
    s32 id;

    if (table->extraData28 != 0)
    {
        id = 40;
    }
    else
    {
        id = 0;
    }
    slot->slotId = id;
    return table;
}

INCLUDE_ASM(_ZN3btl4Unit17GetBoundingSphereEPNS_7PackageES2_);
