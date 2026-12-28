#include "include_asm.h"
#include "app/camp/cmpMiscSkill.h"
#include "app/camp/cmpDraw.h"
#include "target/core/src/graphics/gfdTexture.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "app/camp/cmpMisc.h"
#include "app/shared/shdPersona.h"

#ifdef NON_MATCHING
// 22/30 words differ
s64 cmpMiscTextureDelete(gfdTask *pTask)
{
    cmpMiscFullscreenTexture *work = reinterpret_cast<cmpMiscFullscreenTexture *>(pTask->workData);
    gfdTexture *pTexture = reinterpret_cast<gfdTexture *>(work->pTexture);
    if (pTexture)
    {
        if (gfdTextureCheckPrepared(pTexture))
        {
            gfdTextureReleaseInside(reinterpret_cast<gfdName *>(pTexture));
        }
        else
        {
            gfdTaskStartCore(nullptr, "CMP_MISC_TEXTURE_DEL", 16, 0, 0, 0, reinterpret_cast<s32 (*)(gfdTask *, f32)>(cmpMiscTextureLoadWait), nullptr, nullptr, pTexture, nullptr);
        }
        work->pTexture = 0;
    }
    gfdMemFree(work);
}

#else
INCLUDE_ASM(cmpMiscTextureDelete);
#endif

void cmpMiscDrawFullscreenTexture(s64 a0, cmpMiscFullscreenTexture *pTexture)
{
    cmpDrawResetStateCurrentPrio();
    if (pTexture->pTexture)
    {
        cmpDrawTextureFillBlend(-1, reinterpret_cast<gfdTexture *>(pTexture->pTexture), 0.0f, 0.0f, 0.0f, 1280.0f, 720.0f, 1.0f, 1.0f, 0.0f);
    }
}

INCLUDE_ASM(_ZN15gameSkillSelect7ForwardEv);
INCLUDE_ASM(_ZN15gameSkillSelect12GetTexHandleEv);
void cmpMiscNop(s64)
{
}

INCLUDE_ASM(cmpMiscSkillAddExHandleRelease);
INCLUDE_ASM(cmpMiscSkillAddExHandleDestroy);
INCLUDE_ASM(cmpMiscGetSkillAddExTaskType);
INCLUDE_ASM(cmpMiscStableSortU16);
INCLUDE_ASM(cmpMiscSortU16ToBuffer);
INCLUDE_ASM(cmpMiscMergeU16InPlace);
