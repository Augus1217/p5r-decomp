#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Fld_objColor.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/gfdMesh.h"
#include "target/core/src/utility/gfdMisc.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "lib/nn/gfx/detail.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

#ifdef NON_MATCHING
// 2/16 words differ
btl::event::CutsceneCmd_Fld_objColor::CutsceneCmd_Fld_objColor()
{
    m_type = 87;
    m_ColorR = 0;
    m_ColorG = 0;
    m_ColorB = 0;
    m_ColorA = 0;
    m_EndColorR = 0;
    m_EndColorG = 0;
    m_EndColorB = 0;
    m_EndColorA = 0;
    m_Mode = 0;
}

#else
#ifdef NON_MATCHING
// 2/16 words differ
btl::event::CutsceneCmd_Fld_objColor::CutsceneCmd_Fld_objColor()
{
    m_Mode = 0;
    m_ColorR = 0;
    m_ColorG = 0;
    m_ColorB = 0;
    m_ColorA = 0;
    m_EndColorR = 0;
    m_EndColorG = 0;
    m_EndColorB = 0;
    m_EndColorA = 0;
    m_type = 87;
}
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Fld_objColorC1Ev);
#endif

#endif

#ifdef NON_MATCHING
// 33/49 words differ
btl::event::CutsceneCmd_Fld_objColor::~CutsceneCmd_Fld_objColor()
{
}

#else
btl::event::CutsceneCmd_Fld_objColor::~CutsceneCmd_Fld_objColor()
{
}

#endif

#ifdef NON_MATCHING
// 34/50 words differ
// D0 is emitted with the D1 definition
#else
// emitted with the D1 definition
#endif

void btl::event::CutsceneCmd_Fld_objColor::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(a_pData);
    u32 color;
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &color, 4, 1);
    gfdUInt32ToRGBA(color, reinterpret_cast<gfdRGBA *>(&m_ColorR));
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_Mode, 4, 1);
}

#ifdef NON_MATCHING
// 45/132 words differ
void btl::event::CutsceneCmd_Fld_objColor::Run(btl::event::CutsceneCmdPackage *pPackage, f32 time)
{
    gfdRGBAFloat color = {};
    if ((m_flg & 4) == 0)
    {
        m_EndColorR = -1;
        m_EndColorG = -1;
        m_EndColorB = -1;
        m_EndColorA = -1;
    }
    f32 t = 1.0f;
    if (m_fLife != 0.0f)
    {
        t = time / m_fLife;
    }
    f32 r = t < 1.0f ? t : 1.0f;
    if (t < 0.0f)
    {
        r = 0.0f;
    }
    r = r > 0.0f ? r : 0.0f;
    switch (m_Mode)
    {
    case 0:
        r = r * r;
        break;
    case 1:
        r = 1.0f - (1.0f - r) * (1.0f - r);
        break;
    case 3:
        r = (j_sinf_got(r * 3.14159265f + -1.57079633f) + 1.0f) * 0.5f;
        break;
    case 4:
    {
        f32 s = (j_sinf_got(r * 3.14159265f + -1.57079633f) + 1.0f) * 0.5f;
        f32 u = (s < 1.0f ? s : 1.0f) * 3.14159265f + -1.57079633f;
        if (s < 0.0f)
        {
            u = -1.57079633f;
        }
        r = (j_sinf_got(u) + 1.0f) * 0.5f;
        break;
    }
    default:
        break;
    }
    f32 endR = (u8)m_EndColorR / 255.0f;
    f32 endG = (u8)m_EndColorG / 255.0f;
    f32 endB = (u8)m_EndColorB / 255.0f;
    f32 endA = (u8)m_EndColorA / 255.0f;
    color.r = endR + r * ((u8)m_ColorR / 255.0f - endR);
    color.g = endG + r * ((u8)m_ColorG / 255.0f - endG);
    color.b = endB + r * ((u8)m_ColorB / 255.0f - endB);
    color.a = endA + r * ((u8)m_ColorA / 255.0f - endA);
    gfdMesh *pMesh;
    if (pPackage->m_pResrcUnit)
    {
        pMesh = appResrcGetMesh(pPackage->m_pResrcUnit);
    }
    else
    {
        pMesh = nullptr;
    }
    gfdMeshSetMaterialColor(pMesh, gfdRGBAFloatToUInt32(&color));
}

#else
#ifdef NON_MATCHING
// 45/132 words differ
void btl::event::CutsceneCmd_Fld_objColor::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    gfdRGBAFloat color = {};
    if ((m_flg & 4) == 0)
    {
        m_EndColorR = -1;
        m_EndColorG = -1;
        m_EndColorB = -1;
        m_EndColorA = -1;
    }
    f32 t = 1.0f;
    if (m_fLife != 0.0f)
    {
        t = a_fElapsedTime / m_fLife;
    }
    f32 r = __builtin_fminf(t, 1.0f);
    if (t < 0.0f)
    {
        r = 0.0f;
    }
    r = __builtin_fmaxf(r, 0.0f);
    switch (m_Mode)
    {
    case 0:
        r = r * r;
        break;
    case 1:
        r = 1.0f - (1.0f - r) * (1.0f - r);
        break;
    case 3:
        r = (j_sinf_got(r * 3.14159265f + -1.57079633f) + 1.0f) * 0.5f;
        break;
    case 4:
    {
        f32 s = (j_sinf_got(r * 3.14159265f + -1.57079633f) + 1.0f) * 0.5f;
        f32 u = (s < 1.0f ? s : 1.0f) * 3.14159265f + -1.57079633f;
        if (s < 0.0f)
        {
            u = -1.57079633f;
        }
        r = (j_sinf_got(u) + 1.0f) * 0.5f;
        break;
    }
    default:
        break;
    }
    f32 endR = (u8)m_EndColorR / 255.0f;
    f32 endG = (u8)m_EndColorG / 255.0f;
    f32 endB = (u8)m_EndColorB / 255.0f;
    f32 endA = (u8)m_EndColorA / 255.0f;
    color.r = endR + r * ((u8)m_ColorR / 255.0f - endR);
    color.g = endG + r * ((u8)m_ColorG / 255.0f - endG);
    color.b = endB + r * ((u8)m_ColorB / 255.0f - endB);
    color.a = endA + r * ((u8)m_ColorA / 255.0f - endA);
    gfdMesh *pMesh;
    if (a_pPackage->m_pResrcUnit)
    {
        pMesh = appResrcGetMesh(a_pPackage->m_pResrcUnit);
    }
    else
    {
        pMesh = nullptr;
    }
    gfdMeshSetMaterialColor(pMesh, gfdRGBAFloatToUInt32(&color));
}

#else
#ifdef NON_MATCHING
// 37/132 words differ
void btl::event::CutsceneCmd_Fld_objColor::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    gfdRGBAFloat color = {};
    if ((m_flg & 4) == 0)
    {
        m_EndColorR = -1;
        m_EndColorG = -1;
        m_EndColorB = -1;
        m_EndColorA = -1;
    }
    f32 t = 1.0f;
    if (m_fLife != 0.0f)
    {
        t = a_fElapsedTime / m_fLife;
    }
    f32 r = t > 1.0f ? 1.0f : t;
    if (t < 0.0f)
    {
        r = 0.0f;
    }
    r = r < 0.0f ? 0.0f : r;
    switch (m_Mode)
    {
    case 0:
        r = r * r;
        break;
    case 1:
        r = 1.0f - (1.0f - r) * (1.0f - r);
        break;
    case 3:
        r = (j_sinf_got(r * 3.14159265f + -1.57079633f) + 1.0f) * 0.5f;
        break;
    case 4:
    {
        f32 s = (j_sinf_got(r * 3.14159265f + -1.57079633f) + 1.0f) * 0.5f;
        f32 u = (s > 1.0f ? 1.0f : s) * 3.14159265f + -1.57079633f;
        if (s < 0.0f)
        {
            u = -1.57079633f;
        }
        r = (j_sinf_got(u) + 1.0f) * 0.5f;
        break;
    }
    default:
        break;
    }
    f32 startR = (u8)m_ColorR / 255.0f;
    f32 startG = (u8)m_ColorG / 255.0f;
    f32 startB = (u8)m_ColorB / 255.0f;
    f32 startA = (u8)m_ColorA / 255.0f;
    f32 endR = (u8)m_EndColorR / 255.0f;
    f32 endG = (u8)m_EndColorG / 255.0f;
    f32 endB = (u8)m_EndColorB / 255.0f;
    f32 endA = (u8)m_EndColorA / 255.0f;
    color.r = endR + r * (startR - endR);
    color.g = endG + r * (startG - endG);
    color.b = endB + r * (startB - endB);
    color.a = endA + r * (startA - endA);
    gfdMesh *pMesh;
    if (a_pPackage->m_pResrcUnit)
    {
        pMesh = appResrcGetMesh(a_pPackage->m_pResrcUnit);
    }
    else
    {
        pMesh = nullptr;
    }
    gfdMeshSetMaterialColor(pMesh, gfdRGBAFloatToUInt32(&color));
}

#else
#ifdef NON_MATCHING
// 40/132 words differ
void btl::event::CutsceneCmd_Fld_objColor::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    gfdRGBAFloat color = {};
    if ((m_flg & 4) == 0)
    {
        m_EndColorR = -1;
        m_EndColorG = -1;
        m_EndColorB = -1;
        m_EndColorA = -1;
    }
    f32 t = 1.0f;
    if (m_fLife != 0.0f)
    {
        t = a_fElapsedTime / m_fLife;
    }
    f32 r = (t < 1.0f ? t : 1.0f);
    if (t < 0.0f)
    {
        r = 0.0f;
    }
    r = (r > 0.0f ? r : 0.0f);
    switch (m_Mode)
    {
    case 0:
        r = r * r;
        break;
    case 1:
        r = 1.0f - (1.0f - r) * (1.0f - r);
        break;
    case 3:
        r = (j_sinf_got(r * 3.14159265f + -1.57079633f) + 1.0f) * 0.5f;
        break;
    case 4:
    {
        f32 s = (j_sinf_got(r * 3.14159265f + -1.57079633f) + 1.0f) * 0.5f;
        f32 u = (s < 1.0f ? s : 1.0f) * 3.14159265f + -1.57079633f;
        if (s < 0.0f)
        {
            u = -1.57079633f;
        }
        r = (j_sinf_got(u) + 1.0f) * 0.5f;
        break;
    }
    default:
        break;
    }
    u8 colorR = m_ColorR;
    u8 colorG = m_ColorG;
    u8 colorB = m_ColorB;
    u8 colorA = m_ColorA;
    u8 endColorR = m_EndColorR;
    u8 endColorG = m_EndColorG;
    u8 endColorB = m_EndColorB;
    u8 endColorA = m_EndColorA;
    f32 startR = colorR / 255.0f;
    f32 startG = colorG / 255.0f;
    f32 startB = colorB / 255.0f;
    f32 startA = colorA / 255.0f;
    f32 endR = endColorR / 255.0f;
    f32 endG = endColorG / 255.0f;
    f32 endB = endColorB / 255.0f;
    f32 endA = endColorA / 255.0f;
    color.r = endR + r * (startR - endR);
    color.g = endG + r * (startG - endG);
    color.b = endB + r * (startB - endB);
    color.a = endA + r * (startA - endA);
    gfdMesh *pMesh = nullptr;
    if (a_pPackage->m_pResrcUnit)
    {
        pMesh = appResrcGetMesh(a_pPackage->m_pResrcUnit);
    }
    gfdMeshSetMaterialColor(pMesh, gfdRGBAFloatToUInt32(&color));
}
#else
INCLUDE_ASM(_ZN3btl5event24CutsceneCmd_Fld_objColor3RunEPNS0_18CutsceneCmdPackageEf);
#endif

#endif

#endif

#endif

void btl::event::CutsceneCmd_Fld_objColor::Reset(btl::event::CutsceneCmdPackage *pPackage)
{
    gfdMesh *pMesh;
    if (pPackage->m_pResrcUnit)
    {
        pMesh = appResrcGetMesh(pPackage->m_pResrcUnit);
    }
    else
    {
        pMesh = nullptr;
    }
    gfdMeshSetMaterialColor(pMesh, gfdRGBAToUInt32((gfdRGBA *)&m_EndColorR));
}
