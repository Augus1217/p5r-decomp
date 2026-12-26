#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x58.
typedef struct fldNetworkTask_tag
{
    u8 unk0[72]; ///< 0x0
    s64 pWork; ///< 0x48
    s64 pSelectHolder; ///< 0x50
} fldNetworkTask;
SIZE_ASSERT(fldNetworkTask, 88);
OFFSET_ASSERT(fldNetworkTask, unk0, 0);
OFFSET_ASSERT(fldNetworkTask, pWork, 72);
OFFSET_ASSERT(fldNetworkTask, pSelectHolder, 80);

#ifdef __cplusplus
/// Size 0x8.
class fldPanelVoiceThief
{
public:
    virtual ~fldPanelVoiceThief();
    virtual s64 GetTypeInfo();
};
SIZE_ASSERT(fldPanelVoiceThief, 8);
#endif

#ifdef __cplusplus
class fldVoiceThiefTask
{
public:
    // layout unknown: no IDB struct
    ~fldVoiceThiefTask();
};
#endif

/// Size 0x10.
typedef struct khNetworkSocialDebugCursor_tag
{
    s32 cursorCol; ///< 0x0
    s32 cursorRow; ///< 0x4
    s32 posX; ///< 0x8
    s32 posY; ///< 0xC
} khNetworkSocialDebugCursor;
SIZE_ASSERT(khNetworkSocialDebugCursor, 16);
OFFSET_ASSERT(khNetworkSocialDebugCursor, cursorCol, 0);
OFFSET_ASSERT(khNetworkSocialDebugCursor, cursorRow, 4);
OFFSET_ASSERT(khNetworkSocialDebugCursor, posX, 8);
OFFSET_ASSERT(khNetworkSocialDebugCursor, posY, 12);

#ifdef __cplusplus
extern "C" {
#endif
s64 fldNetworkResetKhFlag(void);
s32 fldNetworkSocialAverageUpdate(s32 *a1);
s64 fldNetworkResetKhWork(void);
s32 fldNetworkSocialListUpdate(void *a0, u32 *a1, s64 a2);
u8 *datNetNewsPaperSetAfterSchoolAction(u8 action);
void datNetNewsPaperSetNightAction(u8 action);
void netNewsPaperSetAnswerSelectNum(s32 num);
void netNewsPaperSetAnswerSuccess(s32 success);
void netScriptSetStrategyEmpty(void);
void netScriptSetStrategySuccessEmpty(void);
u32 *fldBackSwitchInit(fldSelectHolder *a0);
s64 fldPanelVoiceThiefStart(gfdTask *a0, s32 a1);
s64 fldNetworkUpdate(fldNetworkTask *a0, long double a1) HIDDEN;
extern s32 fldNetworkKhFlag HIDDEN;
extern s32 fldNetworkSocialSelectValue HIDDEN;
extern f32 fldNetworkSocialDebugPosX HIDDEN;
extern f32 fldNetworkSocialDebugPosY HIDDEN;
extern s32 fldNetworkSocialListCount HIDDEN;
extern khNetworkSocialDebugCursor fldNetworkSocialDebugCursor HIDDEN;
extern void *fldBackSwitchName HIDDEN;
extern void *fldBackSwitchKeys HIDDEN;
#ifdef __cplusplus
}
#endif
