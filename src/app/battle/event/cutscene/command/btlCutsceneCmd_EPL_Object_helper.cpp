#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_EPL_Object_helper.h"
#include "app/battle/gfw/src/core/gfwEffect.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"

#ifdef NON_MATCHING
// 12/16 words differ
btl::event::CutsceneCmd_EPL_Object_helper::CutsceneCmd_EPL_Object_helper()
{
    m_type = 75;
    m_nObjectID = 0;
    m_nHelperID = 0;
    m_bAttach = false;
    m_bGetPos = false;
}

#else
#ifdef NON_MATCHING
// 12/16 words differ
btl::event::CutsceneCmd_EPL_Object_helper::CutsceneCmd_EPL_Object_helper()
{
    m_type = 75;
    m_nObjectID = 0;
    m_nHelperID = 0;
    m_bAttach = false;
    m_bGetPos = false;
}

#else
#ifdef NON_MATCHING
// 12/16 words differ
btl::event::CutsceneCmd_EPL_Object_helper::CutsceneCmd_EPL_Object_helper()
{
    m_type = 75;
    m_nObjectID = 0;
    m_nHelperID = 0;
    m_bAttach = false;
    m_bGetPos = false;
}
#else
INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_EPL_Object_helperC1Ev);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 6/9 words differ
btl::event::CutsceneCmd_EPL_Object_helper::~CutsceneCmd_EPL_Object_helper()
{
}

#else
#ifdef NON_MATCHING
// 6/9 words differ
btl::event::CutsceneCmd_EPL_Object_helper::~CutsceneCmd_EPL_Object_helper()
{
}
#else
INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_EPL_Object_helperD0Ev);
#endif

#endif

void btl::event::CutsceneCmd_EPL_Object_helper::Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader)
{
    CutsceneCmd_EPL_Ex::Read(a_pData, a_pHeader);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nHelperID, 4, 1);
    m_nObjectID = 0;
    if ((u32)a_pHeader->version >> 16 >= 0xD03)
    {
        btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_nObjectID, 4, 1);
    }
}

void btl::event::CutsceneCmd_EPL_Object_helper::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if (m_flg & 4)
    {
        return;
    }
    appResrcUnit *pUnit = appResrcSearchCustom(13, -1, static_cast<u16>(a_pPackage->m_pPackage->m_EnvironmentMajor), m_nObjectID, -1, -1);
    if (pUnit == nullptr)
    {
        return;
    }
    gfdMesh *pMesh = appResrcGetMesh(pUnit);
    if (pMesh == nullptr)
    {
        return;
    }
    {
        gfw::SmartPointer<gfw::Effect> spEffect(m_spEffect);
        spEffect->SetCulled(1);
    }
    {
        gfw::SmartPointer<gfw::Effect> spEffect(m_spEffect);
        spEffect->SetRealTime(0);
    }
    u32 helperID = m_nHelperID;
    {
        gfw::SmartPointer<gfw::Effect> spEffect(m_spEffect);
        gfdMeshAttachObject(pMesh, helperID, *reinterpret_cast<gfdObject **>(&spEffect->m_Color));
    }
    m_bRender = true;
}

void btl::event::CutsceneCmd_EPL_Object_helper::Reset(btl::event::CutsceneCmdPackage *a0)
{
    if (!m_bRender)
    {
        return;
    }
    appResrcUnit *pUnit = appResrcSearchCustom(13, -1, static_cast<u16>(a0->m_pPackage->m_EnvironmentMajor), m_nObjectID, -1, -1);
    if (pUnit == nullptr)
    {
        return;
    }
    gfdMesh *pMesh = appResrcGetMesh(pUnit);
    if (pMesh == nullptr)
    {
        return;
    }
    {
        gfw::SmartPointer<gfw::Effect> spEffect(m_spEffect);
        spEffect->SetCulled(0);
    }
    {
        gfw::SmartPointer<gfw::Effect> spEffect(m_spEffect);
        spEffect->SetRealTime(1);
    }
    m_bRender = false;
    u32 helperID = m_nHelperID;
    {
        gfw::SmartPointer<gfw::Effect> spEffect(m_spEffect);
        gfdMeshDetachObject(pMesh, helperID, *reinterpret_cast<gfdObject **>(&spEffect->m_Color));
    }
}

#ifdef NON_MATCHING
// 54/67 words differ
void btl::event::CutsceneCmd_EPL_Object_helper::Load()
{
    if (m_sFileName == nullptr)
    {
        m_flg |= 1;
        return;
    }
    if (m_spEffect.m_p == nullptr)
    {
        m_spEffect = gfw::SmartPointer<gfw::Effect>(gfwEffectCreate(reinterpret_cast<u64>(m_sFileName), 0));
    }
}

#else
#ifdef NON_MATCHING
// 1/72 words differ
void btl::event::CutsceneCmd_EPL_Object_helper::Load()
{
    if (m_sFileName == nullptr)
    {
        m_flg |= 1;
        return;
    }
    if (m_spEffect.m_p == nullptr)
    {
        gfw::SmartPointer<gfw::Effect> spNew(gfwEffectCreate(reinterpret_cast<u64>(m_sFileName), 0));
        m_spEffect = spNew;
    }
}

#else
#ifdef NON_MATCHING
// 1/72 words differ
void btl::event::CutsceneCmd_EPL_Object_helper::Load()
{
    if (m_sFileName == nullptr)
    {
        m_flg |= 1;
        return;
    }
    if (m_spEffect.m_p == nullptr)
    {
        gfw::SmartPointer<gfw::Effect> spNew(gfwEffectCreate(reinterpret_cast<u64>(m_sFileName), 0));
        m_spEffect = spNew;
    }
}
#else
INCLUDE_ASM(_ZN3btl5event29CutsceneCmd_EPL_Object_helper4LoadEv);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 8/8 words differ
bool btl::event::CutsceneCmd_EPL_Object_helper::IsReady() const
{
    if (m_spEffect.m_p == nullptr)
    {
        return 0;
    }
    return gfwEffectIsReady(m_spEffect.m_p);
}

#else
#ifdef NON_MATCHING
// 8/8 words differ
bool btl::event::CutsceneCmd_EPL_Object_helper::IsReady() const
{
    if (m_spEffect.m_p == nullptr)
    {
        return 0;
    }
    return gfwEffectIsReady(m_spEffect.m_p);
}

#else
#ifdef NON_MATCHING
// 8/8 words differ
bool btl::event::CutsceneCmd_EPL_Object_helper::IsReady() const
{
    if (m_spEffect.m_p == nullptr)
    {
        return 0;
    }
    return gfwEffectIsReady(m_spEffect.m_p);
}

#else
bool btl::event::CutsceneCmd_EPL_Object_helper::IsReady() const
{
    if (m_spEffect.m_p == nullptr)
    {
        return false;
    }
    return gfwEffectIsReady(m_spEffect.m_p);
}

#endif

#endif

#endif
