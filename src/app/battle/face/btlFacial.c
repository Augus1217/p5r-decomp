#include "include_asm.h"
#include "app/battle/face/btlFacial.h"

INCLUDE_ASM(btlFacialCreateFromID); // void *btlFacialCreateFromID(unsigned __int16 id)
INCLUDE_ASM(btlFacialFileLoadCompleted); // char btlFacialFileLoadCompleted(btlFacialHandle_tag *)
INCLUDE_ASM(btlFacialSetData); // void btlFacialSetData(void *pFace)
INCLUDE_ASM(btlFacialStart); // void btlFacialStart(btlFacialBuffer_tag *, gfdAnimController_tag *pAnimCtrl)
INCLUDE_ASM(btlFacialReset); // void btlFacialReset(void *pFace, gfdAnimController_tag *pAnimCtrl)
INCLUDE_ASM(btlFacialUpdate); // __int64 btlFacialUpdate(btlFacialState_tag *, __int64, __int64)
INCLUDE_ASM(btlActionReleaseBuffers); // void btlActionReleaseBuffers(void **a1)
INCLUDE_ASM(_ZN12btlMeshActorD1Ev); // void btlMeshActor::~btlMeshActor(gfw::Actor *)
