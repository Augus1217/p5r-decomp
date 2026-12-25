#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_padRumble_L.h"
#include "app/graphics/fade/fade.h"
#include "app/pad/padRumble.h"
#include "app/resource/resrcApp.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "app/resource/resrcManager.h"
#include "app/battle/gfw/src/core/gfwScene.h"
#include "app/battle/gfw/src/core/gfwStage.h"
#include "lib/nn/gfx/detail.h"
#include "app/battle/gfw/src/system/gfwMemory.h"
#include "app/battle/gfw/src/core/gfwCamera.h"

void btl::event::CutsceneCmd_Fld_objPos::Read(void *&a_pData, btl::event::CutsceneDataHeader const *a_pHeader)
{
    f32 x;
    f32 y;
    f32 z;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &x, 4, 1);
    if (x > -0.0001f && x < 0.0001f)
    {
        x = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &y, 4, 1);
    if (y > -0.0001f && y < 0.0001f)
    {
        y = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &z, 4, 1);
    if (z > -0.0001f && z < 0.0001f)
    {
        z = 0.0f;
    }
    m_PosY = y;
    m_PosX = x;
    m_PosZ = z;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_Time, 4, 1);
    if (m_Time > -0.0001f && m_Time < 0.0001f)
    {
        m_Time = 0.0f;
    }
}

#ifdef NON_MATCHING
// 97/190 words differ
void btl::event::CutsceneCmd_Fld_objPos::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if (m_flg & 4)
    {
        return;
    }
    f32 half = m_Time * 0.017453f * 0.5f;
    _VmathQuat quat;
    quat.x = 0.0f;
    quat.y = j_sinf_got(half);
    quat.z = 0.0f;
    quat.w = j_cosf_got(half);
    gfw::Point3 point;
    point.m_Pnt.x = m_PosX;
    point.m_Pnt.y = m_PosY;
    point.m_Pnt.z = m_PosZ;
    if (m_flg & 0x8000)
    {
        gfw::SmartPointer<gfw::Scene> spScene = a_pPackage->m_pPackage->m_spScene;
        gfw::SmartPointer<gfw::Stage> spStage = spScene->m_spStage;
        point.m_Pnt.y = spStage->GetNavHeight(point, nullptr);
    }
    if (a_pPackage->m_pResrcUnit)
    {
        if (!a_pPackage->m_bAttached)
        {
            appResrcAttachMeshDefault(0, a_pPackage->m_pResrcUnit, 0);
            appResrcAttachNode(0, a_pPackage->m_pResrcUnit);
            a_pPackage->m_bAttached = 1;
        }
        appResrcSetTranslateNode(a_pPackage->m_pResrcUnit, reinterpret_cast<_VmathVector3 *>(&point));
        if (a_pPackage->m_pResrcUnit)
        {
            if (!a_pPackage->m_bAttached)
            {
                appResrcAttachMeshDefault(0, a_pPackage->m_pResrcUnit, 0);
                appResrcAttachNode(0, a_pPackage->m_pResrcUnit);
                a_pPackage->m_bAttached = 1;
            }
            appResrcSetRotateNode(a_pPackage->m_pResrcUnit, &quat);
        }
    }
}
#else
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Fld_objPos3RunEPNS0_18CutsceneCmdPackageEf);
#endif

void btl::event::CutsceneCmd_Fld_objPos::Reset(btl::event::CutsceneCmdPackage*)
{
}

#ifdef NON_MATCHING
// 2/14 words differ
btl::event::CutsceneCmd_Fld_objLoad::CutsceneCmd_Fld_objLoad()
{
    m_type = 81;
}

#else
btl::event::CutsceneCmd_Fld_objLoad::CutsceneCmd_Fld_objLoad()
{
    m_type = 81;
}

#endif

#ifdef NON_MATCHING
// 33/49 words differ
btl::event::CutsceneCmd_Fld_objLoad::~CutsceneCmd_Fld_objLoad()
{
}

#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Fld_objLoadD1Ev);
#endif

#ifdef NON_MATCHING
// 1/1 words differ
// D0 is emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Fld_objLoadD0Ev);
#endif

void btl::event::CutsceneCmd_Fld_objLoad::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(a_pData);
}

#ifdef NON_MATCHING
// 20/31 words differ
s64 btl::event::CutsceneCmd_Fld_objLoad::Load()
{
    btl::event::CutsceneCmdPackage *pPackage = m_pPackage;
    if (pPackage->m_pResrcUnit == nullptr)
    {
        pPackage->m_pResrcUnit = appResrcRequestForm(2, 2, ResrcGetUID(2), 100, 51, 1);
        appResrcModelSetLoadedFlag(pPackage->m_pResrcUnit);
        appResrcModelSetupAnimation(pPackage->m_pResrcUnit, 51, -1, -1);
    }
    return 0;
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Fld_objLoad4LoadEv);
#endif

#ifdef NON_MATCHING
// 2/40 words differ
bool btl::event::CutsceneCmd_Fld_objLoad::IsReady() const
{
    appResrcUnit *pRes = m_pPackage->m_pResrcUnit;
    if ((pRes->stat & 1) == 0)
    {
        return false;
    }
    gfdMesh *pMesh = appResrcGetMesh(pRes);
    if (pMesh)
    {
        gfdMeshClearGeometryFlags(pMesh, 0x2000000);
        gfdMeshSetStencilTestEnable(pMesh, true);
        gfdMeshSetStencilOp(pMesh, 0, 0, 2);
        gfdMeshSetStencilFunc(pMesh, 7, 102, 255);
    }
    return true;
}

#else
#ifdef NON_MATCHING
// 2/40 words differ
bool btl::event::CutsceneCmd_Fld_objLoad::IsReady() const
{
    appResrcUnit *pRes = m_pPackage->m_pResrcUnit;
    if ((pRes->stat & 1) == 0)
    {
        return false;
    }
    gfdMesh *pMesh = appResrcGetMesh(pRes);
    if (pMesh)
    {
        gfdMeshClearGeometryFlags(pMesh, 0x2000000);
        gfdMeshSetStencilTestEnable(pMesh, true);
        gfdMeshSetStencilOp(pMesh, 0, 0, 2);
        gfdMeshSetStencilFunc(pMesh, 7, 102, 255);
    }
    return true;
}
#else
INCLUDE_ASM(_ZNK3btl5event23CutsceneCmd_Fld_objLoad7IsReadyEv);
#endif

#endif

void btl::event::CutsceneCmd_Fld_objLoad::Reset(btl::event::CutsceneCmdPackage *a0)
{
    appResrcUnit *pRes = a0->m_pResrcUnit;
    if (pRes)
    {
        btl::event::CutsceneCmdPackage_8_t *pView = (btl::event::CutsceneCmdPackage_8_t *)a0;
        if (pView->m_bAttached)
        {
            appResrcDetachMesh(pRes);
            pRes = a0->m_pResrcUnit;
            pView->m_bAttached = 0;
        }
        appResrcRemove(pRes);
        a0->m_pResrcUnit = nullptr;
    }
}

void btl::event::CutsceneCmd_Fld_objLoad::Run(btl::event::CutsceneCmdPackage*, float)
{
}

#ifdef NON_MATCHING
// 11/19 words differ
btl::event::CutsceneCmd_Env_fadeOut::CutsceneCmd_Env_fadeOut()
{
    m_FadeMode = 0;
    m_FadeTime = 10;
    m_type = 96;
    m_FadeFlag = 1;
}

#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Env_fadeOutC1Ev);
#endif

#ifdef NON_MATCHING
// 33/49 words differ
btl::event::CutsceneCmd_Env_fadeOut::~CutsceneCmd_Env_fadeOut()
{
}

#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Env_fadeOutD1Ev);
#endif

#ifdef NON_MATCHING
// 1/1 words differ
// D0 is emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Env_fadeOutD0Ev);
#endif

#ifdef NON_MATCHING
// 4/31 words differ
void btl::event::CutsceneCmd_Env_fadeOut::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    u8 flag;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_FadeMode, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_FadeTime, 4, 1);
    btl::event::CutsceneDataReader::Read8BitData(a_pData, &flag, 1, 1);
    m_FadeFlag = flag;
}
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Env_fadeOut4ReadERPvPKNS0_18CutsceneDataHeaderE);
#endif

void btl::event::CutsceneCmd_Env_fadeOut::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if ((m_flg & 4) == 0)
    {
        RequestFadeOut(m_FadeMode, m_FadeTime);
        a_pPackage->m_IsFinished = m_FadeFlag;
    }
}

void btl::event::CutsceneCmd_Env_fadeOut::Reset(btl::event::CutsceneCmdPackage *a0)
{
    RequestFadeIn(m_FadeMode, 2);
}

btl::event::CutsceneCmd_padRumble_L::CutsceneCmd_padRumble_L()
{
    m_type = 68;
    m_nPower = 0;
    m_nOnceFrame = 0;
    m_nOnceWait = 0;
    m_nRumbleNum = 0;
    m_bRumbleEnable = false;
}

#ifdef NON_MATCHING
// 33/49 words differ
btl::event::CutsceneCmd_padRumble_L::~CutsceneCmd_padRumble_L()
{
}

#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_padRumble_LD1Ev);
#endif

#ifdef NON_MATCHING
// 1/1 words differ
// D0 is emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_padRumble_LD0Ev);
#endif

void btlCutsceneCmdLoadQuadParams(void **a1, void **a2)
{
    btl::event::CutsceneCmd_padRumble_L *pCmd = reinterpret_cast<btl::event::CutsceneCmd_padRumble_L *>(a1);
    void *&rData = *a2;
    pCmd->ReadBaseData(rData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(rData, &pCmd->m_nPower, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(rData, &pCmd->m_nOnceFrame, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(rData, &pCmd->m_nOnceWait, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(rData, &pCmd->m_nRumbleNum, 4, 1);
}

void btl::event::CutsceneCmd_padRumble_L::Run()
{
    if ((m_flg & 4) == 0)
    {
        padRumbleStartL(0, m_nPower, m_nOnceFrame, m_nOnceWait, m_nRumbleNum, (s32)__builtin_ceilf(m_fLife * 30.0f));
    }
}

void btl::event::CutsceneCmd_padRumble_L::Reset(btl::event::CutsceneCmdPackage *a0)
{
    padRumbleStopS(0);
}
