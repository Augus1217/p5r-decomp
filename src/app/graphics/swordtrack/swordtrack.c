#include "include_asm.h"
#include "app/graphics/swordtrack/swordtrack.h"

INCLUDE_ASM(swordtrackTaskCreate); // __int64 swordtrackTaskCreate(gfdMesh *, __int64, __int64)
INCLUDE_ASM(SwordtrackUpdateTask); // __int64 SwordtrackUpdateTask(gfdTask *id, float deltaTime)
INCLUDE_ASM(SwordtrackShutdownTask); // __int64 SwordtrackShutdownTask(gfdTask *)
INCLUDE_ASM(swordtrackExit); // void swordtrackExit(gfdTask *task)
INCLUDE_ASM(swordtrackStateSetValue); // void swordtrackStateSetValue(swordtrackStateArg *, __int64)
INCLUDE_ASM(swordtrackAttachNode); // gfdNode *swordtrackAttachNode(gfdNode *, swordtrackAttachArg *, __int64, unsigned int, unsigned int)
INCLUDE_ASM(swordtrackUpdateTrail); // void swordtrackUpdateTrail(swordtrackHandle *, __int64, __int64, unsigned int, char)
INCLUDE_ASM(swordtrackInitialize); // void swordtrackInitialize(gfdTask *task)
INCLUDE_ASM(swordtrackAddTrack2); // void *swordtrackAddTrack2(gfdTask *task, stTrack *pInTrack)
INCLUDE_ASM(SwordTrackSyncCallback); // void SwordTrackSyncCallback(gfdMesh *pMesh, swordtrackSyncParam *)
INCLUDE_ASM(sprMatrix4Multiply); // void sprMatrix4Multiply(struct sprMatrix4 *a1, struct sprMatrix4 *a2, struct sprMatrixRhs *a3)
