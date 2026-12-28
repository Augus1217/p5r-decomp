#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Fld_objVisible.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/event/cutscene/btlCutsceneExecute.h"
#include "app/battle/event/cutscene/btlCutsceneData.h"
#include "target/core/src/kernel/gfdMemory.h"

btl::event::CutsceneCmd_Fld_objVisible::CutsceneCmd_Fld_objVisible()
{
    m_type = 64;
    m_objectID = 0;
    m_visible = 1;
    m_visibleBefore = 1;
}

btl::event::CutsceneCmd_Fld_objVisible::~CutsceneCmd_Fld_objVisible()
{
}


void btl::event::CutsceneCmd_Fld_objVisible::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_objectID, 4, 1);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &m_visible, 1, 1);
    if ((u32)a_pHeader->version <= 0xD0005FFu) {
        m_flg |= 8;
    }
}

#ifdef NON_MATCHING
// 18/42 words differ
void btl::event::CutsceneCmd_Fld_objVisible::Run(btl::event::CutsceneCmdPackage *pPackage, f32 time)
{
    if ((m_flg & 4) == 0)
    {
        appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)pPackage->m_pPackage->m_EnvironmentMajor, m_objectID, -1, -1);
        if (pUnit)
        {
            gfdMesh *pMesh = appResrcGetMesh(pUnit);
            if (pMesh)
            {
                m_visibleBefore = gfdMeshIsVisible(pMesh);
            }
            appResrcSetVisible(pUnit, m_visible);
            if (pMesh)
            {
                gfdMeshSetCulled(pMesh, m_visible == 0);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 25/43 words differ
void btl::event::CutsceneCmd_Fld_objVisible::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if ((m_flg & 4) == 0) {
        appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)a_pPackage->m_pPackage->m_EnvironmentMajor, m_objectID, -1, -1);
        if (pUnit) {
            gfdMesh *pMesh = appResrcGetMesh(pUnit);
            if (pMesh) {
                m_visibleBefore = gfdMeshIsVisible(pMesh);
            }
            appResrcSetVisible(pUnit, m_visible);
            if (pMesh) {
                gfdMeshSetCulled(pMesh, (u8)m_visible == 0);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 25/44 words differ
void btl::event::CutsceneCmd_Fld_objVisible::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if ((m_flg & 4) != 0) {
        return;
    }
    appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)a_pPackage->m_pPackage->m_EnvironmentMajor, m_objectID, -1, -1);
    if (pUnit) {
        gfdMesh *pMesh = appResrcGetMesh(pUnit);
        if (pMesh) {
            m_visibleBefore = gfdMeshIsVisible(pMesh);
        }
        appResrcSetVisible(pUnit, m_visible);
        if (pMesh) {
            gfdMeshSetCulled(pMesh, m_visible == 0);
        }
    }
}

#else
#ifdef NON_MATCHING
// 25/45 words differ
void btl::event::CutsceneCmd_Fld_objVisible::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if ((m_flg & 4) == 0) {
        appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)a_pPackage->m_pPackage->m_EnvironmentMajor, m_objectID, -1, -1);
        if (pUnit) {
            gfdMesh *pMesh = appResrcGetMesh(pUnit);
            if (pMesh) {
                bool visible = gfdMeshIsVisible(pMesh);
                m_visibleBefore = visible;
            }
            appResrcSetVisible(pUnit, m_visible);
            if (pMesh) {
                gfdMeshSetCulled(pMesh, !m_visible);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 26/70 words differ
void btl::event::CutsceneCmd_Fld_objVisible::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if ((m_flg & 4) == 0)
    {
        appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)a_pPackage->m_pPackage->m_EnvironmentMajor, m_objectID, -1, -1);

        if (pUnit)
        {
            gfdMesh *pMesh = appResrcGetMesh(pUnit);
            bool bHasMesh = pMesh != NULL;

            if (bHasMesh)
            {
                m_visibleBefore = gfdMeshIsVisible(pMesh) & 1;
            }
            appResrcSetVisible(pUnit, m_visible);
            if (bHasMesh)
            {
                gfdMeshSetCulled(pMesh, m_visible == 0);
            }
        }
    }
}
#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Fld_objVisible3RunEPNS0_18CutsceneCmdPackageEf);
#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 19/32 words differ
void btl::event::CutsceneCmd_Fld_objVisible::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if ((m_flg & 4) != 0)
    {
        appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)pPackage->m_pPackage->m_EnvironmentMajor, m_objectID, -1, -1);
        if (pUnit)
        {
            appResrcSetVisible(pUnit, m_visibleBefore);
            gfdMesh *pMesh = appResrcGetMesh(pUnit);
            if (pMesh)
            {
                gfdMeshSetCulled(pMesh, m_visibleBefore == 0);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 11/29 words differ
void btl::event::CutsceneCmd_Fld_objVisible::Reset(btl::event::CutsceneCmdPackage *a_pPackage)
{
    if ((m_flg & 4) != 0) {
        appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)a_pPackage->m_pPackage->m_EnvironmentMajor, m_objectID, -1, -1);
        if (pUnit) {
            appResrcSetVisible(pUnit, m_visibleBefore);
            gfdMesh *pMesh = appResrcGetMesh(pUnit);
            if (pMesh) {
                gfdMeshSetCulled(pMesh, m_visibleBefore ? 0 : 1);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 1/30 words differ
void btl::event::CutsceneCmd_Fld_objVisible::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if ((m_flg & 4) != 0) {
        appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)pPackage->m_pPackage->m_EnvironmentMajor, m_objectID, -1, -1);
        if (pUnit) {
            appResrcSetVisible(pUnit, m_visibleBefore);
            gfdMesh *pMesh = appResrcGetMesh(pUnit);
            if (pMesh) {
                gfdMeshSetCulled(pMesh, m_visibleBefore == 0);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 1/30 words differ
void btl::event::CutsceneCmd_Fld_objVisible::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if ((m_flg & 4) != 0) {
        appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)pPackage->m_pPackage->m_EnvironmentMajor, m_objectID, -1, -1);
        if (pUnit) {
            appResrcSetVisible(pUnit, m_visibleBefore);
            gfdMesh *pMesh = appResrcGetMesh(pUnit);
            if (pMesh) {
                gfdMeshSetCulled(pMesh, m_visibleBefore == 0);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 1/30 words differ
void btl::event::CutsceneCmd_Fld_objVisible::Reset(btl::event::CutsceneCmdPackage *a_pPackage)
{
    if ((m_flg & 4) != 0) {
        appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)a_pPackage->m_pPackage->m_EnvironmentMajor, m_objectID, -1, -1);
        if (pUnit) {
            appResrcSetVisible(pUnit, m_visibleBefore);
            gfdMesh *pMesh = appResrcGetMesh(pUnit);
            if (pMesh) {
                gfdMeshSetCulled(pMesh, m_visibleBefore == 0);
            }
        }
    }
}

#else
#ifdef NON_MATCHING
// 1/30 words differ
void btl::event::CutsceneCmd_Fld_objVisible::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    if ((m_flg & 4) != 0)
    {
        appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)pPackage->m_pPackage->m_EnvironmentMajor, m_objectID, -1, -1);

        if (pUnit)
        {
            appResrcSetVisible(pUnit, m_visibleBefore);

            gfdMesh *pMesh = appResrcGetMesh(pUnit);

            if (pMesh)
            {
                gfdMeshSetCulled(pMesh, m_visibleBefore == 0);
            }
        }
    }
}
#else
INCLUDE_ASM(_ZN3btl5event26CutsceneCmd_Fld_objVisible5ResetEPNS0_18CutsceneCmdPackageE);
#endif

#endif

#endif

#endif

#endif

#endif
