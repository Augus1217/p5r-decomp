#include "include_asm.h"
#include "app/utility/utlList.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

utlListNodeWork_s *utlListGetNodeHead(utlListWork_s *pList)
{
    return (utlListNodeWork_s *)pList->m_pHead;
}

utlListNodeWork_s *utlListGetNodeTail(utlListWork_s *pList)
{
    return pList->m_pTail;
}

s32 utlListGetNodeNum(utlListWork_s *a_hList)
{
    return a_hList->m_NodeNum;
}


utlListNodeWork_s *utlListNodeGetPrev(utlListNodeWork_s *a_pNode)
{
    return a_pNode->m_pPrev;
}

utlListNodeWork_s *utlListNodeGetNext(utlListNodeWork_s *a_pNode)
{
    return (utlListNodeWork_s *)a_pNode->m_pNext;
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

s32 utlListNodeGetValue(utlListNodeValue *pNode)
{
    return pNode->value;
}

void utlListNodeSetValue(utlListNodeWork_s *a_pNode, u32 a_Value)
{
    a_pNode->m_Value = a_Value;
}

#ifdef NON_MATCHING
// 3/18 words differ
utlListWork_s *utlListCreateHandleMemHint(u64 memHintArg)
{
    s32 memHint = (s32)memHintArg;
    utlListWork_s *list = (utlListWork_s *)gfdMemAllocCore(32);

    if (list != NULL)
    {
        gfdDevMemSetZero(list, 32);
        list->m_pTail = NULL;
        list->m_NodeNum = 0;
        list->m_LastNodeID = 0;
        list->m_pHead = NULL;
        list->m_MemoryHint = memHint;
    }
    return list;
}

#else
#ifdef NON_MATCHING
// 1/20 words differ
utlListWork_s *utlListCreateHandleMemHint(u64 memHintArg)
{
    s32 memHint = (s32)memHintArg;
    utlListWork_s *list = (utlListWork_s *)gfdMemAllocCore(32);

    if (list != NULL)
    {
        gfdDevMemSetZero(list, 32);
        list->m_pHead = NULL;
        list->m_pTail = NULL;
        list->m_LastNodeID = 0;
        list->m_MemoryHint = memHint;
        list->m_NodeNum = 0;
    }
    return list;
}

#else
INCLUDE_ASM(utlListCreateHandleMemHint);
#endif

#endif

#ifdef NON_MATCHING
// 3/17 words differ
utlListWork_s *utlListCreateHandle(void)
{
    utlListWork_s *list = (utlListWork_s *)gfdMemAllocCore(32);

    if (list != NULL)
    {
        gfdDevMemSetZero(list, 32);
        list->m_MemoryHint = 0;
        list->m_NodeNum = 0;
        list->m_LastNodeID = 0;
        list->m_pTail = NULL;
        list->m_pHead = NULL;
    }
    return list;
}

#else
#ifdef NON_MATCHING
// 3/20 words differ
utlListWork_s *utlListCreateHandle(void)
{
    utlListWork_s *list = (utlListWork_s *)gfdMemAllocCore(32);

    if (list != NULL)
    {
        gfdDevMemSetZero(list, 32);
        list->m_MemoryHint = 0;
        list->m_pHead = NULL;
        list->m_pTail = NULL;
        list->m_NodeNum = 0;
        list->m_LastNodeID = 0;
    }
    return list;
}

#else
INCLUDE_ASM(utlListCreateHandle);
#endif

#endif

INCLUDE_ASM(utlListDestroyHandle__);
INCLUDE_ASM(utlListRemoveNodeAll);
void utlListNodeDestructorCommon(void *a_pNodeData)
{
    gfdMemFree(a_pNodeData);
}

INCLUDE_ASM(utlListAddNodeIndex);
utlListNodeWork_s *utlListAddNodeHead(utlListWork_s *a_hList, void *a_pNodeData, void *a_fnDestructor)
{
    return utlListAddNodeIndex(a_hList, 0, a_pNodeData, a_fnDestructor);
}

utlListNodeWork_s *utlListAddNodeTail(utlListWork_s *a_hList, void *a_pNodeData, void *a_fnDestructor)
{
    return utlListAddNodeIndex(a_hList, -1, a_pNodeData, a_fnDestructor);
}

utlListNodeWork_s *utlListAddNode(utlListWork_s *a_hList, void *a_pNodeData, void *a_fnDestructor)
{
    return utlListAddNodeIndex(a_hList, -1, a_pNodeData, a_fnDestructor);
}

#ifdef NON_MATCHING
// 2/5 words differ
utlListNodeWork_s *utlListAddNodeDef(utlListWork_s *a_hList, void *a_pNodeData)
{
    return utlListAddNodeIndex(a_hList, -1, a_pNodeData, utlListBoxItemDestructor);
}

#else
utlListNodeWork_s *utlListAddNodeDef(utlListWork_s *a_hList, void *a_pNodeData)
{
    return utlListAddNodeIndex(a_hList, -1, a_pNodeData, utlListNodeDestructorCommon);
}

#endif

#ifdef NON_MATCHING
// 2/36 words differ
utlListNodeWork_s *utlListAddNodeCopyData(utlListWork_s *a_hList, void *a_pNodeData, u32 a_NodeDataSize)
{
    utlListNodeWork_s *node = (utlListNodeWork_s *)gfdMemAllocCore(a_NodeDataSize);

    if (node != NULL)
    {
        void *pData = node;

        gfdDevMemSetZero(pData, a_NodeDataSize);
        gfdDevMemCopy(pData, a_pNodeData, a_NodeDataSize);
        node = utlListAddNodeIndex(a_hList, -1, pData, utlListBoxItemDestructor);
        if (node != NULL)
        {
            node->m_DataSize = a_NodeDataSize;
        }
        else
        {
            gfdMemFree(pData);
            return NULL;
        }
    }
    return node;
}

#else
utlListNodeWork_s *utlListAddNodeCopyData(utlListWork_s *a_hList, void *a_pNodeData, u32 a_NodeDataSize)
{
    utlListNodeWork_s *node;
    void *pData = gfdMemAllocCore(a_NodeDataSize);

    if (pData == NULL)
    {
        return NULL;
    }
    gfdDevMemSetZero(pData, a_NodeDataSize);
    gfdDevMemCopy(pData, a_pNodeData, a_NodeDataSize);
    node = utlListAddNodeIndex(a_hList, -1, pData, utlListNodeDestructorCommon);
    if (node == NULL)
    {
        gfdMemFree(pData);
        return NULL;
    }
    node->m_DataSize = a_NodeDataSize;
    return node;
}

#endif

#ifdef NON_MATCHING
// 81/87 words differ
utlListNodeWork_s *utlListRemoveNode(utlListWork_s *a_hList, utlListNodeWork_s *a_pNode)
{
    utlListNodeWork_s *pNext = NULL;
    utlListNodeWork_s *found;
    s32 idx;
    s32 num;
    s32 i;
    void *pPrevField;
    utlListNodeWork_s *pPrev;
    utlListNodeWork_s *p;

    if (a_hList == NULL || a_pNode == NULL)
    {
        return pNext;
    }
    idx = a_pNode->m_Index;
    found = NULL;
    num = a_hList->m_NodeNum;
    pNext = (utlListNodeWork_s *)a_pNode->m_pNext;
    if ((u32)idx < (u32)num && num >= 1)
    {
        if (idx >= (s32)((u32)num >> 1))
        {
            for (found = (utlListNodeWork_s *)a_hList->m_pTail; found != NULL; found = (utlListNodeWork_s *)found->m_pPrev)
            {
                if (found->m_Index == idx)
                {
                    break;
                }
            }
        }
        else
        {
            found = (utlListNodeWork_s *)a_hList->m_pHead;
            if (found != NULL)
            {
                do
                {
                    if (found->m_Index == idx)
                    {
                        break;
                    }
                    found = (utlListNodeWork_s *)found->m_pNext;
                } while (found != NULL);
            }
        }
    }
    if (found == a_pNode)
    {
        a_pNode->m_Index = -1;
        if (a_hList->m_NodeNum <= 1)
        {
            a_pNode->m_pPrev = NULL;
            a_pNode->m_pNext = NULL;
            a_hList->m_NodeNum = 0;
            a_hList->m_pHead = NULL;
            a_hList->m_pTail = NULL;
        }
        else
        {
            pPrev = (utlListNodeWork_s *)a_pNode->m_pPrev;
            if (pNext != NULL || pPrev != NULL)
            {
                if (pPrev != NULL)
                {
                    pPrev->m_pNext = (utlListNodeWork_s_30_t *)pNext;
                }
                else
                {
                    pNext->m_pPrev = NULL;
                    a_hList->m_pHead = (utlListWork_s_0_t *)pNext;
                }
                if (pNext != NULL)
                {
                    pNext->m_pPrev = pPrev;
                }
                else
                {
                    pPrev->m_pNext = NULL;
                    a_hList->m_pTail = pPrev;
                }
                a_pNode->m_pPrev = NULL;
                a_pNode->m_pNext = NULL;
                p = (utlListNodeWork_s *)a_hList->m_pHead;
                i = 0;
                if (p != NULL)
                {
                    do
                    {
                        p->m_Index = i;
                        p = (utlListNodeWork_s *)p->m_pNext;
                        i++;
                    } while (p != NULL);
                }
                a_hList->m_NodeNum = i;
            }
        }
    }
    if (a_pNode->m_pData != NULL)
    {
        if (a_pNode->m_fnDestructor != NULL)
        {
            ((void (*)(void))a_pNode->m_fnDestructor)();
        }
        else
        {
            gfdMemFree(a_pNode->m_pData);
        }
        a_pNode->m_pData = NULL;
    }
    gfdMemFree(a_pNode);
    return pNext;
}

#else
#ifdef NON_MATCHING
// 77/92 words differ
utlListNodeWork_s *utlListRemoveNode(utlListWork_s *a_hList, utlListNodeWork_s *a_pNode)
{
    utlListNodeWork_s *pNext = NULL;
    utlListNodeWork_s *pPrev;
    utlListNodeWork_s *p;
    s32 i;

    if (a_hList == NULL || a_pNode == NULL)
    {
        return pNext;
    }
    pNext = (utlListNodeWork_s *)a_pNode->m_pNext;
    if (utlListGetNodeFromIndex(a_hList, a_pNode->m_Index) == a_pNode)
    {
        a_pNode->m_Index = -1;
        if (a_hList->m_NodeNum <= 1)
        {
            a_pNode->m_pPrev = NULL;
            a_pNode->m_pNext = NULL;
            a_hList->m_NodeNum = 0;
            a_hList->m_pHead = NULL;
            a_hList->m_pTail = NULL;
        }
        else if (a_pNode->m_pPrev != NULL || pNext != NULL)
        {
            pPrev = (utlListNodeWork_s *)a_pNode->m_pPrev;
            if (pPrev != NULL)
            {
                pPrev->m_pNext = (utlListNodeWork_s_30_t *)pNext;
            }
            else
            {
                pNext->m_pPrev = NULL;
                a_hList->m_pHead = (utlListWork_s_0_t *)pNext;
            }
            if (pNext != NULL)
            {
                pNext->m_pPrev = pPrev;
            }
            else
            {
                pPrev->m_pNext = NULL;
                a_hList->m_pTail = pPrev;
            }
            a_pNode->m_pPrev = NULL;
            a_pNode->m_pNext = NULL;
            i = 0;
            for (p = (utlListNodeWork_s *)a_hList->m_pHead; p != NULL; p = (utlListNodeWork_s *)p->m_pNext)
            {
                p->m_Index = i;
                i++;
            }
            a_hList->m_NodeNum = i;
        }
    }
    if (a_pNode->m_pData != NULL)
    {
        if (a_pNode->m_fnDestructor != NULL)
        {
            ((void (*)(void *))a_pNode->m_fnDestructor)(a_pNode->m_pData);
        }
        else
        {
            gfdMemFree(a_pNode->m_pData);
        }
        a_pNode->m_pData = NULL;
    }
    gfdMemFree(a_pNode);
    return pNext;
}

#else
#ifdef NON_MATCHING
// 77/92 words differ
utlListNodeWork_s *utlListRemoveNode(utlListWork_s *a_hList, utlListNodeWork_s *a_pNode)
{
    utlListNodeWork_s *pNext = NULL;
    utlListNodeWork_s *pPrev;
    utlListNodeWork_s *p;
    s32 i;

    if (a_hList == NULL || a_pNode == NULL)
    {
        return pNext;
    }
    pNext = (utlListNodeWork_s *)a_pNode->m_pNext;
    if (utlListGetNodeFromIndex(a_hList, a_pNode->m_Index) == a_pNode)
    {
        a_pNode->m_Index = -1;
        if (a_hList->m_NodeNum <= 1)
        {
            a_pNode->m_pPrev = NULL;
            a_pNode->m_pNext = NULL;
            a_hList->m_NodeNum = 0;
            a_hList->m_pHead = NULL;
            a_hList->m_pTail = NULL;
        }
        else
        {
            pPrev = (utlListNodeWork_s *)a_pNode->m_pPrev;
            if (pPrev != NULL || pNext != NULL)
            {
            if (pPrev != NULL)
            {
                pPrev->m_pNext = (utlListNodeWork_s_30_t *)pNext;
            }
            else
            {
                pNext->m_pPrev = NULL;
                a_hList->m_pHead = (utlListWork_s_0_t *)pNext;
            }
            if (pNext != NULL)
            {
                pNext->m_pPrev = pPrev;
            }
            else
            {
                pPrev->m_pNext = NULL;
                a_hList->m_pTail = pPrev;
            }
            a_pNode->m_pPrev = NULL;
            a_pNode->m_pNext = NULL;
            i = 0;
            for (p = (utlListNodeWork_s *)a_hList->m_pHead; p != NULL; p = (utlListNodeWork_s *)p->m_pNext)
            {
                p->m_Index = i;
                i++;
            }
            a_hList->m_NodeNum = i;
            }
        }
    }
    if (a_pNode->m_pData != NULL)
    {
        if (a_pNode->m_fnDestructor != NULL)
        {
            ((void (*)(void *))a_pNode->m_fnDestructor)(a_pNode->m_pData);
        }
        else
        {
            gfdMemFree(a_pNode->m_pData);
        }
        a_pNode->m_pData = NULL;
    }
    gfdMemFree(a_pNode);
    return pNext;
}

#else
INCLUDE_ASM(utlListRemoveNode);
#endif

#endif

#endif

utlListNodeWork_s *utlListGetNodeFromID(utlListWork_s *a_hList, u32 a_NodeID)
{
    utlListNodeWork_s *node;

    for (node = a_hList->m_pHead; node != NULL; node = node->m_pNext)
    {
        if (node->m_ID == a_NodeID)
        {
            break;
        }
    }
    return node;
}

#ifdef NON_MATCHING
// 4/26 words differ
utlListNodeWork_s *utlListGetNodeFromIndex(utlListWork_s *a_hList, s32 a_NodeIndex)
{
    utlListNodeWork_s *node = NULL;
    s32 num = a_hList->m_NodeNum;

    if (num > a_NodeIndex && a_NodeIndex >= 0 && num > 0)
    {
        if (a_NodeIndex >= (s32)((u32)num >> 1))
        {
            for (node = (utlListNodeWork_s *)a_hList->m_pTail; node != NULL; node = (utlListNodeWork_s *)node->m_pPrev)
            {
                if (node->m_Index == a_NodeIndex)
                {
                    break;
                }
            }
        }
        else
        {
            node = a_hList->m_pHead;
            if (node != NULL)
            {
                do
                {
                    if (node->m_Index == a_NodeIndex)
                    {
                        break;
                    }
                    node = node->m_pNext;
                } while (node != NULL);
            }
        }
    }
    return node;
}

#else
utlListNodeWork_s *utlListGetNodeFromIndex(utlListWork_s *a_hList, s32 a_NodeIndex)
{
    utlListNodeWork_s *node;
    s32 num = a_hList->m_NodeNum;

    if (num < 1 || a_NodeIndex < 0 || a_NodeIndex >= num)
    {
        return NULL;
    }
    if (a_NodeIndex < (s32)((u32)num >> 1))
    {
        for (node = (utlListNodeWork_s *)a_hList->m_pHead; node != NULL; node = (utlListNodeWork_s *)node->m_pNext)
        {
            if (node->m_Index == a_NodeIndex)
            {
                break;
            }
        }
    }
    else
    {
        for (node = (utlListNodeWork_s *)a_hList->m_pTail; node != NULL; node = (utlListNodeWork_s *)node->m_pPrev)
        {
            if (node->m_Index == a_NodeIndex)
            {
                break;
            }
        }
    }
    return node;
}

#endif

utlListGetNodeDataFromID_ret_t *utlListGetNodeDataFromID(utlListWork_s *a_hList, u32 a_NodeID)
{
    utlListNodeWork_s *node = a_hList->m_pHead;

    if (node == NULL)
    {
        return NULL;
    }
    while (node->m_ID != a_NodeID)
    {
        node = node->m_pNext;
        if (node == NULL)
        {
            return NULL;
        }
    }
    return (utlListGetNodeDataFromID_ret_t *)node->m_pData;
}

#ifdef NON_MATCHING
// 15/31 words differ
utlListGetNodeDataFromIndex_ret_t *utlListGetNodeDataFromIndex(utlListWork_s *a_hList, s32 a_NodeIndex)
{
    utlListGetNodeDataFromIndex_ret_t *result = NULL;
    utlListNodeWork_s *node;
    s32 num = a_hList->m_NodeNum;

    if (num > a_NodeIndex && (a_NodeIndex & 0x80000000) == 0 && num > 0)
    {
        if (a_NodeIndex >= (s32)((u32)num >> 1))
        {
            node = (utlListNodeWork_s *)a_hList->m_pTail;
            if (node != NULL)
            {
                while (node->m_Index != a_NodeIndex)
                {
                    node = (utlListNodeWork_s *)node->m_pPrev;
                    if (node == NULL)
                    {
                        return NULL;
                    }
                }
                return (utlListGetNodeDataFromIndex_ret_t *)node->m_pData;
            }
        }
        else
        {
            node = a_hList->m_pHead;
            if (node != NULL)
            {
                while (node->m_Index != a_NodeIndex)
                {
                    node = node->m_pNext;
                    if (node == NULL)
                    {
                        return NULL;
                    }
                }
                return (utlListGetNodeDataFromIndex_ret_t *)node->m_pData;
            }
        }
        return NULL;
    }
    return result;
}

#else
utlListGetNodeDataFromIndex_ret_t *utlListGetNodeDataFromIndex(utlListWork_s *a_hList, s32 a_NodeIndex)
{
    utlListNodeWork_s *node = utlListGetNodeFromIndex(a_hList, a_NodeIndex);

    if (node == NULL)
    {
        return NULL;
    }
    return (utlListGetNodeDataFromIndex_ret_t *)node->m_pData;
}

#endif

utlListNodeWork_s *utlListGetNodeFromValue(utlListWork_s *a_hList, u32 a_NodeValue)
{
    utlListNodeWork_s *node;

    for (node = a_hList->m_pHead; node != NULL; node = node->m_pNext)
    {
        if (node->m_Value == a_NodeValue)
        {
            break;
        }
    }
    return node;
}

utlList_F2D140_ret_t *utlListGetNodeDataFromValue(utlListWork_s *pList, u64 value)
{
    utlListNodeWork_s *node = pList->m_pHead;

    if (node == NULL)
    {
        return NULL;
    }
    while (node->m_Value != (s32)value)
    {
        node = node->m_pNext;
        if (node == NULL)
        {
            return NULL;
        }
    }
    return (utlList_F2D140_ret_t *)node->m_pData;
}

INCLUDE_ASM(utlListGetNodeFromData);
INCLUDE_ASM(utlListMoveNode);
INCLUDE_ASM(utlListSortNodeAllByInsertionSort);
