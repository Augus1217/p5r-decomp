#include "include_asm.h"
#include "app/community/cmmMisc.h"
#include "app/community/cmmCommunity.h"
#include "app/calendar/calendar.h"
#include "app/data/datPersona.h"
#include "target/core/src/kernel/gfdTask.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "lib/needle/nxOs.h"
#include "app/camp/cmpCalendarDay.h"
#include "app/data/datGlobal.h"
#include "app/system/itfButton.h"
#include "target/core/src/graphics/gfdRender.h"
#include "target/core/src/graphics/gfdCamera.h"
#include "target/core/src/graphics/gfdNode.h"
#include "target/core/src/graphics/gfdMesh.h"

INCLUDE_ASM(cmmMiscDrawEffectSprites);
INCLUDE_ASM(cmmMiscDrawEffectSprite);
#ifdef NON_MATCHING
// 47/76 words differ
void cmmMiscSetCamera(cmmMiscCameraSetArg *pArg)
{
    gfdCamera *pScene = gfdRenderGetSceneCamera(1);
    gfdMesh_tag_50_t *pCameraArray = pArg->pList;
    gfdCamera *pCamera;
    gfdNode *pNode;
    _VmathMatrix4 *pWorld;
    _VmathMatrix4 view;

    if (pCameraArray->numCameras < 1) {
        return;
    }
    pCamera = pCameraArray->pCameras[0];
    if (pCamera == nullptr) {
        return;
    }
    pNode = gfdCameraGetNode(pCamera);
    if (pNode != nullptr) {
        pWorld = gfdNodeGetWorldTransform(pNode);
        f32 m00 = pWorld->col0.x;
        f32 m01 = pWorld->col0.y;
        f32 m02 = pWorld->col0.z;
        f32 m10 = pWorld->col1.x;
        f32 m11 = pWorld->col1.y;
        f32 m12 = pWorld->col1.z;
        f32 m20 = pWorld->col2.x;
        f32 m21 = pWorld->col2.y;
        f32 m22 = pWorld->col2.z;
        f32 tx = pWorld->col3.x;
        f32 ty = pWorld->col3.y;
        f32 tz = pWorld->col3.z;

        view.col0.x = m00;
        view.col0.y = m10;
        view.col0.z = m20;
        view.col0.w = 0.0f;
        view.col1.x = m01;
        view.col1.y = m11;
        view.col1.z = m21;
        view.col1.w = 0.0f;
        view.col2.x = m02;
        view.col2.y = m12;
        view.col2.z = m22;
        view.col2.w = 0.0f;
        view.col3.x = -(m00 * tx + (m01 * ty + m02 * tz));
        view.col3.y = -(m10 * tx + (m11 * ty + m12 * tz));
        view.col3.z = -(m20 * tx + (m21 * ty + m22 * tz));
        view.col3.w = 1.0f;
        gfdCameraSetViewTransform(pScene, &view);
    }
    gfdCameraSetFovy(pScene, pCamera->fovy);
    gfdCameraSetNearClipPlane(pScene, pCamera->nearClip);
    gfdCameraSetFarClipPlane(pScene, pCamera->farClip);
}

#else
#ifdef NON_MATCHING
// 47/76 words differ
void cmmMiscSetCamera(cmmMiscCameraSetArg *pArg)
{
    gfdCamera *pScene = gfdRenderGetSceneCamera(1);
    gfdMesh_tag_50_t *pList = pArg->pList;

    if (pList->numCameras >= 1)
    {
        gfdCamera *pCamera = pList->pCameras[0];
        if (pCamera != nullptr)
        {
            gfdNode *pNode = gfdCameraGetNode(pCamera);
            if (pNode != nullptr)
            {
                _VmathMatrix4 *pWorld = gfdNodeGetWorldTransform(pNode);
                _VmathMatrix4 view;
                f32 m00 = pWorld->col0.x;
                f32 m01 = pWorld->col0.y;
                f32 m02 = pWorld->col0.z;
                f32 m10 = pWorld->col1.x;
                f32 m11 = pWorld->col1.y;
                f32 m12 = pWorld->col1.z;
                f32 m20 = pWorld->col2.x;
                f32 m21 = pWorld->col2.y;
                f32 m22 = pWorld->col2.z;
                f32 tx = pWorld->col3.x;
                f32 ty = pWorld->col3.y;
                f32 tz = pWorld->col3.z;

                view.col0.x = m00;
                view.col0.y = m10;
                view.col0.z = m20;
                view.col0.w = 0.0f;
                view.col1.x = m01;
                view.col1.y = m11;
                view.col1.z = m21;
                view.col1.w = 0.0f;
                view.col2.x = m02;
                view.col2.y = m12;
                view.col2.z = m22;
                view.col2.w = 0.0f;
                view.col3.x = -(m00 * tx + (m01 * ty + m02 * tz));
                view.col3.y = -(m10 * tx + (m11 * ty + m12 * tz));
                view.col3.z = -(m20 * tx + (m21 * ty + m22 * tz));
                view.col3.w = 1.0f;
                gfdCameraSetViewTransform(pScene, &view);
            }
            gfdCameraSetFovy(pScene, pCamera->fovy);
            gfdCameraSetNearClipPlane(pScene, pCamera->nearClip);
            gfdCameraSetFarClipPlane(pScene, pCamera->farClip);
        }
    }
}

#else
#ifdef NON_MATCHING
// 47/76 words differ
void cmmMiscSetCamera(cmmMiscCameraSetArg *pArg)
{
    gfdCamera *pScene = gfdRenderGetSceneCamera(1);
    gfdMesh_tag_50_t *pCameraArray = pArg->pList;
    gfdCamera *pCamera;
    gfdNode *pNode;
    _VmathMatrix4 *pWorld;
    _VmathMatrix4 view;

    if (pCameraArray->numCameras < 1) {
        return;
    }
    pCamera = pCameraArray->pCameras[0];
    if (pCamera == nullptr) {
        return;
    }
    pNode = gfdCameraGetNode(pCamera);
    if (pNode != nullptr) {
        pWorld = gfdNodeGetWorldTransform(pNode);
        f32 m00 = pWorld->col0.x;
        f32 m01 = pWorld->col0.y;
        f32 m02 = pWorld->col0.z;
        f32 m10 = pWorld->col1.x;
        f32 m11 = pWorld->col1.y;
        f32 m12 = pWorld->col1.z;
        f32 m20 = pWorld->col2.x;
        f32 m21 = pWorld->col2.y;
        f32 m22 = pWorld->col2.z;
        f32 tx = pWorld->col3.x;
        f32 ty = pWorld->col3.y;
        f32 tz = pWorld->col3.z;

        view.col0.x = m00;
        view.col0.y = m10;
        view.col0.z = m20;
        view.col0.w = 0.0f;
        view.col1.x = m01;
        view.col1.y = m11;
        view.col1.z = m21;
        view.col1.w = 0.0f;
        view.col2.x = m02;
        view.col2.y = m12;
        view.col2.z = m22;
        view.col2.w = 0.0f;
        view.col3.x = -(m00 * tx + (m01 * ty + m02 * tz));
        view.col3.y = -(m10 * tx + (m11 * ty + m12 * tz));
        view.col3.z = -(m20 * tx + (m21 * ty + m22 * tz));
        view.col3.w = 1.0f;
        gfdCameraSetViewTransform(pScene, &view);
    }
    gfdCameraSetFovy(pScene, pCamera->fovy);
    gfdCameraSetNearClipPlane(pScene, pCamera->nearClip);
    gfdCameraSetFarClipPlane(pScene, pCamera->farClip);
}

#else
#ifdef NON_MATCHING
// 38/76 words differ
void cmmMiscSetCamera(cmmMiscCameraSetArg *pArg)
{
    gfdCamera *pScene = gfdRenderGetSceneCamera(1);
    gfdMesh_tag_50_t *pCameraArray = pArg->pList;
    gfdCamera *pCamera;
    gfdNode *pNode;
    _VmathMatrix4 *pWorld;
    _VmathMatrix4 view;

    if (pCameraArray->numCameras < 1) {
        return;
    }
    pCamera = pCameraArray->pCameras[0];
    if (pCamera == nullptr) {
        return;
    }
    pNode = gfdCameraGetNode(pCamera);
    if (pNode != nullptr) {
        pWorld = gfdNodeGetWorldTransform(pNode);
        f32 ofsY = pWorld->col0.z;
        f32 posZ = pWorld->col1.z;
        f32 scaleZ = pWorld->col3.z;
        f32 yz = ofsY * scaleZ;
        f32 ofsX = pWorld->col0.y;
        f32 rotZ = pWorld->col2.z;
        f32 posX = pWorld->col1.x;
        f32 posY = pWorld->col1.y;
        f32 zz = posZ * scaleZ;
        f32 rz = rotZ * scaleZ;
        f32 scaleX = pWorld->col3.x;
        f32 scaleY = pWorld->col3.y;
        f32 ys = ofsX * scaleY;
        f32 ps = posY * scaleY;
        f32 tx = pWorld->col0.x * scaleX;
        f32 px = posX * scaleX;
        f32 rotX = pWorld->col2.x;
        f32 rotY = pWorld->col2.y;
        f32 ry = rotY * scaleY;
        f32 rx = rotX * scaleX;

        view.col0.x = pWorld->col0.x;
        view.col0.y = posX;
        view.col1.x = ofsX;
        view.col1.y = posY;
        view.col2.x = ofsY;
        view.col2.y = posZ;
        view.col3.x = -(tx + (ys + yz));
        view.col3.y = -(px + (ps + zz));
        view.col0.w = 0.0f;
        view.col1.w = 0.0f;
        view.col2.w = 0.0f;
        view.col0.z = rotX;
        view.col1.z = rotY;
        view.col2.z = rotZ;
        view.col3.z = -(rx + (ry + rz));
        view.col3.w = 1.0f;
        gfdCameraSetViewTransform(pScene, &view);
    }
    gfdCameraSetFovy(pScene, pCamera->fovy);
    gfdCameraSetNearClipPlane(pScene, pCamera->nearClip);
    gfdCameraSetFarClipPlane(pScene, pCamera->farClip);
}

#else
INCLUDE_ASM(cmmMiscSetCamera);
#endif

#endif

#endif

#endif

INCLUDE_ASM(cmmMiscSetCameraCopy);
INCLUDE_ASM(_ZN12cmmRefHolderD1Ev);
INCLUDE_ASM(_ZN12cmmRefHolderD0Ev);
INCLUDE_ASM(cmmMiscLoadCommonData);
gfdTask *cmmLoadCommonDataStart(gfdTask *id)
{
    void *work = gfdMemCalloc(1, 16);
    if (work)
    {
        return gfdTaskStartCore(id, "CMM_DATA_LOAD", 8, 0, 0, 0, reinterpret_cast<s32 (*)(gfdTask *, f32)>(cmmLoadCommonDataProc), nullptr, reinterpret_cast<void (*)(gfdTask *)>(cmmMiscFreeWorkData), work, nullptr);
    }
    return static_cast<gfdTask *>(work);
}


INCLUDE_ASM(cmmLoadCommonDataProc);
INCLUDE_ASM(cmmMiscFreeWorkData);
INCLUDE_ASM(cmmGetFormat);
INCLUDE_ASM(cmmGetName);
INCLUDE_ASM(cmmGetMemberName);
cmmMisc_8696D0_ret_t* cmmMiscGetRecord(void)
{
    void *p = cmmMiscRecords + ((u32 *)cmmMiscRecords)[4] + 16;

    return (cmmMisc_8696D0_ret_t *)p;
}

u32 cmmMiscGetRecordCount(void)
{
    void *p = cmmMiscRecords + ((u32 *)cmmMiscRecords)[4];

    return ((u32 *)p)[2];
}

void* cmmMiscGetTableBase(void)
{
    return cmmMiscTable + ((u32 *)cmmMiscTable)[4] + 16;
}

u32 cmmMiscGetTableCount(void)
{
    void *p = cmmMiscTable + ((u32 *)cmmMiscTable)[4];

    return ((u32 *)p)[2];
}

INCLUDE_ASM(cmmMiscGetLinkEntry);
INCLUDE_ASM(cmmMiscGetPairEntry);
INCLUDE_ASM(cmmMiscGetItemEntry);
INCLUDE_ASM(cmmMiscGetKeyEntry);
void *cmmMiscGetBuffer(void)
{
    return cmmMiscHelpBmd;
}

INCLUDE_ASM(cmmMiscGetSubEntry);
INCLUDE_ASM(cmmGetPC_PARAM_EXP);
INCLUDE_ASM(cmmGetAcranaSPHelp);
INCLUDE_ASM(cmmGetCommunityStatus);
INCLUDE_ASM(cmmGetArbeit);
INCLUDE_ASM(cmmGetMailOrder_Text);
INCLUDE_ASM(cmmGetCountMailOrder_Text);
INCLUDE_ASM(cmmGetMailOrder_Name);
INCLUDE_ASM(cmmMiscGetIndexEntry);
INCLUDE_ASM(cmmGetInviteID);
INCLUDE_ASM(cmmGetFixInviteID);
INCLUDE_ASM(cmmFindMaxLvNo);
INCLUDE_ASM(cmmFormatGetArcana);
INCLUDE_ASM(cmmGetIDtoPS);
INCLUDE_ASM(cmmGetPSID);
s32 cmmChkArcana(s16 rcID)
{
    if (!datPersonaStockGetCount(1))
    {
        return 0;
    }
    s16 id = rcID == 31 ? 29 : rcID;
    u32 i = 0;
    do
    {
        if (id == datPersonaGetRaceID(datPersonaStockGetID(1, i)))
        {
            return 1;
        }
        i++;
    } while (i < datPersonaStockGetCount(1));
    return 0;
}

INCLUDE_ASM(cmmMiscRemapArcana);
INCLUDE_ASM(cmmMiscResolveId);
s32 cmmChkPromise(s32 day)
{
    s32 mon;
    s32 dayOfMonth;

    if (cldGetYasumi(day) & 1)
    {
        cldCnvTotalToDayMon(day, &mon, &dayOfMonth);
        return 1;
    }
    else
    {
        return 0;
    }
}


s32 cmmGetNextPromiseDay(s32 now)
{
    s32 mon;
    s32 day;

    do
    {
        now++;
    } while ((cldGetYasumi(now) & 1) == 0);
    cldCnvTotalToDayMon(now, &mon, &day);
    return now;
}

INCLUDE_ASM(cmmGetIDCall);
void cmmMiscClearRecordCount(u16 id)
{
    sub_857990_ret_t *entry = cmmCommunityFindEntry(id);
    if (entry)
    {
        entry->rank = 0;
    }
}

INCLUDE_ASM(cmmMiscSetRecordCount);
INCLUDE_ASM(cmmMiscCountUpReverseDay);
void cmmMiscNoop()
{
}

INCLUDE_ASM(cmmSearchExecEventNo);
INCLUDE_ASM(cmmFormatGetMemberID);
INCLUDE_ASM(cmmChkLover);
INCLUDE_ASM(cmmGetLoverHigh);
INCLUDE_ASM(cmmMiscSetEventFlag);
#ifdef NON_MATCHING
// 42/60 words differ
s16 cmmCnvID(s16 cmmID)
{
    u16 id;
    u16 next;

    if (cmmChkExist(cmmID))
    {
        return cmmID;
    }
    id = cmmRemapIdByFlag(cmmID);
    if (id != (u16)cmmID)
    {
        if (cmmChkExist(id))
        {
            return id;
        }
        next = cmmCommunityMapArcana(id);
        if (next != id && cmmChkExist(next))
        {
            return next;
        }
    }
    id = cmmCommunityMapArcana(cmmID);
    if (id != (u16)cmmID)
    {
        if (cmmChkExist(id))
        {
            return id;
        }
        next = cmmRemapIdByFlag(id);
        if (next != id)
        {
            if (cmmChkExist(next))
            {
                return next;
            }
            id = cmmCommunityMapArcana(next);
            if (id != next && cmmChkExist(id))
            {
                return id;
            }
        }
    }
    return cmmID;
}

#else
INCLUDE_ASM(cmmCnvID);
#endif

INCLUDE_ASM(cmmMoGetDayIndex);
INCLUDE_ASM(cmmMoGetDayWork);
s64 cmmMoGetDayWorkReceive(void)
{
    return 0;
}


s32 cmmMoChkDay(u32 days)
{
    return cmmMoGetDayIndex(days) != -1;
}

s32 cmmMoChkDayReceive()
{
    return 0;
}

INCLUDE_ASM(cmmMoGetMoney);
s32 cmmMoSetItem()
{
    return 1;
}

INCLUDE_ASM(cmmMiscReadBook);
INCLUDE_ASM(cmmMiscSearchBook);
void *cmmGetDataEntry(u16 index)
{
    return cmmInfoTable + ((u32 *)cmmInfoTable)[4] + index * 120 + 16;
}

u32 cmmGetDataCount(void)
{
    void *p = cmmInfoTable + ((u32 *)cmmInfoTable)[4];

    return ((u32 *)p)[2];
}

INCLUDE_ASM(cmmGetPairEntry);
char *cmmGetNameEx(s16 id)
{
    u8 *pBase = (u8 *)cmmNameTable + ((u32 *)cmmNameTable)[4] + 16;
    u8 *pName;

    if (id != 266)
    {
        return (char *)(pBase + id * 64);
    }
    pName = pBase + 17024;
    if (appGetLanguage() == 1)
    {
        hh::needle::Strncpy(cmmNameBuffer, pName, 256);
    }
    else
    {
        cmpNameFormat((char *)cmmNameBuffer, 256, "%s%s", (const char *)datGlobalGetSecondName(), pName);
    }
    return (char *)cmmNameBuffer;
}


INCLUDE_ASM(cmmMiscGetFunctionHelpBmd);
s32 cmmFlagTableGetCount(void)
{
    void *p = cmmFlagTableData + ((u32 *)cmmFlagTableData)[4];

    return ((u32 *)p)[2];
}

INCLUDE_ASM(cmmFlagTableGetEntries);
INCLUDE_ASM(cmmPairGetRecordValue);
INCLUDE_ASM(itfCharPickGetRecord);
s32 cmmChkIndexValid(u32 index)
{
    u8 *p = (u8 *)cmmCountTable + ((u32 *)cmmCountTable)[4];

    return ((u32 *)p)[2] > index;
}

INCLUDE_ASM(cmmGetEntry);
INCLUDE_ASM(cmmTableGetEntry);
