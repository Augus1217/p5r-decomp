#include "include_asm.h"
#include "app/community/cmmCommunityTex.h"

INCLUDE_ASM(cmmCommunityStartPcIcon); // __int64 cmmCommunityStartPcIcon(gfdTask *, _QWORD)
INCLUDE_ASM(cmmPcIconUpdate); // __int64 cmmPcIconUpdate(gfdTask *a1, float a2)
INCLUDE_ASM(cmmPcIconFree); // void cmmPcIconFree(cmmCommunityTexState *)
INCLUDE_ASM(cmmMiscTexIsReady); // __int64 cmmMiscTexIsReady(cmmCommunityTexTask *)
INCLUDE_ASM(cmmCommunityTexTaskSetFlag4); // void cmmCommunityTexTaskSetFlag4(cmmCommunityTexTask *)
INCLUDE_ASM(cmmCommunityTexTaskCheckFlag2Clear); // bool cmmCommunityTexTaskCheckFlag2Clear(cmmCommunityTexTask *)
INCLUDE_ASM(cmmMiscTaskIsDone); // __int64 cmmMiscTaskIsDone(cmmCommunityTexTask *)
INCLUDE_ASM(cmmCommunityTexTaskCheckReady); // bool cmmCommunityTexTaskCheckReady(cmmCommunityTexTask *)
INCLUDE_ASM(cmmCommunityTexTaskCheckSlotReady); // bool cmmCommunityTexTaskCheckSlotReady(cmmCommunityTexTask *)
INCLUDE_ASM(cmmCommunityTexTaskSetTransform); // __n128 cmmCommunityTexTaskSetTransform(cmmCommunityTexTask *, __int64)
INCLUDE_ASM(cmmCommunityTexTaskSetFlag8); // void cmmCommunityTexTaskSetFlag8(cmmCommunityTexTask *)
INCLUDE_ASM(fldProcNodeTransformGet); // gfdNode *fldProcNodeTransformGet(fldProcNodeTransform *, appResrcUnit *)
INCLUDE_ASM(cmpIconEffectUpdate); // __int64 cmpIconEffectUpdate(__int64 a1, cmpIconEffectWork *)
INCLUDE_ASM(cmmParticleInit); // void cmmParticleInit(cmmParticle *, float, float)
