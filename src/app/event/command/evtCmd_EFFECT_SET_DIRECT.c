#include "include_asm.h"
#include "app/event/command/evtCmd_EFFECT_SET_DIRECT.h"
#include "app/event/evtMisc.h"
#include "app/event/evtFile.h"
#include "app/resource/resrcApp.h"
#include "target/core/src/graphics/effect/epl/gfdEPL.h"
#include "app/event/evtCommand_2.h"

char evtCommandRequest_EFFECT_SET_DIRECT(evtCommandWork_s *work)
{
    evtParamInputTransformBlock *pParam = (evtParamInputTransformBlock *)work->pCommonWork->pParam;
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(*(evtFileWork_s **)&work->CommandIndex, work->pCommonWork->assetId);
    appResrcEffect *pResrc;
    _VmathVector3 vec;
    f32 x;
    f32 y;
    f32 z;

    if (!(evtFileAssetIsValidResrc(pAsset) & 1)) {
        return false;
    }
    pResrc = (appResrcEffect *)evtFileAssetGetResrc(pAsset);
    if (!pResrc->pEpl) {
        return false;
    }
    if (!(evtFileAssetIsRegistered(pAsset) & 1)) {
        evtFileAssetRegister(pAsset, 0);
    }
    x = pParam->posX;
    y = pParam->posY;
    z = pParam->posZ;
    vec.x = x;
    vec.y = y;
    vec.z = z;
    evtFileAssetSetTranslate(pAsset, &vec);
    x = pParam->rotX;
    y = pParam->rotY;
    z = pParam->rotZ;
    vec.x = x;
    vec.y = y;
    vec.z = z;
    evtFileAssetSetRotateDeg(pAsset, &vec);
    gfdEPLReset(pResrc->pEpl);
    gfdEPLSetVisible(pResrc->pEpl, true);
    evtFileAssetSetLatestMoveCommandID(pAsset, work->pCommonWork->flags);
    return true;
}

#ifdef NON_MATCHING
// 14/32 words differ
u32 evtCommandUpdate_EFFECT_SET_DIRECT(evtCommandWork_s *work)
{
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(*(evtFileWork_s **)&work->CommandIndex, work->pCommonWork->assetId);
    gfdEPL *pEpl;
    bool done = true;

    if (evtFileAssetGetLatestMoveCommandID(pAsset) == work->pCommonWork->flags) {
        pEpl = ((appResrcEffect *)evtFileAssetGetResrc(pAsset))->pEpl;
        done = !(pEpl->flags & 1) && (gfdEPLCheckEnd(pEpl) & 1);
    }
    return done;
}

#else
#ifdef NON_MATCHING
// 12/32 words differ
u32 evtCommandUpdate_EFFECT_SET_DIRECT(evtCommandWork_s *work)
{
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(*(evtFileWork_s **)&work->CommandIndex, work->pCommonWork->assetId);
    gfdEPL *pEpl;
    bool ended;

    if (evtFileAssetGetLatestMoveCommandID(pAsset) == work->pCommonWork->flags) {
        pEpl = ((appResrcEffect *)evtFileAssetGetResrc(pAsset))->pEpl;
        if (pEpl->flags & 1) {
            return false;
        }
        ended = gfdEPLCheckEnd(pEpl);
        if (!ended) {
            return false;
        }
    }
    return true;
}

#else
#ifdef NON_MATCHING
// 14/32 words differ
u32 evtCommandUpdate_EFFECT_SET_DIRECT(evtCommandWork_s *work)
{
    evtFileAssetListData_s *pAsset = evtFileGetAssetHandle(*(evtFileWork_s **)&work->CommandIndex, work->pCommonWork->assetId);
    gfdEPL *pEpl;

    if (evtFileAssetGetLatestMoveCommandID(pAsset) == work->pCommonWork->flags)
    {
        pEpl = ((appResrcEffect *)evtFileAssetGetResrc(pAsset))->pEpl;
        if ((pEpl->flags & 1) || !(gfdEPLCheckEnd(pEpl) & 1))
        {
            return false;
        }
    }
    return true;
}
#else
INCLUDE_ASM(evtCommandUpdate_EFFECT_SET_DIRECT);
#endif

#endif

#endif

INCLUDE_ASM(evtFileAssetGetTransform);
INCLUDE_ASM(evtParamInputTransform);
void evtParamOutputTransform(void *pBuffer, evtTransformOutputParam *pTransformOutputParam, u8 endianType)
{
    evtParamOutputTransformBlock *pBlock = pTransformOutputParam->pBlock;
    u32 index = 0;

    evtMiscSetUInt32(pBuffer, &index, pBlock->mode, endianType);
    evtMiscSetFloat_(pBuffer, &index, pBlock->posX, endianType);
    evtMiscSetFloat_(pBuffer, &index, pBlock->posY, endianType);
    evtMiscSetFloat_(pBuffer, &index, pBlock->posZ, endianType);
    evtMiscSetFloat_(pBuffer, &index, pBlock->rotX, endianType);
    evtMiscSetFloat_(pBuffer, &index, pBlock->rotY, endianType);
    evtMiscSetFloat_(pBuffer, &index, pBlock->rotZ, endianType);
}
