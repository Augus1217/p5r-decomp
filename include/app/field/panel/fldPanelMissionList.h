#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
typedef struct fldFileReadHandle_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pState; ///< 0x48
} fldFileReadHandle;
SIZE_ASSERT(fldFileReadHandle, 80);
OFFSET_ASSERT(fldFileReadHandle, unk0, 0);
OFFSET_ASSERT(fldFileReadHandle, pState, 72);

/// Size 0x8E8.
typedef struct fldPanelMissionListDraw_tag
{
    u8 unk0[2256]; ///< 0x0
    s64 pWork; ///< 0x8D0
    s32 missionNum; ///< 0x8D8
    s32 pageNum; ///< 0x8DC
    s32 cursorPos; ///< 0x8E0
    u8 unk8e4[4]; ///< 0x8E4
} fldPanelMissionListDraw;
SIZE_ASSERT(fldPanelMissionListDraw, 2280);
OFFSET_ASSERT(fldPanelMissionListDraw, unk0, 0);
OFFSET_ASSERT(fldPanelMissionListDraw, pWork, 2256);
OFFSET_ASSERT(fldPanelMissionListDraw, missionNum, 2264);
OFFSET_ASSERT(fldPanelMissionListDraw, pageNum, 2268);
OFFSET_ASSERT(fldPanelMissionListDraw, cursorPos, 2272);
OFFSET_ASSERT(fldPanelMissionListDraw, unk8e4, 2276);

/// Size 0xC0.
struct fldPanelMissionList_C22E90_ret_t
{
    u8 unk0[72]; ///< 0x0
    fldPanelMissionListDraw *pDraw; ///< 0x48
    u8 unk50[104]; ///< 0x50
    s64 result; ///< 0xB8
};
SIZE_ASSERT(fldPanelMissionList_C22E90_ret_t, 192);
OFFSET_ASSERT(fldPanelMissionList_C22E90_ret_t, unk0, 0);
OFFSET_ASSERT(fldPanelMissionList_C22E90_ret_t, pDraw, 72);
OFFSET_ASSERT(fldPanelMissionList_C22E90_ret_t, unk50, 80);
OFFSET_ASSERT(fldPanelMissionList_C22E90_ret_t, result, 184);

#ifdef __cplusplus
extern "C" {
#endif
s64 missionListUpdate(gfdTask *id, long double deltaTime) HIDDEN;
s64 fldPanelMissionListDestroy(gfdTask *a0) HIDDEN;
s64 fldPanelMissionListCreate(gfdTask *a0);
fldPanelMissionList_C22E90_ret_t *fldPanelMissionListSetupKeys(gfdTask *a0);
s64 fldPanelMissionListSetupList(gfdTask *a0);
bool fldFileReadHandleIsDone(fldFileReadHandle *pHandle);
bool fldPanelSetStateEnd(fldPanelMissionList *pList);
extern u8 fldPanelMissionListFlags[3] HIDDEN;
#ifdef __cplusplus
}
#endif
