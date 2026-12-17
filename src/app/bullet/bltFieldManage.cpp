#include "include_asm.h"
#include "app/bullet/bltFieldManage.h"

INCLUDE_ASM(bltFieldManageCreate); // utlListWork_s *bltFieldManageCreate(bltFieldManage_tag *a1)
INCLUDE_ASM(bltFieldManageDestroy); // __int64 bltFieldManageDestroy(bltFieldManage *)
INCLUDE_ASM(_Z22bltFieldListDestructorPv); // void bltFieldListDestructor(bltObject **pData)
INCLUDE_ASM(bltFieldManageSetWorlds); // __int64 bltFieldManageSetWorlds(bltFieldManageWorld_tag *, bltCollisionWorld *, bltObjectWorld *, __int64)
INCLUDE_ASM(_ZN14bltFieldManage7AddListEP11gfdMesh_tagc); // bltObject *bltFieldManage::AddList(bltFieldManage *this, bltObject *pMesh, char active)
INCLUDE_ASM(_ZN14bltFieldManage10RemoveListEP9bltObject); // char bltFieldManage::RemoveList(bltFieldManage *this, bltObject *pObj)
INCLUDE_ASM(bltFieldManageRemoveObject); // __int64 bltFieldManageRemoveObject(bltFieldManage *a1, bltSystemFieldObject_tag *)
INCLUDE_ASM(_ZN14bltFieldManage17OtherObjectActiveEP18bltFieldObject_tag); // char bltFieldManage::OtherObjectActive(bltFieldManage *this, bltSystemFieldObject_tag *)
INCLUDE_ASM(_ZN14bltFieldManage13GetActiveFlagEP9bltObject); // char bltFieldManage::GetActiveFlag(bltFieldManage *this, bltObject *pObj)
