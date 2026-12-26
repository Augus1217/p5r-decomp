#include "include_asm.h"
#include "app/bullet/bltFieldManage.h"
#include "app/utility/utlList.h"
#include "app/bullet/bltObject.h"
#include "lib/nn/gfx/detail.h"

#ifdef NON_MATCHING
// 2/12 words differ
utlListWork_s *bltFieldManageCreate(bltFieldManage_t *pManage)
{
    pManage->pOwner = 0;
    pManage->pRemoved = 0;
    pManage->pCurrent = 0;
    pManage->pPending = 0;
    utlListWork_s *result = utlListCreateHandle();
    pManage->fieldList = (s64)result;
    return result;
}

#else
#ifdef NON_MATCHING
// 2/12 words differ
utlListWork_s *bltFieldManageCreate(bltFieldManage_t *pManage)
{
    utlListWork_s *pList;

    pManage->pPending = 0;
    pManage->pCurrent = 0;
    pManage->pRemoved = 0;
    pManage->pOwner = 0;
    pList = utlListCreateHandle();
    pManage->fieldList = (s64)pList;
    return pList;
}
#else
INCLUDE_ASM(bltFieldManageCreate);
#endif

#endif

INCLUDE_ASM(bltFieldManageDestroy);
void bltFieldListDestructor(void *pData)
{
    bltObject **pList = (bltObject **)pData;

    bltObjectDeleteCollisionShape(pList[0]);
    bltObject *pFirst = pList[0];
    if (pFirst != nullptr) {
        pFirst->~bltObject();
        j__ZdlPv_got(pFirst);
        pList[0] = nullptr;
    }
    bltObject *pSecond = pList[1];
    if (pSecond != nullptr) {
        pSecond->~bltObject();
        j__ZdlPv_got(pSecond);
    }
    j__ZdlPv_got(pList);
}

INCLUDE_ASM(bltFieldManageSetWorlds);
INCLUDE_ASM(_ZN14bltFieldManage7AddListEP11gfdMesh_tagc);
char bltFieldManage::RemoveList(bltObject *pObj)
{
    utlListNodeWork_s *pNode = utlListGetNodeHead((utlListWork_s *)FieldList);
    while (pNode != nullptr) {
        if ((bltObject *)utlListNodeGetData(pNode)->pOps == pObj) {
            utlListRemoveNode((utlListWork_s *)FieldList, pNode);
            return 1;
        }
        pNode = utlListNodeGetNext(pNode);
    }
    return 0;
}

INCLUDE_ASM(bltFieldManageRemoveObject);
INCLUDE_ASM(_ZN14bltFieldManage17OtherObjectActiveEP18bltFieldObject_tag);
INCLUDE_ASM(_ZN14bltFieldManage13GetActiveFlagEP9bltObject);
