#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Fld_objRot.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Unit_Anim.h"
#include "app/resource/resrcApp.h"
#include "lib/nn/gfx/detail.h"
#include "app/field/fldMisc.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Env_blur.h"

btl::event::CutsceneCmd_Fld_objRot::CutsceneCmd_Fld_objRot()
{
    m_type = 74;
    m_objectID = 0;
    m_rotDeg = 1.0f;
    m_flg |= 8;
}

#ifdef NON_MATCHING
// 1/1 words differ
btl::event::CutsceneCmd_Fld_objRot::~CutsceneCmd_Fld_objRot()
{
}

#else
#ifdef NON_MATCHING
// 33/49 words differ
btl::event::CutsceneCmd_Fld_objRot::~CutsceneCmd_Fld_objRot()
{
}
#else
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Fld_objRotD1Ev);
#endif

#endif

#ifdef NON_MATCHING
// 1/1 words differ
// D0 is emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Fld_objRotD0Ev);
#endif

void btl::event::CutsceneCmd_Fld_objRot::Read(void *&a_pData, const btl::event::CutsceneDataHeader *a_pHeader)
{
    ReadBaseData(a_pData);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_objectID, 4, 1);
    btl::event::CutsceneDataReader::ReadEndianAdjust32(a_pData, &m_rotDeg, 4, 1);
}

#ifdef NON_MATCHING
// 109/109 words differ
void btl::event::CutsceneCmd_Fld_objRot::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)a_pPackage->m_pPackage->m_EnvironmentMajor, m_objectID, -1, -1);
    if (pUnit)
    {
        if ((m_flg & 4) == 0)
        {
            appResrcVec4 *pCur = appResrcGetRotateNode(pUnit);
            m_quatBefore.m_Quat.x = pCur->x;
            m_quatBefore.m_Quat.y = pCur->y;
            m_quatBefore.m_Quat.z = pCur->z;
            m_quatBefore.m_Quat.w = pCur->w;
        }
        f32 t = a_fElapsedTime / m_fLife;
        if (m_fLife == 0.0f)
        {
            t = 1.0f;
        }
        f32 half = m_rotDeg * 0.017453292f * 0.5f;
        f32 s = j_sinf_got(half);
        f32 c = j_cosf_got(half);
        _VmathQuat target;
        target.x = 0.0f;
        target.y = s;
        target.z = 0.0f;
        target.w = c;
        f32 bx = m_quatBefore.m_Quat.x;
        f32 by = m_quatBefore.m_Quat.y;
        f32 bz = m_quatBefore.m_Quat.z;
        f32 bw = m_quatBefore.m_Quat.w;
        f32 dot = c * bw + (bz * 0.0f + (bx * 0.0f + s * by));
        if (dot < 0.0f)
        {
            dot = -dot;
            bx = -bx;
            by = -by;
            bz = -bz;
            bw = -bw;
        }
        f32 k0 = 1.0f - t;
        f32 k1 = t;
        if (dot < 0.999f)
        {
            f32 angle = j_acosf_got(dot);
            f32 inv = 1.0f / j_sinf_got(angle);
            k0 = j_sinf_got((1.0f - t) * angle) * inv;
            k1 = inv * j_sinf_got(t * angle);
        }
        _VmathQuat result;
        result.x = k1 * 0.0f + bx * k0;
        result.y = s * k1 + by * k0;
        result.z = k1 * 0.0f + bz * k0;
        result.w = c * k1 + bw * k0;
        appResrcSetRotateNode(pUnit, &result);
    }
}

#else
#ifdef NON_MATCHING
// 109/109 words differ
void btl::event::CutsceneCmd_Fld_objRot::Run(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)a_pPackage->m_pPackage->m_EnvironmentMajor, m_objectID, -1, -1);
    if (pUnit)
    {
        if ((m_flg & 4) == 0)
        {
            appResrcVec4 *pCur = appResrcGetRotateNode(pUnit);
            m_quatBefore.m_Quat.x = pCur->x;
            m_quatBefore.m_Quat.y = pCur->y;
            m_quatBefore.m_Quat.z = pCur->z;
            m_quatBefore.m_Quat.w = pCur->w;
        }
        f32 t = a_fElapsedTime / m_fLife;
        if (m_fLife == 0.0f)
        {
            t = 1.0f;
        }
        f32 half = m_rotDeg * 0.017453292f * 0.5f;
        f32 s = j_sinf_got(half);
        f32 c = j_cosf_got(half);
        _VmathQuat q;
        q.x = 0.0f;
        q.y = s;
        q.z = 0.0f;
        q.w = c;
        f32 bx = m_quatBefore.m_Quat.x;
        f32 by = m_quatBefore.m_Quat.y;
        f32 bz = m_quatBefore.m_Quat.z;
        f32 bw = m_quatBefore.m_Quat.w;
        f32 dot = c * bw + (bz * 0.0f + (bx * 0.0f + s * by));
        if (dot < 0.0f)
        {
            dot = -dot;
            bx = -bx;
            by = -by;
            bz = -bz;
            bw = -bw;
        }
        f32 k0;
        f32 k1;
        if (dot >= 0.999f)
        {
            k0 = 1.0f - t;
            k1 = t;
        }
        else
        {
            f32 angle = j_acosf_got(dot);
            f32 inv = 1.0f / j_sinf_got(angle);
            k0 = j_sinf_got((1.0f - t) * angle) * inv;
            k1 = inv * j_sinf_got(t * angle);
        }
        q.x = k1 * 0.0f + bx * k0;
        q.y = s * k1 + by * k0;
        q.z = k1 * 0.0f + bz * k0;
        q.w = c * k1 + bw * k0;
        appResrcSetRotateNode(pUnit, &q);
    }
}
#else
INCLUDE_ASM(_ZN3btl5event22CutsceneCmd_Fld_objRot3RunEPNS0_18CutsceneCmdPackageEf);
#endif

#endif

void btl::event::CutsceneCmd_Fld_objRot::Reset(btl::event::CutsceneCmdPackage *a0)
{
    if ((m_flg & 4) != 0)
    {
        appResrcUnit *pUnit = appResrcSearchCustom(13, -1, (u16)a0->m_pPackage->m_EnvironmentMajor, m_objectID, -1, -1);
        if (pUnit)
        {
            appResrcSetRotateNode(pUnit, (_VmathQuat *)&m_quatBefore);
        }
    }
}
