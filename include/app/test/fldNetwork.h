#pragma once

#include "types.h"
#include "forward.h"

struct fldNetworkTask_tag
{
    u8 unk0[72];
    s64 pWork;
    s64 pSelectHolder;
};
SIZE_ASSERT(fldNetworkTask_tag, 88);
OFFSET_ASSERT(fldNetworkTask_tag, unk0, 0);
OFFSET_ASSERT(fldNetworkTask_tag, pWork, 72);
OFFSET_ASSERT(fldNetworkTask_tag, pSelectHolder, 80);

#ifdef __cplusplus
struct fldPanelVoiceThief
{
    virtual ~fldPanelVoiceThief();
    virtual s64 GetTypeInfo();
};
#else
struct fldPanelVoiceThief
{
    fldPanelVoiceThief_vtbl *__vftable;
};
#endif
SIZE_ASSERT(fldPanelVoiceThief, 8);

struct fldPanelVoiceThief_vtbl
{
    u32 *(*dtor)(void);
    s64(*dtor_del)(void);
    s64(*GetTypeInfo)(void);
};
SIZE_ASSERT(fldPanelVoiceThief_vtbl, 24);
OFFSET_ASSERT(fldPanelVoiceThief_vtbl, dtor, 0);
OFFSET_ASSERT(fldPanelVoiceThief_vtbl, dtor_del, 8);
OFFSET_ASSERT(fldPanelVoiceThief_vtbl, GetTypeInfo, 16);

#ifdef __cplusplus
struct fldVoiceThiefTask
{
    // layout unknown: no IDB struct
    ~fldVoiceThiefTask();
};
#else
#endif

#ifdef __cplusplus
extern "C" {
#endif
s64 fldNetworkResetKhFlag(void);
s64 fldNetworkSocialAverageUpdate(s32 *a1);
s64 fldNetworkResetKhWork(void);
s64 fldNetworkSocialListUpdate(void *a0, u32 *a1, s64 a2);
u8 *datNetNewsPaperSetAfterSchoolAction(u8 a1);
s64 datNetNewsPaperSetNightAction(s64 a1);
s64 netNewsPaperSetAnswerSelectNum(s64 a1);
s64 netNewsPaperSetAnswerSuccess(s64 a1);
void netScriptSetStrategyEmpty(void);
void netScriptSetStrategySuccessEmpty(void);
u32 *fldBackSwitchInit(fldSelectHolder_tag *a0);
s64 fldPanelVoiceThiefStart(gfdTask_tag *a0, s32 a1);
s64 fldNetworkUpdate(fldNetworkTask_tag *a0, long double a1);
#ifdef __cplusplus
}
#endif
