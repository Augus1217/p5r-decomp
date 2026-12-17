#include "include_asm.h"
#include "app/graphics/swordtrack/swordtrackMain.h"

INCLUDE_ASM(swordtrackMainCreate); // gfdTask *swordtrackMainCreate(appResrcUnit *pRes, void *pData, unsigned int size)
INCLUDE_ASM(LocalSwordtrackCreate); // __int64 LocalSwordtrackCreate(appResrcUnit *a1)
INCLUDE_ASM(MainSwordtrackShutdownTask); // void MainSwordtrackShutdownTask(gfdTask *id)
INCLUDE_ASM(SwordtrackUpdateTask_0); // __int64 SwordtrackUpdateTask_0(gfdTask *id, float deltaTime)
INCLUDE_ASM(SwordtrackShutdownTask_0); // __int64 SwordtrackShutdownTask_0(gfdTask *)
INCLUDE_ASM(swordtrackMainGetDataClone); // __int64 *swordtrackMainGetDataClone(swordtrackMainWork2 *, int *a2)
INCLUDE_ASM(swordtrackMainExit); // void swordtrackMainExit(gfdTask *task)
INCLUDE_ASM(swordtrackMainSetFlag); // void swordtrackMainSetFlag(swordtrackMainWork *, char)
INCLUDE_ASM(swordtrackMainGetFlag); // __int64 swordtrackMainGetFlag(swordtrackMainHandle *)
INCLUDE_ASM(swordtrackMainGetSnapshot); // __n128 swordtrackMainGetSnapshot(swordtrackMainSnapshot *, _BYTE *)
INCLUDE_ASM(swordtrackMainGetTableValue); // __n128 swordtrackMainGetTableValue(swordtrackMainIndex *, __int64)
INCLUDE_ASM(ListDestructor); // __int64 ListDestructor(__int64 a1)
INCLUDE_ASM(sprStateInit); // struct sprState *sprStateInit(sprState *)
