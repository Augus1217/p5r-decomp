#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Fld_HDR_lerp.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"
#include "app/battle/gfw/src/core/gfwScene.h"
#include "app/battle/gfw/src/core/gfwStage.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/resource/resrcApp.h"
#include "app/field/fldMisc.h"
#include "lib/nn/gfx/detail.h"

#ifdef NON_MATCHING
// 13/20 words differ
btl::event::CutsceneCmd_Fld_HDR_lerp::CutsceneCmd_Fld_HDR_lerp()
{
    m_Start = 0;
    m_type = 83;
    m_fBase = 0.0f;
    m_fFrom = 0.0f;
    m_fValue = 0.0f;
    m_fTo = 0.0f;
    m_End = 0;
    m_Enable = 0;
}

#else
#ifdef NON_MATCHING
// 13/20 words differ
btl::event::CutsceneCmd_Fld_HDR_lerp::CutsceneCmd_Fld_HDR_lerp()
{
    m_type = 83;
    m_Start = 0;
    m_fBase = 0.0f;
    m_fFrom = 0.0f;
    m_fValue = 0.0f;
    m_fTo = 0.0f;
    m_End = 0;
    m_Enable = 0;
}
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Fld_HDR_lerpC1Ev);
#endif

#endif

#ifdef NON_MATCHING
// 33/49 words differ
btl::event::CutsceneCmd_Fld_HDR_lerp::~CutsceneCmd_Fld_HDR_lerp()
{
}

#else
btl::event::CutsceneCmd_Fld_HDR_lerp::~CutsceneCmd_Fld_HDR_lerp()
{
}

#endif

#ifdef NON_MATCHING
// 34/50 words differ
// D0 is emitted with the D1 definition
#else
// emitted with the D1 definition
#endif

#ifdef NON_MATCHING
// 2/69 words differ
void btl::event::CutsceneCmd_Fld_HDR_lerp::Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader)
{
    f32 value;
    f32 to;
    f32 end;

    ReadBaseData(a_pData);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &value, 4, 1);
    if (value > -0.0001f && value < 0.0001f)
    {
        value = 0.0f;
    }
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &to, 4, 1);
    if (to > -0.0001f && to < 0.0001f)
    {
        to = 0.0f;
    }
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &end, 4, 1);
    if (end > -0.0001f && end < 0.0001f)
    {
        end = 0.0f;
    }
    m_fTo = to;
    m_fValue = value;
    m_End = *(s32 *)&end;
}

#else
#ifdef NON_MATCHING
// 6/69 words differ
void btl::event::CutsceneCmd_Fld_HDR_lerp::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    f32 value;
    f32 to;
    union
    {
        f32 f;
        s32 i;
    } end;

    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &value, 4, 1);
    if (value > -0.0001f && value < 0.0001f)
    {
        value = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &to, 4, 1);
    if (to > -0.0001f && to < 0.0001f)
    {
        to = 0.0f;
    }
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &end.f, 4, 1);
    if (end.f > -0.0001f && end.f < 0.0001f)
    {
        end.f = 0.0f;
    }
    m_fValue = value;
    m_fTo = to;
    m_End = end.i;
}

#else
#ifdef NON_MATCHING
// 3/69 words differ
void btl::event::CutsceneCmd_Fld_HDR_lerp::Read(void *&a_pData, btl::event::CutsceneDataHeader const*a_pHeader)
{
    f32 value;
    f32 to;
    s32 end;

    ReadBaseData(a_pData);
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &value, 4, 1);
    if (value > -0.0001f && value < 0.0001f)
    {
        value = 0.0f;
    }
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &to, 4, 1);
    if (to > -0.0001f && to < 0.0001f)
    {
        to = 0.0f;
    }
    CutsceneDataReader::ReadEndianAdjust32(a_pData, &end, 4, 1);
    f32 endF = *(f32 *)&end;
    if (endF > -0.0001f && endF < 0.0001f)
    {
        end = 0;
    }
    m_fValue = value;
    m_fTo = to;
    m_End = end;
}
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Fld_HDR_lerp4ReadERPvPKNS0_18CutsceneDataHeaderE);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 213/225 words differ
void btl::event::CutsceneCmd_Fld_HDR_lerp::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    if (!(m_flg & 4))
    {
        m_Enable = 0;
        if (appResrcGetTranslateNode(a_pPackage->m_pResrcUnit))
        {
            m_Enable = 1;
            appResrcVec32 *pNode = appResrcGetTranslateNode(a_pPackage->m_pResrcUnit);
            m_fBase = pNode->x;
            m_fFrom = pNode->y;
            *(f32 *)&m_Start = pNode->z;
        }
    }
    f32 rate = 1.0f;
    if (m_Enable && m_fLife != 0.0f)
    {
        f32 t = a_fElapsedTime / m_fLife;
        if (t < 0.0f)
        {
            rate = 0.0f;
        }
        else
        {
            rate = t < 1.0f ? t : 1.0f;
        }
    }
    f32 dx = m_fValue - m_fBase;
    f32 dz = *(f32 *)&m_End - *(f32 *)&m_Start;
    f32 dy = m_fTo - m_fFrom;
    f32 half = j_atan2f_got(dx, dz) * 0.5f;
    _VmathQuat quat;
    quat.x = 0.0f;
    quat.y = j_sinf_got(half);
    quat.z = 0.0f;
    quat.w = j_cosf_got(half);
    gfw::Point3 point;
    point.m_Pnt.x = rate * dx + m_fBase;
    point.m_Pnt.y = rate * dy + m_fFrom;
    point.m_Pnt.z = rate * dz + *(f32 *)&m_Start;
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
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Fld_HDR_lerp3RunEPNS0_18CutsceneCmdPackageEf);
#endif

void btl::event::CutsceneCmd_Fld_HDR_lerp::Reset(btl::event::CutsceneCmdPackage*)
{
}
