#include "include_asm.h"
#include "app/resource/resrcApp.h"
#include "app/resource/resrcManager.h"
#include "app/field/fldMain.h"
#include "app/unknown/appResrc.h"
#include "app/field/fldNpc.h"
#include "target/core/src/animation/gfdAnimationController.h"
#include "app/device/pakFile.h"
#include "target/core/src/kernel/gfdMemory.h"

INCLUDE_ASM(appResrcEplLoadAsync);
INCLUDE_ASM(appResrcLipsTableLoadUpdate);
INCLUDE_ASM(appResrcGetLipsTableEntry);
INCLUDE_ASM(appResrcAnimGetTrack_addId);
INCLUDE_ASM(appResrcModelEmoteAnimSet);
INCLUDE_ASM(appResrcUnitInitSoundPlayers);
INCLUDE_ASM(appResrcUnitSetSoundBank);
INCLUDE_ASM(appResrcUnitCreateFootstepPlayers);
#ifdef NON_MATCHING
// 5/8 words differ
void appResrcUnitSetFootstepSeEnable(appResrcUnit *pUnit, char bEnable)
{
    pUnit->stat = (pUnit->stat & ~0x80000000000ULL) | ((bEnable & 1) ? 0x80000000000ULL : 0);
}

#else
INCLUDE_ASM(appResrcUnitSetFootstepSeEnable);
#endif

void appResrcUnitSetFootstepEffectEnable(appResrcUnit *pUnit, bool bEnable)
{
    pUnit->stat = (pUnit->stat & ~0x100000000000ULL) | (bEnable ? 0x100000000000ULL : 0);
}

void fldResrcSetScale(appResrcUnit *pRes, f32 scale)
{
    *(f32 *)&pRes->scaleVal = scale;
}

INCLUDE_ASM(fldResrcResetScale);
void appResrcUnitSetFootstepEffect2Enable(appResrcUnit *pUnit, bool bEnable)
{
    pUnit->stat = (pUnit->stat & ~0x200000000000ULL) | (bEnable ? 0x200000000000ULL : 0);
}

INCLUDE_ASM(fldResrcIsReady);
INCLUDE_ASM(fldResrcGetSlot);
INCLUDE_ASM(appResrcModelFootstepSetup);
INCLUDE_ASM(appResrcAnimResetTrack);
INCLUDE_ASM(appResrcModelFootstepUpdate);
INCLUDE_ASM(frFontResrcStartLipSync);
INCLUDE_ASM(appResrcModelLipSyncStop);
INCLUDE_ASM(appResrcModelLipSyncCheckActive);
INCLUDE_ASM(appResrcModelLipSyncUpdate);
INCLUDE_ASM(appResrcFieldSetPartsSync);
INCLUDE_ASM(appResrcFieldSetPartsFlag);
INCLUDE_ASM(appResrcFieldGetPartsFlag);
INCLUDE_ASM(appResrcFieldCheckPartsMissing);
INCLUDE_ASM(appResrcFieldGetPartsMesh);
INCLUDE_ASM(appResrcFieldSetReadRange);
INCLUDE_ASM(appResrcFieldClearReadRange);
INCLUDE_ASM(appResrcFieldSetReadSize);
INCLUDE_ASM(appResrcInitialze);
INCLUDE_ASM(appResrcUpdate);
INCLUDE_ASM(appResrcAnimationCheckEnd);
INCLUDE_ASM(appResrcAnimationSet);
INCLUDE_ASM(appResrcAdditionalAnimationSetTrack);
INCLUDE_ASM(appResrcAnimationSetSpeed);
INCLUDE_ASM(appResrcGetMesh);
INCLUDE_ASM(appResrcRemove);
#ifdef NON_MATCHING
// 1/8 words differ
appResrcHandle *appResrcGetFirstByType(s64 type)
{
    return (appResrcHandle *)ResrcGetFirst((ResrcManager_t *)appResrcManager, type);
}

#else
INCLUDE_ASM(appResrcGetFirstByType);
#endif

INCLUDE_ASM(appResrcGetFirst);
INCLUDE_ASM(appResrcSearchCustom);
INCLUDE_ASM(appResrcGetLast);
INCLUDE_ASM(appResrcGetHighFlag);
s32 appResrcCheckFieldTexFlagA(appResrcHandleB * pEPL)
{
    return pEPL->flags & 1;
}

INCLUDE_ASM(appResrcSearchCustomEnabled);
INCLUDE_ASM(appResrcCountNotReady);
INCLUDE_ASM(appResrcSearchSH);
INCLUDE_ASM(appResrcCheckAnyStat10);
INCLUDE_ASM(appResrcGetUID);
INCLUDE_ASM(appResrcModelReplace);
INCLUDE_ASM(appResrcGetTranslateNode);
INCLUDE_ASM(appResrcGetRotateNode);
INCLUDE_ASM(appResrcUpdate_modelNpc);
INCLUDE_ASM(appResrcUpdate_modelParty);
INCLUDE_ASM(appResrcSetTranslateNode);
INCLUDE_ASM(appResrcSetRotateNode);
INCLUDE_ASM(appResrcFieldMngGet);
INCLUDE_ASM(appResrcObjectRelease);
INCLUDE_ASM(appResrcModelKillTasks);
INCLUDE_ASM(appResrcDetachMesh);
INCLUDE_ASM(appResrcObjectSetVisible);
INCLUDE_ASM(appResrcObjectResetColor);
INCLUDE_ASM(appResrcModelSetColor);
INCLUDE_ASM(appResrcSetFieldSoundPause);
INCLUDE_ASM(appResrcObjectResetSpawn);
INCLUDE_ASM(appResrcModelSetFlag);
INCLUDE_ASM(appResrcDetachNode);
INCLUDE_ASM(appResrcRemoveAsync);
INCLUDE_ASM(appResrcMarkRemove);
INCLUDE_ASM(appResrcModelFlushPending);
INCLUDE_ASM(GetFadeState);
INCLUDE_ASM(appResrcRemovePending);
INCLUDE_ASM(appResrcInitWork);
#ifdef NON_MATCHING
// 45/68 words differ
appResrcUnit *appResrcRequest(u16 type, u16 category, u16 uid, u16 major, u16 minor)
{
    appResrcUnit *pUnit = ResrcGetFirst((ResrcManager_t *)appResrcManager, 11);
    appResrcUnit *pPrev = NULL;
    bool exhausted = true;
    if (pUnit)
    {
        appResrcUnit *pCandidate = NULL;
        do
        {
            pPrev = pCandidate;
            if ((pUnit->stat & 0x80000) && !(pUnit->unk18[0] & 1))
            {
                bool isArea = fldMainIsAreaResId(pUnit->resId >> 20);
                pCandidate = pUnit;
                if (!isArea)
                {
                    exhausted = false;
                    break;
                }
            }
            pUnit = (appResrcUnit *)pUnit->next;
        } while (pUnit);
        if (exhausted)
        {
            pPrev = pCandidate;
        }
    }
    appResrcUnit *pPick = (exhausted && pPrev) ? pPrev : pUnit;
    u16 area = 0;
    u16 index = 0;
    if (pPick)
    {
        area = pPick->resId >> 20;
        index = pPick->resId & 0xFFF;
    }
    return appResrcRequestBase(type, category, uid, major, minor, 0, 2, NULL, area, index);
}

#else
INCLUDE_ASM(appResrcRequest);
#endif

INCLUDE_ASM(appResrcRequestBase);
#ifdef NON_MATCHING
// 46/69 words differ
appResrcUnit *appResrcRequestForm(u16 type, u16 category, u16 uid, u16 major, u8 minor, u8 sub)
{
    appResrcUnit *pUnit = ResrcGetFirst((ResrcManager_t *)appResrcManager, 11);
    appResrcUnit *pPrev = NULL;
    bool exhausted = true;
    if (pUnit)
    {
        appResrcUnit *pCandidate = NULL;
        do
        {
            pPrev = pCandidate;
            if ((pUnit->stat & 0x80000) && !(pUnit->unk18[0] & 1))
            {
                bool isArea = fldMainIsAreaResId(pUnit->resId >> 20);
                pCandidate = pUnit;
                if (!isArea)
                {
                    exhausted = false;
                    break;
                }
            }
            pUnit = (appResrcUnit *)pUnit->next;
        } while (pUnit);
        if (exhausted)
        {
            pPrev = pCandidate;
        }
    }
    appResrcUnit *pPick = (exhausted && pPrev) ? pPrev : pUnit;
    u16 area = 0;
    u16 index = 0;
    if (pPick)
    {
        area = pPick->resId >> 20;
        index = pPick->resId & 0xFFF;
    }
    return appResrcRequestBase(type, category, uid, major, minor, sub, 2, NULL, area, index);
}

#else
INCLUDE_ASM(appResrcRequestForm);
#endif

INCLUDE_ASM(appResrcRequestForm2);
INCLUDE_ASM(appResrcRequestFormDirect);
INCLUDE_ASM(appResrcRequestFormDirect2);
INCLUDE_ASM(appResrcRequestAwait);
INCLUDE_ASM(appResrcAwait);
INCLUDE_ASM(appResrcNpcListRequest2);
INCLUDE_ASM(appResrcNpcListRequest);
INCLUDE_ASM(gfdWidgetComponentListSearchByID);
INCLUDE_ASM(appResrcNpcListRequestDefault);
INCLUDE_ASM(appResrcNpcListRequestEvent);
INCLUDE_ASM(appResrcSetFlag4);
INCLUDE_ASM(appResrcRequestFormNpcModel);
INCLUDE_ASM(appResrcRequestFormDirectAsync);
INCLUDE_ASM(appResrcRequestFormActorModel);
INCLUDE_ASM(appResrcRequestFormDirectResrc);
INCLUDE_ASM(appResrcRequestFormResrc);
INCLUDE_ASM(appResrcRequestFormDirectObj);
INCLUDE_ASM(appResrcRequestFormDirectObjEx);
INCLUDE_ASM(appResrcRequestFormCrowdObject);
INCLUDE_ASM(appResrcRequestFormCrowdObjectEx);
INCLUDE_ASM(appResrcIncRefCount);
INCLUDE_ASM(appResrcAttachMeshDefault);
INCLUDE_ASM(appResrcAttachMesh);
INCLUDE_ASM(appResrcFieldSetWeatherVisible);
INCLUDE_ASM(appResrcAttachNode);
INCLUDE_ASM(appResrcSetRotate);
INCLUDE_ASM(appResrcGetNode);
INCLUDE_ASM(appResrcSetMeshNode);
INCLUDE_ASM(appResrcUpdateMeshNode);
INCLUDE_ASM(appResrcSetVisible);
INCLUDE_ASM(appResrcGetVisible_1);
INCLUDE_ASM(appResrcLightSetEnable);
INCLUDE_ASM(appResrcGetPhysicsSystem);
INCLUDE_ASM(appResrcGetPhysicsCollision);
INCLUDE_ASM(appResrcGetPhysicsObject);
INCLUDE_ASM(appResrcGetBulletSystemAdd);
INCLUDE_ASM(appResrcSetBulletDataObj);
INCLUDE_ASM(appResrcFindHelperID);
INCLUDE_ASM(appResrcMaterialFlagArrayCreate);
INCLUDE_ASM(appResrcMaterialFlagClear);
INCLUDE_ASM(appResrcClearMaterialFlag);
INCLUDE_ASM(appResrcQueuePause);
INCLUDE_ASM(appResrcMaterialUpdateFlags);
INCLUDE_ASM(appResrcQueueRequest);
INCLUDE_ASM(appResrcGetVisible);
appResrcAnimInfo *appResrcGetAnimInfoCurrent(appResrcUnit *pUnit)
{
    if (pUnit == NULL) {
        return NULL;
    }
    return (appResrcAnimInfo *)&pUnit->animation;
}

INCLUDE_ASM(appResrcGetAnimCtrl);
s32 appResrcGetBaseAnimationCount(appResrcUnit *pRes)
{
    gfdAnimController *pAnimCtrl;

    if (pRes != NULL && (pAnimCtrl = appResrcGetAnimCtrl(pRes)) != NULL)
    {
        return gfdAnimControllerGetBaseAnimationCount(pAnimCtrl);
    }
    return 0;
}

INCLUDE_ASM(appResrcAnimationSetWeight);
INCLUDE_ASM(appResrcAnimationSetNext);
INCLUDE_ASM(appResrcModelAnimNext);
INCLUDE_ASM(appResrcModelAnimSetBlendRate);
INCLUDE_ASM(appResrcWeaponAnimationLink);
INCLUDE_ASM(appResrcAdditionalAnimationSet);
INCLUDE_ASM(appResrcAdditionalAnimationSetTrackNext);
INCLUDE_ASM(appResrcAnimationClear);
INCLUDE_ASM(appResrcAnimClearAll);
INCLUDE_ASM(appResrcAnimationGetTranslation);
INCLUDE_ASM(appResrcAnimationGetCurrentTranslationDelta);
s32 appResrcAnimationGetNumber(appResrcUnit *pUnit, u32 track)
{
    gfdAnimController *pAnimCtrl;

    if (pUnit == NULL || (pAnimCtrl = appResrcGetAnimCtrl(pUnit)) == NULL) {
        return 0;
    }
    return gfdAnimControllerGetAnimationNumber(pAnimCtrl, track);
}

#ifdef NON_MATCHING
// 7/16 words differ
s32 appResrcAnimationGetType(appResrcUnit *pUnit, u32 track)
{
    gfdAnimController *pAnimCtrl;

    if (pUnit == NULL || (pAnimCtrl = appResrcGetAnimCtrl(pUnit)) == NULL) {
        return 0;
    }
    return gfdAnimControllerGetActiveSequence(pAnimCtrl, track);
}

#else
INCLUDE_ASM(appResrcAnimationGetType);
#endif

f32 appResrcAnimationGetSpeed(appResrcUnit *pRes, u32 track)
{
    gfdAnimController *pAnimCtrl;

    if (pRes != NULL && (pAnimCtrl = appResrcGetAnimCtrl(pRes)) != NULL)
    {
        return gfdAnimControllerGetPlaybackRate(pAnimCtrl, track);
    }
    return 0.0f;
}

void appResrcGetBaseAdditionalAnimationCount(appResrcUnit *pRes, u32 track, f32 weight)
{
    gfdAnimController *pAnimCtrl;

    if (pRes != NULL)
    {
        pAnimCtrl = appResrcGetAnimCtrl(pRes);
        if (pAnimCtrl != NULL)
        {
            gfdAnimControllerSetTrackWeight(pAnimCtrl, track, weight);
        }
    }
}

f32 appResrcAnimationGetWeight(appResrcUnit *pRes, u32 track)
{
    gfdAnimController *pAnimCtrl;

    if (pRes != NULL && (pAnimCtrl = appResrcGetAnimCtrl(pRes)) != NULL)
    {
        return gfdAnimControllerGetTrackWeight(pAnimCtrl, track);
    }
    return 0.0f;
}

void appResrcAnimationSetCurrentTime(appResrcUnit *pRes, u32 track, f32 time)
{
    gfdAnimController *pAnimCtrl;

    if (pRes != NULL)
    {
        pAnimCtrl = appResrcGetAnimCtrl(pRes);
        if (pAnimCtrl != NULL)
        {
            gfdAnimControllerSetCurrentTime(pAnimCtrl, track, time);
        }
    }
}

f32 appResrcAnimationGetCurrentTime(appResrcUnit *pRes, u32 track)
{
    gfdAnimController *pAnimCtrl;

    if (pRes != NULL && (pAnimCtrl = appResrcGetAnimCtrl(pRes)) != NULL)
    {
        return gfdAnimControllerRefreshTrack(pAnimCtrl, track);
    }
    return 0.0f;
}

f32 appResrcAnimationGetDuration(appResrcUnit *pRes, u32 track)
{
    gfdAnimController *pAnimCtrl;

    if (pRes != NULL && (pAnimCtrl = appResrcGetAnimCtrl(pRes)) != NULL)
    {
        return gfdAnimControllerGetDuration(pAnimCtrl, track);
    }
    return 0.0f;
}

INCLUDE_ASM(appResrcAnimationSetLoop);
INCLUDE_ASM(appResrcAnimationCheckLoop);
INCLUDE_ASM(appResrcAnimationPause);
s32 appResrcAnimationCheckPause(appResrcUnit *pRes)
{
    gfdAnimController *pAnimCtrl;

    if (pRes != NULL && (pAnimCtrl = appResrcGetAnimCtrl(pRes)) != NULL)
    {
        return gfdAnimControllerCheckPause(pAnimCtrl);
    }
    return 0;
}

INCLUDE_ASM(appResrcAnimationCheckBlend);
INCLUDE_ASM(appResrcAnimationCheckSame);
INCLUDE_ASM(appResrcSetNpcMovePoints);
INCLUDE_ASM(appResrcSetNpcResId);
INCLUDE_ASM(appResrcNpcIsStale);
#ifdef NON_MATCHING
// 17/24 words differ
s32 appResrcNpcUpdate(appResrcNpcArgs *pResrc)
{
    if (pResrc == NULL || (u64)pResrc->resType >> 58 != 11 || (gfdTask *)pResrc->pNpc == NULL) {
        return 1;
    }
    return fldNpcIsDone((gfdTask *)pResrc->pNpc);
}

#else
INCLUDE_ASM(appResrcNpcUpdate);
#endif

#ifdef NON_MATCHING
// 16/24 words differ
s32 appResrcFieldMngSyncNpcMesh(appResrcUnit *pUnit)
{
    appResrcNpcArgs *pResrc = (appResrcNpcArgs *)pUnit;

    if (pResrc == NULL || (u64)pResrc->resType >> 58 != 11 || (gfdTask *)pResrc->pNpc == NULL) {
        return 1;
    }
    return fldNpcStateResume((gfdTask *)pResrc->pNpc);
}

#else
INCLUDE_ASM(appResrcFieldMngSyncNpcMesh);
#endif

#ifdef NON_MATCHING
// 16/44 words differ
s32 appResrcNpcSetParam(appResrcNpcArgs *pResrc, s32 value)
{
    if (pResrc == NULL || (u64)pResrc->resType >> 58 != 11 || (gfdTask *)pResrc->pNpc == NULL) {
        return 1;
    }
    return fldNpcStateSearchId((gfdTask *)pResrc->pNpc, value);
}

#else
INCLUDE_ASM(appResrcNpcSetParam);
#endif

INCLUDE_ASM(appResrcNpcSetTimeScale);
INCLUDE_ASM(appResrcFieldMngSetNpcRiskFlower);
INCLUDE_ASM(appResrcFieldSetTimeScale);
INCLUDE_ASM(appResrcNpcPause);
INCLUDE_ASM(appResrcNpcSetVisible);
INCLUDE_ASM(appResrcSetPauseFlag);
INCLUDE_ASM(appResrcCrowdPause);
INCLUDE_ASM(appResrcSetInterceptFlag);
INCLUDE_ASM(appResrcSyncCtrlPosition);
INCLUDE_ASM(appResrcFieldUnitSetState);
INCLUDE_ASM(appResrcFieldSetCarIntercept);
INCLUDE_ASM(appResrcFieldEnableMove);
INCLUDE_ASM(appResrcFieldSetDispRange);
INCLUDE_ASM(appResrcFieldGetDispRange);
INCLUDE_ASM(appResrcFieldSetLookAtRate);
INCLUDE_ASM(appResrcFieldCheckLookAtRate);
INCLUDE_ASM(appResrcFieldSetResrcMan);
INCLUDE_ASM(appResrcSetCarIntercept);
INCLUDE_ASM(appResrcModelNpcGetResrcFromFbnIdx);
INCLUDE_ASM(appResrcSearchFieldNpc);
INCLUDE_ASM(appResrcFieldSetDataDivIndex);
INCLUDE_ASM(appResrcFieldUpdateDataDivIndex);
INCLUDE_ASM(appResrcFieldGetDataDivIndex);
INCLUDE_ASM(appResrcFieldMngDivReadEnable);
INCLUDE_ASM(appResrcFieldMngRequestEditObject);
INCLUDE_ASM(appResrcFieldEnclosePnt);
INCLUDE_ASM(appResrcFieldMngSyncEditObject);
INCLUDE_ASM(appResrcFieldMngRequestStealsObject);
INCLUDE_ASM(appResrcFieldMngSyncStealsObject);
INCLUDE_ASM(appResrcFieldObjAdjust);
INCLUDE_ASM(appResrcFieldMngRequestGimmickObject);
INCLUDE_ASM(appResrcFieldMngSyncGimmickObject);
INCLUDE_ASM(appResrcFieldMngRequestCoverObject);
INCLUDE_ASM(appResrcFieldMngSyncCoverObject);
INCLUDE_ASM(appResrcFieldMngSeparateCoverpos);
INCLUDE_ASM(appResrcFieldMngSeparateSteals);
INCLUDE_ASM(appResrcFieldMngRequestATDngTboxObject);
INCLUDE_ASM(request_tboxobj_init);
INCLUDE_ASM(request_tboxobj_check);
INCLUDE_ASM(appResrcFieldMngTboxObjectExit);
INCLUDE_ASM(appResrcFieldMngCollectEnemyPath);
INCLUDE_ASM(appResrcFieldMngCollectEnemySpawn);
INCLUDE_ASM(appResrcFieldMngCollectLightPath);
INCLUDE_ASM(appResrcFieldUpdateHit);
INCLUDE_ASM(appResrcFieldSaveNpc);
INCLUDE_ASM(appResrcDungeonCreateCoverMesh);
INCLUDE_ASM(appResrcBltModelSetup);
INCLUDE_ASM(appResrcDungeonRemoveCoverMesh);
INCLUDE_ASM(appResrcFieldCreateBulletSystem);
INCLUDE_ASM(appResrcFieldRemoveBulletSystem);
INCLUDE_ASM(appResrcFieldObjectCreateBulletObject);
INCLUDE_ASM(appResrcFieldObjectRemoveBulletObject);
INCLUDE_ASM(appResrcFieldCreateCoverMesh);
INCLUDE_ASM(appResrcBltPropSetup);
INCLUDE_ASM(appResrcFieldRemoveCoverMesh);
INCLUDE_ASM(appResrcFieldSetupBulletObject);
INCLUDE_ASM(appResrcFieldRemoveBulletObject);
INCLUDE_ASM(appResrcFieldSetGrassFunc);
INCLUDE_ASM(appResrcFieldSetCollideNode);
INCLUDE_ASM(appResrcFieldEraseCollideNode);
INCLUDE_ASM(appResrcFieldMngCreateBulletSystem);
INCLUDE_ASM(appResrcFieldMngRemoveBulletSystem);
INCLUDE_ASM(appResrcFieldMngCheckRayHit);
INCLUDE_ASM(appResrcPartyCreateBulletSystem);
INCLUDE_ASM(appResrcPartyRemoveBulletSystem);
INCLUDE_ASM(appResrcSymbolCreateBulletSystem);
INCLUDE_ASM(appResrcSymbolRemoveBulletSystem);
INCLUDE_ASM(appResrcModelSetupMotionSE);
INCLUDE_ASM(appResrcSetModelMotionSE);
INCLUDE_ASM(appResrcSetLightContainer);
INCLUDE_ASM(appResrcModelGetEquipWeaponID);
INCLUDE_ASM(appResrcModelSetupWeapon);
INCLUDE_ASM(appResrcModelSetupWeapon_modelID);
INCLUDE_ASM(appResrcModelRemoveWeapon);
s32 appResrcCheckFieldTexFlagB(appResrcHandleC * pEPL)
{
    return (pEPL->flags >> 2) & 1;
}

INCLUDE_ASM(appResrcModelWeaponVisible);
INCLUDE_ASM(appResrcModelGetWeaponVisible);
INCLUDE_ASM(appResrcModelGetGunMesh_0);
INCLUDE_ASM(appResrcModelGetItemId);
INCLUDE_ASM(appResrcModelSetupGun);
INCLUDE_ASM(appResrcModelSetupGun_modelID);
INCLUDE_ASM(appResrcModelRemoveGun);
INCLUDE_ASM(appResrcModelGunVisible);
INCLUDE_ASM(appResrcModelGetGunVisible);
INCLUDE_ASM(appResrcModelGetWeaponMesh);
INCLUDE_ASM(appResrcModelSetupItem);
INCLUDE_ASM(appResrcModelSetupItemSlot);
INCLUDE_ASM(appResrcNop);
INCLUDE_ASM(appResrcModelGetItemSlot);
INCLUDE_ASM(appResrcModelGetItemModelID);
INCLUDE_ASM(appResrcModelGetItemVisible);
INCLUDE_ASM(appResrcModelItemVisible);
INCLUDE_ASM(appResrcModelDetachHelperObject);
INCLUDE_ASM(appResrcModelReplaceHelperObject);
INCLUDE_ASM(appResrcModelAttachHelperObject);
INCLUDE_ASM(appResrcModelRemoveItemLR);
INCLUDE_ASM(appResrcModelRemoveItem);
INCLUDE_ASM(appResrcModelSetLoadedFlag);
INCLUDE_ASM(appResrcModelSetupAnimation);
INCLUDE_ASM(appResrcModelSetupBaseAnimation);
INCLUDE_ASM(appResrcModelSetupEmoteAnimation);
INCLUDE_ASM(appResrcModelSetupAdditionalAnimation);
INCLUDE_ASM(appResrcModelSetupAdditionalAddAnimation);
INCLUDE_ASM(appResrcModelChangeAnimation);
INCLUDE_ASM(appResrcModelSetBaseAnimType);
INCLUDE_ASM(appResrcModelSetAddAnimType);
INCLUDE_ASM(appResrcModelSetupAnimation_overRideType2);
INCLUDE_ASM(appResrcModelSetupAnimation_commonFile);
INCLUDE_ASM(appResrcModelCheckCurrentAnimation);
INCLUDE_ASM(appResrcModelSetupAnimation_overRideType);
INCLUDE_ASM(appResrcModelGetBaseAnimationFileName);
INCLUDE_ASM(appResrcModelGetAdditionalAnimationFileName);
INCLUDE_ASM(appResrcModelGetAdditionalAddAnimationFileName);
INCLUDE_ASM(appResrcModelResetCurrentBaseType);
INCLUDE_ASM(appResrcModelCheckEmotion);
INCLUDE_ASM(appResrcModelGetEmoteAnimationFileName);
INCLUDE_ASM(appResrcModelGetCurrentBaseType);
INCLUDE_ASM(appResrcModelGetCurrentBaseAnim);
INCLUDE_ASM(appResrcModelSetSwordTrack);
INCLUDE_ASM(appResrcModelRemoveAdditionalAnimationAll);
INCLUDE_ASM(appResrcModelRemoveBaseAnimation);
INCLUDE_ASM(appResrcModelRemoveAdditionalAnimation);
INCLUDE_ASM(appResrcModelGetLookAtHandle);
INCLUDE_ASM(appResrcModelStartLookAt);
INCLUDE_ASM(appResrcModelStartLookAtAngle);
INCLUDE_ASM(appResrcModelResetLookAt);
INCLUDE_ASM(appResrcModelResetLookAtEx);
INCLUDE_ASM(appResrcModelResetLookAtDirectEx);
INCLUDE_ASM(appResrcModelSetLookAtPos);
INCLUDE_ASM(appResrcModelClearLookAt);
INCLUDE_ASM(appResrcModelSetLookAtFlag);
INCLUDE_ASM(appResrcModelSetLookAtParentMatrix);
INCLUDE_ASM(appResrcModelSetLookAtMotion);
INCLUDE_ASM(appResrcSetVisibleFlag);
INCLUDE_ASM(appResrcBgEnvLinkAdd);
INCLUDE_ASM(appResrcBgEnvAddLinkAnim);
INCLUDE_ASM(appResrcBgEnvLinkClear);
INCLUDE_ASM(appResrcFieldObjSetGimmickCameraEnable);
INCLUDE_ASM(appResrcFieldObjCheckGimmickCameraEnable);
INCLUDE_ASM(appResrcFieldObjUpdateNodeVisible);
INCLUDE_ASM(appResrcFieldObjUpdateMissionNodeVisible);
INCLUDE_ASM(appResrcModelSetAttachModel);
INCLUDE_ASM(appResrcFieldRequestChildObj);
INCLUDE_ASM(appResrcFieldSetEnable);
INCLUDE_ASM(appResrcFieldObjectAnimResetAll);
INCLUDE_ASM(appResrcFieldRemoveAllConnectObj);
INCLUDE_ASM(appResrcFieldMngSetUseFlag);
INCLUDE_ASM(appResrcSetEnable);
INCLUDE_ASM(appResrcIsFieldReady);
INCLUDE_ASM(appResrcFieldMngUpdateDngFilter);
INCLUDE_ASM(appResrcFieldMngGetResrcListByType);
INCLUDE_ASM(appResrcFieldMngRequestObj);
INCLUDE_ASM(appResrcNpcEntrySet);
INCLUDE_ASM(appResrcFieldConnectObj);
INCLUDE_ASM(appResrcNpcResetObjs);
INCLUDE_ASM(appResrcNpcEntryFree);
INCLUDE_ASM(appResrcFieldNpcCreate);
INCLUDE_ASM(appResrcNpcEntrySetup);
INCLUDE_ASM(appResrcFieldNpcLoadData);
INCLUDE_ASM(appResrcFieldMngCheckUidReserved);
INCLUDE_ASM(appResrcFieldTransformFBN);
INCLUDE_ASM(appResrcFieldObjAdjustPosition);
INCLUDE_ASM(appResrcFieldObjGetConnectIndex);
INCLUDE_ASM(appResrcFieldUpdateObb);
INCLUDE_ASM(appResrcFieldObj_arrayRemove);
INCLUDE_ASM(appResrcFieldMngCollectConnectObjs);
bool appResrcFieldObjDisconnect(appResrcUnit *pUnit)
{
    appResrcFieldObj_arrayRemove(pUnit);
    return true;
}

INCLUDE_ASM(appResrcFieldConnectNpc);
INCLUDE_ASM(appResrcFieldMngDisconnectObj);
INCLUDE_ASM(appResrcLinkProcSetInput);
INCLUDE_ASM(appResrcFieldObjectReload);
INCLUDE_ASM(appResrcFieldObjectRemove);
INCLUDE_ASM(readModel);
INCLUDE_ASM(appResrcFieldObjectAttach);
INCLUDE_ASM(appResrcFieldObjectSetup);
INCLUDE_ASM(appResrcFieldObjectCreateBulletObjectArray);
INCLUDE_ASM(appResrcFieldMngDebugRenderAtDngBox);
INCLUDE_ASM(appResrcFieldSearchResHandle);
INCLUDE_ASM(appResrcLinkProcSetAnimStartTime);
INCLUDE_ASM(appResrcLinkProcSetAnimEndTime);
INCLUDE_ASM(appResrcFieldGetBoxDataNum);
INCLUDE_ASM(appResrcFieldMngEnableSndEnv);
INCLUDE_ASM(appResrcFieldSetVoiceBgmDisable);
INCLUDE_ASM(appResrcFieldSoundSetup);
INCLUDE_ASM(appResrcFieldSetTaskObj);
INCLUDE_ASM(appResrcFieldSetObjAlpha);
INCLUDE_ASM(appResrcFieldGetObjAlpha);
INCLUDE_ASM(appResrcFieldObjGetDoorType);
INCLUDE_ASM(appResrcFieldSetMaterialColor);
INCLUDE_ASM(appResrcFieldVisibleSetting);
INCLUDE_ASM(appResrcFieldObjUpdateVisible);
INCLUDE_ASM(appResrcFieldGetDngFilterTaskID);
INCLUDE_ASM(appResrcFieldGetAttachedNode);

s32 appResrcFieldCheckExitTimeDisp()
{
    return 1;
}

s32 appResrcFieldCheckSyncTimeDisp()
{
    return 1;
}

INCLUDE_ASM(appResrcFieldStartHitScript);
INCLUDE_ASM(appResrcFieldCheckHitScriptDone);
INCLUDE_ASM(appResrcFieldFindAnyObject);
INCLUDE_ASM(appResrcFieldHitObb);
INCLUDE_ASM(collectHierarchyRecursive_0);
INCLUDE_ASM(appResrcCameraSetScene);
INCLUDE_ASM(appResrcCameraReetSceneDeffault);
INCLUDE_ASM(appResrcCameraSetPosHelperID);
INCLUDE_ASM(appResrcFieldApplyNodeTransform);
INCLUDE_ASM(appResrcFieldSetNodeTransform);
INCLUDE_ASM(appResrcScriptExec);
INCLUDE_ASM(appResrcScriptCheckExec);
INCLUDE_ASM(appResrcFieldCheckScriptExec);
INCLUDE_ASM(appResrcFieldClearScriptExec);
INCLUDE_ASM(appResrcLightCreate);
INCLUDE_ASM(appResrcLightDestroy);
INCLUDE_ASM(appResrcLightGet);
INCLUDE_ASM(appResrcLightEnable);
INCLUDE_ASM(appResrcMovieSetLoop);
INCLUDE_ASM(appResrcMovieSetABLoop);
INCLUDE_ASM(appResrcMoviePlay);
INCLUDE_ASM(appResrcMovieStop);
INCLUDE_ASM(appResrcMovieReset);
INCLUDE_ASM(appResrcMoviePause);
INCLUDE_ASM(appResrcMovieSetFlag);
INCLUDE_ASM(appResrcMovieGetSeekState);
INCLUDE_ASM(appResrcMovieIsEnd);
s32 appResrcMovieGetStateFlag(appResrcMovieState *pMovie)
{
    return pMovie->stateFlag;
}

INCLUDE_ASM(appResrcMovieIsReady);
INCLUDE_ASM(appResrcMovieSetupMovieTexture);
INCLUDE_ASM(appResrcMovieLinkField);
INCLUDE_ASM(appResrcMovieGetPlayerId);
INCLUDE_ASM(appResrcMovieSeekStart);
INCLUDE_ASM(appResrcMovieSetSpeed);
INCLUDE_ASM(appResrcMovieSetStartFrame);
INCLUDE_ASM(appResrcMovieGetFrame);
INCLUDE_ASM(appResrcMovieGetFrameTotal);
INCLUDE_ASM(appResrcMovieSeekPrepare);
INCLUDE_ASM(appResrcMovieStart);
INCLUDE_ASM(appResrcSetFlag4_0);
INCLUDE_ASM(appResrcSetHold);
INCLUDE_ASM(appResrcGetHold);
INCLUDE_ASM(appResrcHoldSetFlag8);
INCLUDE_ASM(appResrcHoldGetFlag8);
INCLUDE_ASM(appResrcHoldSetFlag80);
INCLUDE_ASM(appResrcHoldSetFlag100);
INCLUDE_ASM(appResrcCheckSceneRegistered);
INCLUDE_ASM(appResrcHoldSetParam);
s32 appResrcGetParam(appResrcParamHold *pHold)
{
    if (pHold)
    {
        return pHold->param;
    }
    return 0;
}

INCLUDE_ASM(appResrcUpdateTaskUpdate);
INCLUDE_ASM(appResrcUpdateTaskShutdown);
INCLUDE_ASM(appResrcUpdateTaskQueue);
INCLUDE_ASM(appResrcHoldPrepareLoad);
INCLUDE_ASM(appResrcRequest_modelPersona);
INCLUDE_ASM(appResrcRequest_modelNpc);
INCLUDE_ASM(appResrcRequest_modelEnemy);
INCLUDE_ASM(appResrcRequest_modelSym);
INCLUDE_ASM(appResrcRequest_effect);
INCLUDE_ASM(appResrcRequest_fieldMng);
INCLUDE_ASM(appResrcMovePendingToActive);
INCLUDE_ASM(appResrcRequest_fieldObj);
INCLUDE_ASM(appResrcRequest_environment);
INCLUDE_ASM(appResrcRequest_weapon);
INCLUDE_ASM(appResrcRequest_item);
INCLUDE_ASM(appResrcRequest_texture);
INCLUDE_ASM(appResrcRequest_sprite);
INCLUDE_ASM(appResrcRequest_camera);
INCLUDE_ASM(appResrcRequest_eva);
INCLUDE_ASM(appResrcRequest_spline);
INCLUDE_ASM(appResrcRequest_movie);
INCLUDE_ASM(appResrcRequest_script);
INCLUDE_ASM(appResrcHoldLoadPak);
INCLUDE_ASM(appResrcHoldCreateNode);
INCLUDE_ASM(appResrcRequest_modelParty);
INCLUDE_ASM(appResrcCopyItemArray);
INCLUDE_ASM(appResrcGetLookAtWork);
INCLUDE_ASM(modelUILoad);
INCLUDE_ASM(appResrcUpdate_modelPersona);
INCLUDE_ASM(appResrcUpdate_modelEnemy);
INCLUDE_ASM(appResrcUpdate_modelSym);
INCLUDE_ASM(appResrcUpdate_effect);
INCLUDE_ASM(appResrcUpdate_fieldMng);
INCLUDE_ASM(appResrcUpdate_field);
INCLUDE_ASM(appResrcUpdate_fieldObj);
INCLUDE_ASM(appResrcUpdate_environment);
INCLUDE_ASM(appResrcUpdate_weapon);
INCLUDE_ASM(appResrcMeshUpdateLoad);
INCLUDE_ASM(appResrcUpdate_texture);
INCLUDE_ASM(appResrcUpdate_sprite);
INCLUDE_ASM(appResrcUpdate_camera);
INCLUDE_ASM(appResrcUpdate_eva);
INCLUDE_ASM(appResrcUpdate_spline);
INCLUDE_ASM(appResrcUpdate_movie);
INCLUDE_ASM(appResrcUpdate_script);
INCLUDE_ASM(appResrcUpdate_evtcmr);
INCLUDE_ASM(appResrcFieldObjectSync);
INCLUDE_ASM(appResrcStoreLookAtTranslate);
INCLUDE_ASM(appResrcApplyLookAtTranslate);
INCLUDE_ASM(appResrcReleaseMeshAnim);
INCLUDE_ASM(appMatrix4InvertCofactor);
s32 appResrcGetFrameDiff(appResrcFrameSrcA *pA, appResrcFrameSrcB *pB)
{
    return (s32)(pA->sortKey - pB->sortKey);
}

INCLUDE_ASM(appResrcFieldObjectCreate);
INCLUDE_ASM(request_obj_init);
INCLUDE_ASM(appResrcSlotSet);
INCLUDE_ASM(appResrcReqFlagApplyB);
INCLUDE_ASM(appResrcFieldObjRandomEffect);
INCLUDE_ASM(appResrcFieldMngBoxObj_setupFlag);
INCLUDE_ASM(appResrcQueueRequestInsert);
INCLUDE_ASM(request_fbn_init);
INCLUDE_ASM(request_fbn_check);
INCLUDE_ASM(appResrcReqFlagApplyExit);
INCLUDE_ASM(appResrcTexReadStart);
INCLUDE_ASM(appResrcTexReadFinish);
INCLUDE_ASM(appResrcReqFlagApplyA);
INCLUDE_ASM(request_field_init);
INCLUDE_ASM(request_field_check);
INCLUDE_ASM(request_field_exit);
INCLUDE_ASM(request_disp_field_init);
INCLUDE_ASM(request_disp_field_check);
INCLUDE_ASM(request_disp_field_exit);
void moviePlayerDrawCB(void *data, void *userdata)
{
    appResrcMovieDraw(userdata, true);
}

INCLUDE_ASM(appResrcRemoveModelParty);
INCLUDE_ASM(appResrcDestroyModel);
INCLUDE_ASM(appResrcDestroyFieldObject);
INCLUDE_ASM(appResrcDestroyField);
INCLUDE_ASM(appResrcDestroyFieldUnit);
INCLUDE_ASM(appResrcRemove_effect);
INCLUDE_ASM(appResrcRemove_fieldMng);
INCLUDE_ASM(appResrcRemove_field);
INCLUDE_ASM(appResrcRemove_fieldObj);
INCLUDE_ASM(appResrcRemove_environment);
INCLUDE_ASM(appResrcRemove_weapon);
INCLUDE_ASM(appResrcRemove_item);
INCLUDE_ASM(appResrcRemove_texture);
INCLUDE_ASM(appResrcRemove_sprite);
INCLUDE_ASM(appResrcRemove_camera);
INCLUDE_ASM(appResrcRemove_eva);
INCLUDE_ASM(appResrcRemove_spline);
INCLUDE_ASM(appResrcRemove_movie);
INCLUDE_ASM(appFreeBuffer2E8);
void appResrcPakFileFree(appResrcObjPak *pPak)
{
    if ((PAK_FILE *)pPak->pPakFile != NULL) {
        freePakFile((PAK_FILE *)pPak->pPakFile);
        pPak->pPakFile = 0;
    }
    if ((void *)pPak->pBuf != NULL) {
        gfdMemFree((void *)pPak->pBuf);
        pPak->pBuf = 0;
    }
}

INCLUDE_ASM(appResrcObjListRemove);
INCLUDE_ASM(removeLookatHandleDelayed);
INCLUDE_ASM(appResrcMovieTaskUpdate);
INCLUDE_ASM(appResrcTaskWorkFree);
INCLUDE_ASM(appResrcFieldObjectAnimReset);
INCLUDE_ASM(appResrcTableFind);

s32 appResrcReturnTrue()
{
    return 1;
}

INCLUDE_ASM(appResrcNop_0);
INCLUDE_ASM(appResrcTexReadTaskCreate);
INCLUDE_ASM(appResrcFieldTexLoadUpdate);
INCLUDE_ASM(appFreeWorkDataB);
INCLUDE_ASM(appResrcTexReadIsDone);
void appResrcTexReadRelease(appResrcTexReadRel *pRead)
{
    *pRead->pState = 5;
}

INCLUDE_ASM(appResrcClearTextureArray);
INCLUDE_ASM(appResrcTexturePakLoadJob);
