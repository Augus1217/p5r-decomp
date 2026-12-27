#include "include_asm.h"
#include "app/field/fldFSM.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

void fldFSMInit(fldFSM_t *pFSM, void *pTable, u16 count, void *pData)
{
    gfdDevMemSetZero(pFSM, sizeof(fldFSM_t));
    pFSM->count = count;
    pFSM->pTable = pTable;
    pFSM->pData = pData;
}

void fldFSMSetData(fldFSMWork *pWork, s64 data)
{
    pWork->data = data;
}

void fldFSMSetState(fldFSM_t *pFSM, u16 state)
{
    u16 cur = pFSM->state;
    if (cur != state)
    {
        void *(*pTable)[4] = (void *(*)[4])pFSM->pTable;
        void (*pExit)(void *) = (void (*)(void *))pTable[cur][2];
        if (pExit)
        {
            pExit(pFSM->pData);
            cur = pFSM->state;
            pTable = (void *(*)[4])pFSM->pTable;
        }
        pFSM->preState = cur;
        pFSM->state = state;
        void (*pEnter)(void *) = (void (*)(void *))pTable[state][0];
        if (pEnter)
        {
            pEnter(pFSM->pData);
        }
    }
}

s32 fldFsmGetState(fldFSM_t *pFsm)
{
    return (u16)pFsm->state;
}

s64 fldFsmGetPreState(fldFSM_t *pFsm)
{
    return (u16)pFsm->preState;
}

#ifdef NON_MATCHING
// 42/52 words differ
bool fldFSMTranslation(fldFsmCtrl *pCtrl)
{
    u16 first = pCtrl->state;
    u16 cur = first;
    s32 (*pUpdate)(void *) = (s32 (*)(void *))((void *(*)[4])pCtrl->pStateTable)[cur][3];
    while (pUpdate)
    {
        s32 next = pUpdate((void *)pCtrl->pWork);
        cur = pCtrl->state;
        if (next == -1 || next == cur)
        {
            break;
        }
        u16 nextState = next;
        if (cur != nextState)
        {
            void *(*pTable)[4] = (void *(*)[4])pCtrl->pStateTable;
            void (*pExit)(void *) = (void (*)(void *))pTable[cur][2];
            if (pExit)
            {
                pExit((void *)pCtrl->pWork);
                cur = pCtrl->state;
                pTable = (void *(*)[4])pCtrl->pStateTable;
            }
            pCtrl->preState = cur;
            pCtrl->state = nextState;
            void (*pEnter)(void *) = (void (*)(void *))pTable[nextState][0];
            if (pEnter)
            {
                pEnter((void *)pCtrl->pWork);
                cur = pCtrl->state;
            }
            else
            {
                cur = nextState;
            }
        }
        pUpdate = (s32 (*)(void *))((void *(*)[4])pCtrl->pStateTable)[cur][3];
    }
    return first != cur;
}

#else
#ifdef NON_MATCHING
// 48/52 words differ
bool fldFSMTranslation(fldFsmCtrl *pCtrl)
{
    u16 first = pCtrl->state;
    u16 cur = first;
    s32 (*pUpdate)(void *) = (s32 (*)(void *))((void *(*)[4])pCtrl->pStateTable)[first][3];
    while (pUpdate)
    {
        s32 next = pUpdate((void *)pCtrl->pWork);
        cur = pCtrl->state;
        if (next == -1 || next == cur)
            break;
        if (cur != (u16)next)
        {
            void *(*pTable)[4] = (void *(*)[4])pCtrl->pStateTable;
            void (*pExit)(void *) = (void (*)(void *))pTable[cur][2];
            if (pExit)
            {
                pExit((void *)pCtrl->pWork);
                cur = pCtrl->state;
                pTable = (void *(*)[4])pCtrl->pStateTable;
            }
            pCtrl->preState = cur;
            pCtrl->state = next;
            void (*pEnter)(void *) = (void (*)(void *))pTable[(u16)next][0];
            if (pEnter)
            {
                pEnter((void *)pCtrl->pWork);
                cur = pCtrl->state;
            }
            else
            {
                cur = next;
            }
        }
        pUpdate = (s32 (*)(void *))((void *(*)[4])pCtrl->pStateTable)[cur][3];
    }
    return first != cur;
}
#else
INCLUDE_ASM(fldFSMTranslation);
#endif

#endif

INCLUDE_ASM(fldFSMUpdate);
