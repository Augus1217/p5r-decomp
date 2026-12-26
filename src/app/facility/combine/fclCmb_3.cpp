#include "include_asm.h"
#include "app/facility/combine/fclCmb_3.h"

INCLUDE_ASM(fclCmbModelCreate);
void fclCmbFlagsSet(fclCmbFlagsWork *pCmbFlagsWork)
{
    u32 *pFlags = pCmbFlagsWork->pFlags;
    if (pFlags != nullptr)
    {
        *pFlags |= 4;
    }
}

#ifdef NON_MATCHING
// 7/9 words differ
s32 fclCmbModelCheckReady(fclStateRef *pStateRef)
{
    if (pStateRef != nullptr)
    {
        u32 state = *(u32 *)pStateRef->pState;
        if (state & 0x100)
        {
            return 0;
        }
        return (state & 0x200) != 0;
    }
    return 1;
}

#else
s32 fclCmbModelCheckReady(fclStateRef *pStateRef)
{
    u32 state;

    if (pStateRef == nullptr)
    {
        return 1;
    }
    state = *(u32 *)pStateRef->pState;
    if (state & 0x100)
    {
        return 0;
    }
    return (state >> 9) & 1;
}

#endif

INCLUDE_ASM(fclCmbFlagResultGet);
s32 fclCmbModelGetParam(fclPersonaRef *pPersonaRef)
{
    return pPersonaRef->pBlock->refCount;
}

INCLUDE_ASM(fclCmbModelPlay);
INCLUDE_ASM(fclCmbModelAttach);
INCLUDE_ASM(fclCmbModelDetach);
INCLUDE_ASM(fclCmbModelUpdate);
INCLUDE_ASM(fclCmbModelDestroy);
INCLUDE_ASM(_ZN15fclCardTypeListD1Ev);
INCLUDE_ASM(_ZN15fclCardTypeList7DestroyEv);
INCLUDE_ASM(fclCmbPublicViewCreate);
INCLUDE_ASM(fclCmbPublicStart);
INCLUDE_ASM(fclCmbPersonaListDrawMain);
INCLUDE_ASM(fclCmbCardTaskDestroy);
INCLUDE_ASM(fclCmbPublicCheckEnd);
INCLUDE_ASM(fclCmbResetState);
INCLUDE_ASM(_ZN15fclCardTypeList7GetInfoEv);
INCLUDE_ASM(fclCmbCardListCheckInput);
INCLUDE_ASM(fclCmbPersonaListLoad);
