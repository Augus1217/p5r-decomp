#include "include_asm.h"
#include "app/battle/btlPackageBind.h"

INCLUDE_ASM(btlPackageBindEffectA); // __int64 __usercall btlPackageBindEffectA(__int64, __int64, btl::Package *, _QWORD *)
INCLUDE_ASM(btlPackageBindEffectB); // __int64 __usercall btlPackageBindEffectB(__int64, __int64, btl::Package *, _QWORD *)
INCLUDE_ASM(btlPackageBindEffectC); // __int64 __usercall btlPackageBindEffectC(__int64, __int64, btl::Package *, _QWORD *)
INCLUDE_ASM(btlPackageBindEffectD); // __int64 __usercall btlPackageBindEffectD(__int64, __int64, btl::Package *, _QWORD *)
INCLUDE_ASM(btlParticipateChantSkillBeginArg); // _QWORD *btlParticipateChantSkillBeginArg(_QWORD *, btlParticipateLinkNode *, _QWORD, btl::Package *)
INCLUDE_ASM(btlParticipateChantSkillEndArg); // __int64 __usercall btlParticipateChantSkillEndArg(btlBossLast1BlendUnit *, __int64, btlParticipatePackage *, _QWORD *pResult)
INCLUDE_ASM(btlGetAffinityPairTable); // void *btlGetAffinityPairTable(int nElemA, int nElemB)
INCLUDE_ASM(_ZN20btlBossSlotFormationC1Eii); // float btlBossSlotFormation::btlBossSlotFormation(btlBossSlotFormation *this, int, int)
INCLUDE_ASM(_ZN11btlBossSlotC1Ev); // void btlBossSlot::btlBossSlot(btlBossSlot *)
