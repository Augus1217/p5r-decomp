#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct cmmKfevtWorkRef_tag
{
    s32 scriptPara[2]; ///< 0x0
    s64 pWork; ///< 0x8
} cmmKfevtWorkRef;
SIZE_ASSERT(cmmKfevtWorkRef, 16);
OFFSET_ASSERT(cmmKfevtWorkRef, scriptPara, 0);
OFFSET_ASSERT(cmmKfevtWorkRef, pWork, 8);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmmCommand_KFEVT_EPL_READ(void);
s64 cmmCommand_KFEVT_EPL_READ_SYNC(void);
s64 cmmCommand_KFEVT_EPL_FREE(void);
s64 cmmCommand_KFEVT_EPL_PLAY(void);
s32 cmmCommand_CMM_RANKUP(void);
s64 cmmCommand_INVITE_WORK_INIT(void);
s64 cmmCommand_SET_INVITE_WORK(void);
s64 cmmCommand_GET_INVITE_WORK(void);
s64 cmmCommand_GET_INVITE_CORP_MAX(void);
s64 cmmCommand_GET_CONQUEST_DUNGEON(void);
s64 setRiskMeshLevel(s32 *a1, s32 *a2, s32 a3);
s64 cmmCommand_GET_DUNGEON_INVITE_CHAT(void);
s64 cmmChatInviteStart(void);
s64 cmmChatInviteLoad(void) HIDDEN;
void fldLocalNop_1(void) HIDDEN;
s64 cmmCommand_GET_PM_CHAT_INVITE_TYPE(void);
s64 cmmCommand_CHECK_PUBLIC_HOLIDAY_NEXTDAY(void);
s64 cmmCommand_SET_STR_PUBLIC_HOLIDAY_NEXTDAY(void);
extern gfdMesh *cmmKfevtEpl HIDDEN;
extern cmmKfevtWorkRef cmmInviteWork HIDDEN;
extern void *cmmChatInviteData HIDDEN;
#ifdef __cplusplus
}
#endif
