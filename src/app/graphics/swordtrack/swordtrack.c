#include "include_asm.h"
#include "app/graphics/swordtrack/swordtrack.h"

INCLUDE_ASM(swordtrackTaskCreate); // __int64 swordtrackTaskCreate(gfdMesh_tag *, __int64, __int64)
INCLUDE_ASM(SwordtrackUpdateTask); // __int64 SwordtrackUpdateTask(gfdTask_tag *id, float deltaTime)
INCLUDE_ASM(SwordtrackShutdownTask); // __int64 SwordtrackShutdownTask(gfdTask_tag *)
INCLUDE_ASM(swordtrackExit); // void swordtrackExit(gfdTask_tag *task)
INCLUDE_ASM(swordtrackStateSetValue); // void swordtrackStateSetValue(swordtrackStateArg_tag *, __int64)
INCLUDE_ASM(swordtrackAttachNode); // gfdNode_tag *swordtrackAttachNode(gfdNode_tag *, swordtrackAttachArg_tag *, __int64, unsigned int, unsigned int)
INCLUDE_ASM(swordtrackUpdateTrail); // void swordtrackUpdateTrail(swordtrackHandle_tag *, __int64, __int64, unsigned int, char)
INCLUDE_ASM(swordtrackInitialize); // void swordtrackInitialize(gfdTask_tag *task)
INCLUDE_ASM(swordtrackAddTrack2); // void *swordtrackAddTrack2(gfdTask_tag *task, stTrack_tag *pInTrack)
INCLUDE_ASM(SwordTrackSyncCallback); // void SwordTrackSyncCallback(gfdMesh_tag *pMesh, swordtrackSyncParam_tag *)
INCLUDE_ASM(sprMatrix4Multiply); // void sprMatrix4Multiply(struct sprMatrix4_tag *a1, struct sprMatrix4_tag *a2, struct sprMatrixRhs_tag *a3)
