#include "include_asm.h"
#include "app/event/evtCommandAnim.h"
#include "app/utility/utlMover.h"
#include "app/event/evtMisc.h"
#include "app/event/evtFile.h"
#include "app/event/evtCommand_2.h"

#ifdef NON_MATCHING
// 3/28 words differ
char evtCommandRequest_FIELD_OBJ_DISP(evtCommandWork_s *work)
{
    evtCommandCommonWork_t *pCommonWork = work->pCommonWork;
    s32 *pParam = (s32 *)pCommonWork->pParam;

    if (pParam[1] >= 0)
    {
        bool visible = (pParam[0] & 1) == 0;
        evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(*(evtFileWork_s **)&work->CommandIndex, pCommonWork->assetId);
        appResrcUnit *pResrc = evtFileAssetGetResrc(pAsset);

        evtFileSetFieldObjectVisible(*(evtFileWork_s **)&work->CommandIndex, work->pCommonWork->flags, pParam[1], visible, (s64)pResrc);
    }
    return 0;
}

#else
INCLUDE_ASM(evtCommandRequest_FIELD_OBJ_DISP);
#endif

INCLUDE_ASM(evtInitIdState);
INCLUDE_ASM(evtLoadIdState);
void evtSaveIdState(void *a0, evtSaveIdCmd *a1, u8 a2)
{
    evtSaveIdParam *pParam = a1->pParam;
    u32 index = 0;

    evtMiscSetUInt32(a0, &index, pParam->id, a2);
    evtMiscSetInt32_(a0, &index, pParam->subId, a2);
    evtMiscSetUInt32(a0, &index, pParam->groupId, a2);
    evtMiscSetUInt32(a0, &index, pParam->tableId, a2);
}

INCLUDE_ASM(evtCommandRequestEplAlpha);
INCLUDE_ASM(evtInitHandleState);
INCLUDE_ASM(evtLoadHandleState);
void evtMiscWriteEventRecord(void *pBuffer, evtMiscEventRecordParam *pParam, u8 endianType)
{
    evtMiscEventRecord *pRecord = pParam->pRecord;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pRecord->eventId, endianType);
    evtMiscSetInt32_(pBuffer, &index, pRecord->param, endianType);
    evtMiscSetInt8(pBuffer, &index, pRecord->type);
    evtMiscSetInt8(pBuffer, &index, pRecord->group);
    evtMiscSetInt8(pBuffer, &index, pRecord->slot);
    evtMiscSetInt8(pBuffer, &index, pRecord->flags);
    evtMiscSetUInt32(pBuffer, &index, pRecord->duration, endianType);
}

INCLUDE_ASM(evtCommandRequestFieldAnim);
INCLUDE_ASM(evtCommandUpdateFieldAnim);

void evtNoopCmd(s64 arg)
{
}

INCLUDE_ASM(evtInitTransformState);
INCLUDE_ASM(evtLoadStateParam);
INCLUDE_ASM(evtSaveStateParam);
INCLUDE_ASM(evtCommandRequestFieldAnimTrack);
INCLUDE_ASM(evtCommandUpdateFieldAnimTrack);
INCLUDE_ASM(evtInitStateParam);
INCLUDE_ASM(evtLoadExtParam);
INCLUDE_ASM(evtSaveExtParam);
INCLUDE_ASM(evtReturnZero);

s64 evtReturnOne()
{
    return 1;
}

void evtDestroyMoverHandle(evtMoverCmd *a0)
{
    utlMoverWork_s **moverHandle = (utlMoverWork_s **)a0->moverHandle;

    utlMoverDestroyHandle__(*moverHandle);
    *moverHandle = NULL;
}

INCLUDE_ASM(evtInitGameDataState);
INCLUDE_ASM(evtLoadByteState);
void evtMiscWriteMoveRecord(void * pBuffer, evtMiscMoveRecordParam * pParam, u8 endianType)
{
    evtMiscMoveRecord *pRecord = pParam->pRecord;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pRecord->moveId, endianType);
    evtMiscSetInt8(pBuffer, &index, pRecord->moveMode);
    evtMiscSetInt8(pBuffer, &index, pRecord->moveSub);
    evtMiscSetInt8(pBuffer, &index, pRecord->moveCount);
    evtMiscSetInt8(pBuffer, &index, pRecord->moveFlags);
    evtMiscSetUInt32(pBuffer, &index, pRecord->moveTime, endianType);
    evtMiscSetUInt32(pBuffer, &index, pRecord->moveValue, endianType);
}

INCLUDE_ASM(evtSetAssetVisible);
INCLUDE_ASM(evtClearCmdWork);
