#include "include_asm.h"
#include "app/facility/combine/fclCmbTalk.h"
#include "target/core/src/kernel/gfdTask.h"
#include "app/utility/utlTableInfo.h"

INCLUDE_ASM(fclCmbTalkInit);
INCLUDE_ASM(fclCmbTalkStart);
INCLUDE_ASM(fclCmbTalkMain);
INCLUDE_ASM(fclCmbTalkDell);
INCLUDE_ASM(fclCmbTalkDrawMain);
#ifdef NON_MATCHING
// 2/12 words differ
char fclCmbTalkCheckEnd(void)
{
    return gfdTaskFindByName("fclCmbTalk") == nullptr;
}
#else
INCLUDE_ASM(fclCmbTalkCheckEnd);
#endif

INCLUDE_ASM(fclCmbTalkSetCursor);
INCLUDE_ASM(fclCmbTalkSetPos);
INCLUDE_ASM(fclCmbTaskGetStatusHandle);
INCLUDE_ASM(fclCmbTalkIsFlagSet);
inline void fclCmbTalkObject::operator delete(void *p)
{
    auto *pOwner = static_cast<fclCmbTalkObject *>(p)->pOwner;
    pOwner->pLink->callback(pOwner, p);
}

fclCmbTalkObject::~fclCmbTalkObject()
{
    if (pRefC != nullptr)
    {
        utlRefCountedRelease(pRefC);
    }
    if (pRefB != nullptr)
    {
        utlRefCountedRelease(pRefB);
    }
    if (pRefA != nullptr)
    {
        utlRefCountedRelease(pRefA);
    }
}
INCLUDE_ASM(_ZN16fclCmbTalkObject7GetInfoEv);
