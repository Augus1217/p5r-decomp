#include "include_asm.h"
#include "app/battle/gfw/src/core/gfwStage.h"
#include "app/resource/resrcApp.h"

#ifdef NON_MATCHING
// 2/31 words differ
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
#else
INCLUDE_ASM(_ZN3gfw5StageD1Ev);
#endif

#ifdef NON_MATCHING
// 3/30 words differ
// emitted with the D1 definition
#else
INCLUDE_ASM(_ZN3gfw5StageD0Ev);
#endif

INCLUDE_ASM(_ZN3gfw5Stage6CreateEtt);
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

INCLUDE_ASM(_ZNK3gfw5Stage12GetNavHeightERKNS_6Point3EPc);
INCLUDE_ASM(_ZNK3gfw5Stage19GetMatrixByHelperIDERNS_7Matrix4Ej);
void gfwStageHelperAttachChild(gfwStageEntry *pEntry, char flag)
{
    appResrcUnit *pUnit = (appResrcUnit *)pEntry->pUnit;

    if (pUnit == nullptr || (pUnit->stat & 1) != 0) {
        appResrcFieldVisibleSetting(pUnit, 0, flag & 1);
    }
}

INCLUDE_ASM(_ZN3gfw5Stage6UpdateEf);
