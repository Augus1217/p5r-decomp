#include "include_asm.h"
#include "app/facility/fclRootSentinel.h"
#include "app/shared/shdPersona.h"
#include "app/utility/utlTableInfo.h"
#include "app/facility/fclCombine.h"
#include "app/facility/combine/fclCmbRootSprite.h"
#include "target/ps3/src/device/gfdDeviceRenderScreen.h"

INCLUDE_ASM(fclDrawSetRenderState);
#ifdef NON_MATCHING
// 3/34 words differ
void fclCmbFadeDraw(long double a0, s64 a1, fclCmbFadeParam *pCmbFadeParam)
{
    s32 alpha = (s32)((pCmbFadeParam->posZ * 255.0f) * pCmbFadeParam->posY);
    if (alpha >= 1)
    {
        f32 width = (f32)gfdDeviceRenderGetScreenWidth();
        f32 height = (f32)gfdDeviceRenderGetScreenHeight();
        fclCmbRectDraw(alpha, alpha, alpha, alpha, 1, 0x56, 0.0f, 0.0f, 0.0f, width, height);
    }
}

#else
INCLUDE_ASM(fclCmbFadeDraw);
#endif

INCLUDE_ASM(fclDrawEasedSprite);
INCLUDE_ASM(fclDrawSpriteMesh);
fclRootSentinel::fclRootSentinel(s64 a0)
{
    m_pTarget = reinterpret_cast<fclRootSentinelTarget *>(a0);
    pRefA = nullptr;
    pRefB = nullptr;
}

inline void fclRootSentinel::operator delete(void *p)
{
    auto *pOwner = static_cast<fclRootSentinel *>(p)->m_pTarget;
    pOwner->pLink->callback(pOwner, p);
}

fclRootSentinel::~fclRootSentinel()
{
    if (pRefB != nullptr)
    {
        utlRefCountedRelease(pRefB);
    }
    if (pRefA != nullptr)
    {
        utlRefCountedRelease(pRefA);
    }
}
INCLUDE_ASM(fclRootSetWork);
INCLUDE_ASM(fclCmbRootGetStatusPanel);
INCLUDE_ASM(_ZN15fclRootSentinel7GetInfoEv);
#ifdef NON_MATCHING
// 4/19 words differ
s64 fclCombinePersonaStatusSetFlagHi(gfdTask *pTask)
{
    shdPersonaStatusOpen(pTask, 1, 0);
    bool bTable = fclCmbCheckTableFlag();
    if (bTable)
    {
        return shdPersonaStatusFlagHiOn(pTask, 2);
    }
    else
    {
        return shdPersonaStatusFlagHiOff(pTask, 2);
    }
}

#else
INCLUDE_ASM(fclCombinePersonaStatusSetFlagHi);
#endif

INCLUDE_ASM(fclCmbPersonaStatusSetDisp);
