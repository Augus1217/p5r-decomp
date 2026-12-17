#include "include_asm.h"
#include "app/bullet/bltCollision.h"

INCLUDE_ASM(_ZN12bltCollisionC1Ev); // void bltCollision::bltCollision(bltCollision *this)
INCLUDE_ASM(_ZN12bltCollisionD1Ev); // void bltCollision::~bltCollision(bltCollision *this)
INCLUDE_ASM(bltCollisionObjectAdd); // utlListNodeWork_s *bltCollisionObjectAdd(bltCollision *a1, bltCollisionObjectSetup_tag *)
INCLUDE_ASM(bltCollisionFieldObjectAdd); // utlListNodeWork_s *bltCollisionFieldObjectAdd(bltCollision *a1, bltCollisionFieldObjectSetup_tag *)
INCLUDE_ASM(_ZN12bltCollision20AddObjectPhysicsListEP9bltObject); // utlListNodeWork_s *bltCollision::AddObjectPhysicsList(bltCollision *this, bltObject *pObject)
INCLUDE_ASM(_ZN12bltCollision15SetAllTranslateEP13_VmathVector3); // void bltCollision::SetAllTranslate(bltCollision *this, _VmathVector3 *pVec)
INCLUDE_ASM(_ZN12bltCollision16SetForcePositionEP13_VmathVector3); // void bltCollision::SetForcePosition(bltCollision *this, _VmathVector3 *pVec)
INCLUDE_ASM(bltCollisionNodeSetOffset); // __int64 bltCollisionNodeSetOffset(bltCollisionNodeList_tag *, _VmathVector3 *)
INCLUDE_ASM(bltCollisionObjectAttachAll); // __int64 bltCollisionObjectAttachAll(bltCollisionAttachList_tag *)
INCLUDE_ASM(bltCollisionObjectDetachAll); // __int64 bltCollisionObjectDetachAll(bltCollisionAttachList_tag *)
INCLUDE_ASM(bltCollisionNodeSetOwner); // utlListNodeWork_s *bltCollisionNodeSetOwner(utlListWork_s **a1, __int64 a2)
INCLUDE_ASM(_ZN12bltCollision16SetPhysicsActiveEv); // void bltCollision::SetPhysicsActive(bltCollision *this)
