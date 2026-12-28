#include "include_asm.h"
#include "app/event/evtCommand_2.h"
#include "app/event/command/evtCmd_MODEL_TURN.h"
#include "app/event/evtMisc.h"

INCLUDE_ASM(evtCommandCommonSetCurrentWork);
INCLUDE_ASM(evtCommandGetCommonWork);
INCLUDE_ASM(evtCommandCommonCreateWork);
INCLUDE_ASM(evtCommandCommonResetWork);
INCLUDE_ASM(evtCommandCommonDestroyWork);
INCLUDE_ASM(evtCommandCommonGetPfxListData);
INCLUDE_ASM(evtCommandCommonAddPfx);
INCLUDE_ASM(evtCommandCommonPfxListDestructor);
INCLUDE_ASM(evtCommandDestroy_PFX_COLORCORRECT);
INCLUDE_ASM(evtMoverReleaseTexture);
INCLUDE_ASM(evtCommandViewCaptureScreenshot);
INCLUDE_ASM(evtCommandGetTableA);
INCLUDE_ASM(evtCommandGetTableB);
INCLUDE_ASM(evtCommandGetTableC);
INCLUDE_ASM(evtCommandGetTableD);
INCLUDE_ASM(evtCommandGetTableE);
INCLUDE_ASM(evtCommandGetTableF);
INCLUDE_ASM(evtCommandGetTableG);
INCLUDE_ASM(evtGetCommandInfo_TRIGGER_MOTION);
INCLUDE_ASM(evtCommandGetDataFirst);
INCLUDE_ASM(evtCommandGetDataSecond);
INCLUDE_ASM(evtCommandGetDataThird);
INCLUDE_ASM(evtCommandGetDataFourth);
INCLUDE_ASM(evtCommandGetDataFifth);
INCLUDE_ASM(evtGetCommandInfo_EFFECT_REGISTER);
INCLUDE_ASM(evtGetCommandInfo_EFFECT_ALPHA);
INCLUDE_ASM(evtGetCommandInfo_EFFECT_SET_DIRECT);
INCLUDE_ASM(evtGetCommandInfo_EFFECT_SCALE);
INCLUDE_ASM(evtGetCommandInfo_TEXTURE);
INCLUDE_ASM(evtGetCommandInfo_TEX_MOVE);
INCLUDE_ASM(evtGetCommandInfo_CAMERA_SET_EVTCMR);
INCLUDE_ASM(evtGetCommandInfo_CAMERA_MOVE_DIRECT);
INCLUDE_ASM(evtGetCommandInfo_CAMERA_MOVE_CHARA);
INCLUDE_ASM(evtGetCommandInfo_CAMERA_MOVE_ASSET);
INCLUDE_ASM(evtGetCommandInfo_CAMERA_SHAKE);
INCLUDE_ASM(evtGetCommandInfo_CAMERA_ADD_RESET);
INCLUDE_ASM(evtGetCommandInfo_FRAME_MARKER);
INCLUDE_ASM(evtGetCommandInfo_MESSAGE_REF);
INCLUDE_ASM(evtCommandCreateHandle);
INCLUDE_ASM(evtCommandFreeInstance);
INCLUDE_ASM(evtCommandReset);
INCLUDE_ASM(evtCommandRequest);
INCLUDE_ASM(evtCommandTryRequest);
INCLUDE_ASM(evtCommandTryRequestWork);
INCLUDE_ASM(evtCommandUpdate);
INCLUDE_ASM(evtCommandRender);
INCLUDE_ASM(evtCommandDestroyIfActive);
INCLUDE_ASM(evtCommandRequest_MODEL_REGISTER);
INCLUDE_ASM(evtCommandRequest_MODEL_SCALE);
INCLUDE_ASM(evtCommandUpdate_MODEL_SCALE);
void evtCommandDestroy_MODEL_SCALE(evtCommandWork_s *work)
{
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequest_MODEL_ATTACH_OFFSET);
INCLUDE_ASM(evtCommandUpdate_MODEL_ATTACH_OFFSET);
void evtCommandDestroyMoverHandle(evtCommandMoverHandle *pMoverHandle)
{
    utlMoverWork_s **ppMover = (utlMoverWork_s **)pMoverHandle->pMoverHandle;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequest_EFFECT_REGISTER);
INCLUDE_ASM(evtCommandRequest_EFFECT_ALPHA);
INCLUDE_ASM(evtCommandUpdate_EFFECT_ALPHA);
void evtCommandDestroyMoverSlot(evtCommandMoverSlot *pMoverSlot)
{
    utlMoverWork_s **ppMover = (utlMoverWork_s **)pMoverSlot->pMoverHandle;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequestEffectSetMesh);
INCLUDE_ASM(evtCommandUpdateAlpha);
INCLUDE_ASM(evtCommandDestroyMoverPair);
INCLUDE_ASM(evtCommandSyncHelperCallback);
INCLUDE_ASM(evtCommandMatrix4Inverse);
INCLUDE_ASM(evtCommandMatrix4Multiply);
INCLUDE_ASM(evtCommandRequest_EFFECT_SET_HELPER);
INCLUDE_ASM(evtCommandUpdateHelperAlpha);
INCLUDE_ASM(evtCommandDestroyHelperMovers);
INCLUDE_ASM(evtCommandSyncBoneHeadCallback);
INCLUDE_ASM(evtCommandInitArg);
INCLUDE_ASM(evtCommandParseArgs);
void evtCommandWriteStateRecord(void *pBuffer, evtCommandStateRecordCmd *pCmd, char bBigEndian)
{
    evtCommandStateRecord *pRecord = pCmd->pRecord;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pRecord->id, bBigEndian);
    evtMiscWriteInt16Swap(pBuffer, &index, pRecord->count, bBigEndian);
    evtMiscWriteInt16Swap(pBuffer, &index, pRecord->count, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->initial, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->minimum, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->maximum, bBigEndian);
    evtMiscSetUInt32(pBuffer, &index, pRecord->current, bBigEndian);
}

INCLUDE_ASM(evtCommandRequest_EFFECT_SCALE);
INCLUDE_ASM(evtCommandUpdate_EFFECT_SCALE);
void evtCommandReleaseMover(evtReleaseMoverCmdWork * a0)
{
    utlMoverWork_s **ppMover = (utlMoverWork_s **)a0->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequest_TEXTURE);
INCLUDE_ASM(evtCommandUpdate_TEXTURE);
INCLUDE_ASM(evtCommandRender_TEXTURE);
INCLUDE_ASM(evtCommandReleaseTexture);
INCLUDE_ASM(evtCommandRequest_TEX_REGISTER);
INCLUDE_ASM(evtCommandRequest_TEX_COLOR);
INCLUDE_ASM(evtCommandUpdate_TEX_COLOR);
void evtCommandReleaseTexColor(evtReleaseTexColorCmdWork * a0)
{
    utlMoverWork_s **ppMover = (utlMoverWork_s **)a0->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequest_TEX_SCALE);
INCLUDE_ASM(evtCommandUpdate_TEX_SCALE);
void evtCommandReleaseTexScale(evtReleaseTexScaleCmdWork * a0)
{
    utlMoverWork_s **ppMover = (utlMoverWork_s **)a0->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequest_CAMERA_MOVE_ASSET);
INCLUDE_ASM(evtCommandUpdate_CAMERA_MOVE_ASSET);
void evtCommandDestroy_CAMERA_MOVE_ASSET(evtCommandWork_s *)
{
}

INCLUDE_ASM(evtCommandRequest_CAMERA_SHAKE);
INCLUDE_ASM(evtCommandRequest_CAMERA_CLIPPLANE);
INCLUDE_ASM(evtCommandFrameJump);
INCLUDE_ASM(evtCommandRequest_CHAT);
INCLUDE_ASM(evtCommandEnvironmentSetup);
INCLUDE_ASM(evtCommandEnvironmentRender);
INCLUDE_ASM(evtCommandRequest_ENV_LIGHT_0);
INCLUDE_ASM(evtCommandUpdate_ENV_LIGHT_0);
void evtCommandDestroy_ENV_LIGHT_0(evtCommandWork_s *work)
{
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequest_ENV_LIGHT_INDEP);
INCLUDE_ASM(evtCommandUpdate_ENV_LIGHT_INDEP);
void evtCommandDestroy_ENV_LIGHT_INDEP(evtCommandWork_s *work)
{
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequest_ENV_FOG_DIST);
INCLUDE_ASM(evtCommandUpdate_ENV_FOG_DIST);
void evtCommandDestroy_ENV_FOG_DIST(evtCommandWork_s *work)
{
    utlMoverWork_s **ppMover = ((evtCommandArgDestroyTurn *)work)->ppMover;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequest_ENV_FOG_HEIGHT);
INCLUDE_ASM(evtCommandUpdateHeightFog);
void evtCommandReleaseMoverSlot(evtReleaseMoverSlotCmdWork * a0)
{
    utlMoverWork_s **ppMover = (utlMoverWork_s **)a0->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRequestEnvBloom);
INCLUDE_ASM(evtCommandUpdatePersonaStatus);
void evtCommandReleaseMoverItem(evtReleaseMoverItemCmdWork * a0)
{
    utlMoverWork_s **ppMover = (utlMoverWork_s **)a0->pMoverWork;

    utlMoverDestroyHandle__(*ppMover);
    *ppMover = NULL;
}

INCLUDE_ASM(evtCommandRenderPersonaStatus);
INCLUDE_ASM(evtCommandRequestEnvBloomAdd);
INCLUDE_ASM(evtCommandUpdateColorCorrect);
INCLUDE_ASM(evtCommandReleaseMoverEntry);
INCLUDE_ASM(evtCommandRenderColorCorrect);
INCLUDE_ASM(evtCommandRequestEnvToneColor);
INCLUDE_ASM(evtCommandUpdateClearColor);
INCLUDE_ASM(evtCommandReleaseMoverPair);
INCLUDE_ASM(evtCommandRenderClearColor);
