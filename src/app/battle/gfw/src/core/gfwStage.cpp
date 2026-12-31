#include "include_asm.h"
#include "app/battle/gfw/src/core/gfwStage.h"
#include "app/resource/resrcApp.h"
#include "app/resource/resrcManager.h"
#include "app/battle/btlAction_types.h"

gfw::Stage::~Stage()
{
    if (m_pStage != nullptr) {
        appResrcFieldMngRemoveBulletSystem((appResrcUnit *)m_pStage);
        appResrcUnit *pUnit = (appResrcUnit *)m_pStage;
        if ((pUnit->resId & 0x3F0000000000000) == 0x30000000000000) {
            u64 stat = pUnit->stat;
            if ((stat & 0x80000) != 0) {
                appResrcDetachMesh(pUnit);
                pUnit = (appResrcUnit *)m_pStage;
                stat = pUnit->stat;
            }
            if ((stat & 0x100000) != 0) {
                appResrcDetachNode(pUnit);
                pUnit = (appResrcUnit *)m_pStage;
            }
        }
        appResrcRemove(pUnit);
    }
}

#ifdef NON_MATCHING
// 19/59 words differ
gfw::Stage *gfw::Stage::Create(u16 major, u16 minor)
{
    gfw::Stage *pStage = new gfw::Stage;
    pStage->m_ScaleX = 1.0f;
    pStage->field_2c = 1.0f;
    pStage->m_ScaleY = 1.0f;
    pStage->field_34 = 1.0f;
    pStage->m_Angle = 1.0f;
    pStage->field_3c = 1.0f;
    pStage->m_ScaleZ = 1.0f;
    pStage->field_44 = 1.0f;
    pStage->m_TintR = 1.0f;
    pStage->field_4c = 1.0f;
    pStage->m_TintG = 1.0f;
    pStage->field_54 = 1.0f;
    pStage->m_TintB = 1.0f;
    pStage->field_5c = 1.0f;
    pStage->m_TintA = 1.0f;
    pStage->field_64 = 1.0f;
    pStage->field_68 = 1.0f;
    pStage->field_6c = 1.0f;
    pStage->m_pStage = nullptr;
    pStage->m_Rot = 0;
    pStage->m_Pivot = 0;
    pStage->m_IsOn = 0;
    appResrcName *pName = appResrcGetLast((u64)minor & 0xFFF | (u64)major << 20 | 0x2C00000000000000LL);
    appResrcUnit *pUnit;
    if (pName != nullptr)
    {
        pUnit = (appResrcUnit *)pName;
        pName->nameCount++;
        appResrcObjectRelease(pUnit, 0);
    }
    else
    {
        pUnit = appResrcRequest(11, 3, ResrcGetUID(11), major, minor);
    }
    pStage->m_pStage = (gfw::Stage_8_t *)pUnit;
    return pStage;
}

#else
INCLUDE_ASM(_ZN3gfw5Stage6CreateEtt);
#endif

void gfw::Stage::Apply()
{
    appResrcUnit *pUnit = (appResrcUnit *)m_pStage;

    if ((pUnit->stat & 0x100000) == 0) {
        appResrcAttachNode(0, pUnit);
        pUnit = (appResrcUnit *)m_pStage;
    }
    if ((pUnit->stat & 0x80000) == 0) {
        appResrcAttachMeshDefault(0, pUnit, 0);
        pUnit = (appResrcUnit *)m_pStage;
    }
    appResrcFieldMngCreateBulletSystem(pUnit);
}

#ifdef NON_MATCHING
// 17/44 words differ
f32 gfw::Stage::GetNavHeight(gfw::Point3 const&point, char *pResult) const
{
    _VmathVector3 start;
    _VmathVector3 end;
    _VmathVector3 hit;

    if (m_pStage != nullptr)
    {
        f32 x = point.m_Pnt.x;
        f32 y = point.m_Pnt.y;
        f32 z = point.m_Pnt.z;
        start.x = x + 0.0f;
        start.y = y + 400.0f;
        start.z = z + 0.0f;
        end.x = x;
        end.y = y + -400.0f;
        end.z = z;
        if (appResrcFieldMngCheckRayHit((appResrcUnit *)m_pStage, &start, &end, &hit, nullptr) & 1)
        {
            if (pResult != nullptr)
            {
                *pResult = 1;
            }
            return hit.y;
        }
    }
    if (pResult != nullptr)
    {
        *pResult = 0;
    }
    return point.m_Pnt.y;
}

#else
INCLUDE_ASM(_ZNK3gfw5Stage12GetNavHeightERKNS_6Point3EPc);
#endif

INCLUDE_ASM(_ZNK3gfw5Stage19GetMatrixByHelperIDERNS_7Matrix4Ej);
void gfwStageHelperAttachChild(gfwStageEntry *pEntry, char flag)
{
    appResrcUnit *pUnit = pEntry->pUnit;

    if (pUnit == nullptr || (pUnit->stat & 1) != 0) {
        appResrcFieldVisibleSetting(pUnit, 0, flag & 1);
    }
}

INCLUDE_ASM(_ZN3gfw5Stage6UpdateEf);
