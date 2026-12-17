#include "include_asm.h"
#include "app/graphics/swordtrack/swordtrackMain.h"

INCLUDE_ASM(swordtrackMainCreate); // gfdTask_tag *swordtrackMainCreate(appResrcUnit_tag *pRes, void *pData, unsigned int size)
INCLUDE_ASM(LocalSwordtrackCreate); // __int64 LocalSwordtrackCreate(appResrcUnit_tag *a1)
INCLUDE_ASM(MainSwordtrackShutdownTask); // void MainSwordtrackShutdownTask(gfdTask_tag *id)
INCLUDE_ASM(SwordtrackUpdateTask_0); // __int64 SwordtrackUpdateTask_0(gfdTask_tag *id, float deltaTime)
INCLUDE_ASM(SwordtrackShutdownTask_0); // __int64 SwordtrackShutdownTask_0(gfdTask_tag *)
INCLUDE_ASM(swordtrackMainGetDataClone); // __int64 *swordtrackMainGetDataClone(swordtrackMainWork2_tag *, int *a2)
INCLUDE_ASM(swordtrackMainExit); // void swordtrackMainExit(gfdTask_tag *task)
INCLUDE_ASM(swordtrackMainSetFlag); // void swordtrackMainSetFlag(swordtrackMainWork_tag *, char)
INCLUDE_ASM(swordtrackMainGetFlag); // __int64 swordtrackMainGetFlag(swordtrackMainHandle_tag *)
INCLUDE_ASM(swordtrackMainGetSnapshot); // __n128 swordtrackMainGetSnapshot(swordtrackMainSnapshot_tag *, _BYTE *)
INCLUDE_ASM(swordtrackMainGetTableValue); // __n128 swordtrackMainGetTableValue(swordtrackMainIndex_tag *, __int64)
INCLUDE_ASM(ListDestructor); // __int64 ListDestructor(__int64 a1)
INCLUDE_ASM(sprStateInit); // struct sprState_tag *sprStateInit(sprState_tag *)
