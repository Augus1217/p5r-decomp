#include "include_asm.h"
#include "app/community/cmmCommunityTex.h"

INCLUDE_ASM(cmmCommunityStartPcIcon); // __int64 cmmCommunityStartPcIcon(gfdTask_tag *, _QWORD)
INCLUDE_ASM(cmmPcIconUpdate); // __int64 cmmPcIconUpdate(gfdTask_tag *a1, float a2)
INCLUDE_ASM(cmmPcIconFree); // void cmmPcIconFree(cmmCommunityTexState_tag *)
INCLUDE_ASM(cmmMiscTexIsReady); // __int64 cmmMiscTexIsReady(cmmCommunityTexTask_tag *)
INCLUDE_ASM(cmmCommunityTexTaskSetFlag4); // void cmmCommunityTexTaskSetFlag4(cmmCommunityTexTask_tag *)
INCLUDE_ASM(cmmCommunityTexTaskCheckFlag2Clear); // bool cmmCommunityTexTaskCheckFlag2Clear(cmmCommunityTexTask_tag *)
INCLUDE_ASM(cmmMiscTaskIsDone); // __int64 cmmMiscTaskIsDone(cmmCommunityTexTask_tag *)
INCLUDE_ASM(cmmCommunityTexTaskCheckReady); // bool cmmCommunityTexTaskCheckReady(cmmCommunityTexTask_tag *)
INCLUDE_ASM(cmmCommunityTexTaskCheckSlotReady); // bool cmmCommunityTexTaskCheckSlotReady(cmmCommunityTexTask_tag *)
INCLUDE_ASM(cmmCommunityTexTaskSetTransform); // __n128 cmmCommunityTexTaskSetTransform(cmmCommunityTexTask_tag *, __int64)
INCLUDE_ASM(cmmCommunityTexTaskSetFlag8); // void cmmCommunityTexTaskSetFlag8(cmmCommunityTexTask_tag *)
INCLUDE_ASM(fldProcNodeTransformGet); // gfdNode_tag *fldProcNodeTransformGet(fldProcNodeTransform_tag *, appResrcUnit_tag *)
INCLUDE_ASM(cmpIconEffectUpdate); // __int64 cmpIconEffectUpdate(__int64 a1, cmpIconEffectWork_tag *)
INCLUDE_ASM(cmmParticleInit); // void cmmParticleInit(cmmParticle_tag *, float, float)
