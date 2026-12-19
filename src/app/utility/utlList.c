#include "include_asm.h"
#include "app/utility/utlList.h"

utlListNodeWork_s *utlListGetNodeHead(utlListWork_s *a0)
{
    return (utlListNodeWork_s *)a0->m_pHead;
}

utlListNodeWork_s *utlListGetNodeTail(utlListWork_s *a0)
{
    return a0->m_pTail;
}

#ifdef NON_MATCHING
// 1/2 words differ
s32 utlListGetNodeNum(utlListWork_s *a0)
{
    return a0->m_NodeNum;
}

#else
INCLUDE_ASM(utlListGetNodeNum);
#endif

utlListNodeWork_s *utlListNodeGetPrev(utlListNodeWork_s *a_pNode)
{
    return a_pNode->m_pPrev;
}

utlListNodeWork_s *utlListNodeGetNext(utlListNodeWork_s *a0)
{
    return (utlListNodeWork_s *)a0->m_pNext;
}

utlListNodeGetData_ret_t *utlListNodeGetData(utlListNodeWork_s *a_pNode)
{
    return a_pNode->m_pData;
}

u32 utlListNodeGetID(utlListNodeWork_s *a_pNode)
{
    return a_pNode->m_ID;
}

s32 utlListNodeGetIndex(utlListNodeWork_s *a_pNode)
{
    return a_pNode->m_Index;
}

s32 utlListNodeGetValue(utlListNodeValue *a0)
{
    return a0->value;
}

void utlListNodeSetValue(utlListNodeWork_s *a_pNode, u32 a_Value)
{
    a_pNode->m_Value = a_Value;
}

INCLUDE_ASM(utlListCreateHandleMemHint);
INCLUDE_ASM(utlListCreateHandle);
INCLUDE_ASM(utlListDestroyHandle__);
INCLUDE_ASM(utlListRemoveNodeAll);
INCLUDE_ASM(utlListNodeDestructorCommon);
INCLUDE_ASM(utlListAddNodeIndex);
INCLUDE_ASM(utlListAddNodeHead);
utlListNodeWork_s *utlListAddNodeTail(utlListWork_s *a_hList, void *a_pNodeData, void *a_fnDestructor)
{
    return utlListAddNodeIndex(a_hList, -1, a_pNodeData, a_fnDestructor);
}

utlListNodeWork_s *utlListAddNode(utlListWork_s *a_hList, void *a_pNodeData, void *a_fnDestructor)
{
    return utlListAddNodeIndex(a_hList, -1, a_pNodeData, a_fnDestructor);
}

INCLUDE_ASM(utlListAddNodeDef);
INCLUDE_ASM(utlListAddNodeCopyData);
INCLUDE_ASM(utlListRemoveNode);
INCLUDE_ASM(utlListGetNodeFromID);
INCLUDE_ASM(utlListGetNodeFromIndex);
INCLUDE_ASM(utlListGetNodeDataFromID);
INCLUDE_ASM(utlListGetNodeDataFromIndex);
INCLUDE_ASM(utlListGetNodeFromValue);
INCLUDE_ASM(utlListGetNodeDataFromValue);
INCLUDE_ASM(utlListGetNodeFromData);
INCLUDE_ASM(utlListMoveNode);
INCLUDE_ASM(utlListSortNodeAllByInsertionSort);
