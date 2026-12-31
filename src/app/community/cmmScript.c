#include "include_asm.h"
#include "app/community/cmmScript.h"
#include "app/community/cmmCommunity.h"
#include "app/community/cmmEvent.h"
#include "app/system/font/itfMesManager.h"
#include "app/test/tohyama/panel/scnStartPnl.h"
#include "app/calendar/calendar.h"
#include "app/script/scrTraceCode.h"
#include "app/data/datGlobal.h"
#include "app/data/datTable.h"
#include "app/data/datPersona.h"

#ifdef NON_MATCHING
// 5/29 words differ
s32 cmmCommand_CMM_OPEN(void)
{
    u32 id = scrGetIntPara(0);
    if (!id) {
        id = cmmGetActiveID();
    }
    if (cmmChkExist(cmmRemapIdByFlag(id))) {
        return 1;
    }
    cmmCommunityActivateSkill(cmmRemapIdByFlag(id));
    return 1;
}

#else
INCLUDE_ASM(cmmCommand_CMM_OPEN);
#endif

s32 cmmCommand_CMM_EXIST(void)
{
    s32 id = scrGetIntPara(0);
    if (!id) {
        id = cmmGetActiveID();
    }
    scrSetIntReturnValue(cmmChkExist(cmmRemapIdByFlag(id)));
    return 1;
}

s32 cmmCommand_CMM_GET_LV(void)
{
    s32 id = scrGetIntPara(0);
    if (!id) {
        id = cmmGetActiveID();
    }
    u16 lv = cmmGetLv(cmmRemapIdByFlag(id));
    scrSetIntReturnValue(lv);
    return 1;
}


INCLUDE_ASM(cmmCommand_CMM_SET_LV);
s32 cmmCommand_CMM_LVUP(void)
{
    s32 id = scrGetIntPara(0);

    if (!id) {
        id = cmmGetActiveID();
    }
    cmmCommunityLevelUp(cmmRemapIdByFlag(id));
    return 1;
}


s32 cmmCommand_CMM_CHK_LVUP(void)
{
    s32 id = scrGetIntPara(0);
    if (!id) {
        id = cmmGetActiveID();
    }
    bool levelUp = cmmChkLvUP(cmmRemapIdByFlag(id)) != 0;
    scrSetIntReturnValue(levelUp);
    return 1;
}

#ifdef NON_MATCHING
// 6/21 words differ
s32 cmmCommand_CMM_ADD_POINT(void)
{
    s32 id = scrGetIntPara(0);
    s32 point = scrGetIntPara(1);
    if (!id) {
        id = cmmGetActiveID();
    }
    cmmAddPointAlt(cmmRemapIdByFlag(id), point);
    return 1;
}

#else
INCLUDE_ASM(cmmCommand_CMM_ADD_POINT);
#endif

#ifdef NON_MATCHING
// 7/35 words differ
s32 cmmCommand_CMM_ADD_POINT_ID(void)
{
    s32 id = scrGetIntPara(0);
    s32 point = scrGetIntPara(1);
    s32 type = scrGetIntPara(2);
    if (scrGetScriptTimer()) {
        if (!(cmmCommunityIsActive() & 1)) {
            return 1;
        }
    } else {
        if (!(cmmCommunityAddPointId(0, (u16)cmmRemapIdByFlag(id), point, type) & 1)) {
            return 1;
        }
    }
    return 0;
}

#else
INCLUDE_ASM(cmmCommand_CMM_ADD_POINT_ID);
#endif

INCLUDE_ASM(cmmCommand_CMM_ADD_POINT_ID_ST);
INCLUDE_ASM(cmmCommand_CMM_SYNC_POINT_ID_ST);
INCLUDE_ASM(cmmCommand_CMM_SET_INVITE_COUNT);
INCLUDE_ASM(cmmCommand_CMM_GET_INVITE_COUNT);
s32 cmmCommand_CMM_CHK_REVERSE(void)
{
    s32 id = scrGetIntPara(0);
    if (!id) {
        id = cmmGetActiveID();
    }
    bool reverse = cmmChkReverse(cmmRemapIdByFlag(id)) != 0;
    scrSetIntReturnValue(reverse);
    return 1;
}

s32 cmmCommand_CMM_SET_REVERSE(void)
{
    u32 id = scrGetIntPara(0);
    s32 on = scrGetIntPara(1);
    if (!id) {
        id = cmmGetActiveID();
    }
    if (on) {
        cmmSetReverseON(cmmRemapIdByFlag(id));
    } else {
        cmmSetReverseOFF(cmmRemapIdByFlag(id));
    }
    cmmMiscClearRecordCount(cmmRemapIdByFlag(id));
    return 1;
}

INCLUDE_ASM(cmmCommand_CMM_COUNTUP_REVERSE_DAY);
INCLUDE_ASM(cmmCommand_CMM_GET_REVERSE_DAY);
#ifdef NON_MATCHING
// 25/33 words differ
s64 cmmCommand_CMM_START_REVERSE_RENDITION(void)
{
    u32 id = scrGetIntPara(0);
    if (!id) {
        id = cmmGetActiveID();
    }
    if (scrGetScriptTimer()) {
        if (cmmEventCheckTaskExist() & 1) {
            return 0;
        }
        itfMesManagerBacklogEventReset();
        return 1;
    }
    itfMesManagerBacklogEventShow();
    itfMesManagerBacklogEventHide();
    cmmEventTaskStart(NULL, (u16)cmmRemapIdByFlag(id), 11, -1);
    return 0;
}

#else
INCLUDE_ASM(cmmCommand_CMM_START_REVERSE_RENDITION);
#endif

#ifdef NON_MATCHING
// 25/33 words differ
s64 cmmCommand_CMM_START_CANCEL_REVERSE_RENDITION(void)
{
    u32 id = scrGetIntPara(0);
    if (!id) {
        id = cmmGetActiveID();
    }
    if (scrGetScriptTimer()) {
        if (cmmEventCheckTaskExist() & 1) {
            return 0;
        }
        itfMesManagerBacklogEventReset();
        return 1;
    }
    itfMesManagerBacklogEventShow();
    itfMesManagerBacklogEventHide();
    cmmEventTaskStart(NULL, (u16)cmmRemapIdByFlag(id), 12, -1);
    return 0;
}

#else
INCLUDE_ASM(cmmCommand_CMM_START_CANCEL_REVERSE_RENDITION);
#endif

s32 cmmCommand_CMM_CHK_BROKEN(void)
{
    s32 id = scrGetIntPara(0);
    if (!id) {
        id = cmmGetActiveID();
    }
    bool broken = cmmChkBroken(cmmRemapIdByFlag(id)) != 0;
    scrSetIntReturnValue(broken);
    return 1;
}

s32 cmmCommand_CMM_SET_BROKEN(void)
{
    u32 id = scrGetIntPara(0);
    s32 on = scrGetIntPara(1);
    if (!id) {
        id = cmmGetActiveID();
    }
    if (on) {
        cmmSetBrokenON(cmmRemapIdByFlag(id));
    } else {
        cmmSetBrokenOFF(cmmRemapIdByFlag(id));
    }
    cmmMiscClearRecordCount(cmmRemapIdByFlag(id));
    return 1;
}

#ifdef NON_MATCHING
// 25/33 words differ
s64 cmmCommand_CMM_START_BROKEN_RENDITION(void)
{
    u32 id = scrGetIntPara(0);
    if (!id) {
        id = cmmGetActiveID();
    }
    if (scrGetScriptTimer()) {
        if (cmmEventCheckTaskExist() & 1) {
            return 0;
        }
        itfMesManagerBacklogEventReset();
        return 1;
    }
    itfMesManagerBacklogEventShow();
    itfMesManagerBacklogEventHide();
    cmmEventTaskStart(NULL, (u16)cmmRemapIdByFlag(id), 13, -1);
    return 0;
}

#else
INCLUDE_ASM(cmmCommand_CMM_START_BROKEN_RENDITION);
#endif

INCLUDE_ASM(cmmCommand_CMM_CHK_CALL);
s32 cmmCommand_CMM_SET_PROMISE(void)
{
    u16 id = scrGetIntPara(0);
    if (!id) {
        id = cmmGetActiveID();
    }
    cmmCommunitySetSkillId(id);
    return 1;
}

s32 cmmCommand_CMM_GET_PROMISE(void)
{
    u16 id = cmmMiscConvertId(cmmGetPromise());

    scrSetIntReturnValue(id);
    return 1;
}


INCLUDE_ASM(cmmCommand_CMM_CHK_PROMISE);
INCLUDE_ASM(cmmCommand_CMM_GET_PROMISE_DAY);
INCLUDE_ASM(cmmCommand_CMM_SETUP_EVENT);
INCLUDE_ASM(cmmCommand_CMM_EXEC_EVENT);
s32 cmmCommand_CMM_GET_EVENT_TYPE(void)
{
    cmmActive_s *active = cmmGetActive();
    if (active) {
        scrSetIntReturnValue((active->cmdData >> 16) & 0xFF);
    }
    return 1;
}

INCLUDE_ASM(cmmCommand_CMM_VSET_COMMUNITY);
#ifdef NON_MATCHING
// 104/124 words differ
s32 cmmCommand_CMM_VSET_PS(void)
{
    s32 cmmId = cmmRemapIdByFlag(scrGetIntPara(0));
    s32 index = scrGetIntPara(1);
    s32 msgId = scrGetMessageID();
    if (!(u16)cmmId)
    {
        cmmId = cmmGetActiveID();
    }
    s32 psId = cmmGetPSID(cmmId, datGetLevel(datGetPlayerUnit(1)), index);
    if (psId)
    {
        datPersonaWork work;
        datPersonaWorkSetDefault(&work, psId);
        itfMesMngSetVar(msgId, 0, datPersonaWorkGetLevel(&work), 0);
        itfMesMngSetVarImmediate(msgId, 1, datPersonaGetName(psId));
        itfMesMngSetVarImmediate(msgId, 2, " ");
        itfMesMngSetVarImmediate(msgId, 3, " ");
        itfMesMngSetVarImmediate(msgId, 4, " ");
        u16 *pSkills = datPersonaWorkGetSkillList(&work);
        if (pSkills[0])
        {
            s32 count = 1;
            while (count < 8 && pSkills[count])
            {
                count++;
            }
            if (count < 8)
            {
                itfMesMngSetVarImmediate(msgId, 2, datSkillGetName(pSkills[0]));
                if (count != 1)
                {
                    s32 i = 1;
                    do
                    {
                        itfMesMngSetVarImmediate(msgId, i + 2, datSkillGetName(pSkills[i]));
                        i++;
                    } while (count != i);
                }
            }
        }
    }
    scrSetIntReturnValue(psId);
    return 1;
}
#else
INCLUDE_ASM(cmmCommand_CMM_VSET_PS);
#endif

s32 cmmCommand_CMM_VSET_PSID(void)
{
    s32 psId = scrGetIntPara(0);
    s32 msgId = scrGetMessageID();
    if (psId)
    {
        datPersonaWork work;
        datPersonaWorkSetDefault(&work, psId);
        itfMesMngSetVar(msgId, 0, datPersonaWorkGetLevel(&work), 0);
        itfMesMngSetVarImmediate(msgId, 1, datPersonaGetName(psId));
        itfMesMngSetVarImmediate(msgId, 2, " ");
        itfMesMngSetVarImmediate(msgId, 3, " ");
        itfMesMngSetVarImmediate(msgId, 4, " ");
        u16 *pSkills = datPersonaWorkGetSkillList(&work);
        if (pSkills[0])
        {
            s32 count = 1;
            while (count < 8 && pSkills[count])
            {
                count++;
            }
            if (count < 8)
            {
                itfMesMngSetVarImmediate(msgId, 2, datSkillGetName(pSkills[0]));
                if (count != 1)
                {
                    s32 i = 1;
                    do
                    {
                        itfMesMngSetVarImmediate(msgId, i + 2, datSkillGetName(pSkills[i]));
                        i++;
                    } while (count != i);
                }
            }
        }
    }
    scrSetIntReturnValue(psId);
    return 1;
}

#ifdef NON_MATCHING
// 8/15 words differ
s32 cmmCommand_CMM_FRIEND(void)
{
    u16 id = cmmRemapIdByFlag(scrGetIntPara(0));
    if (!id) {
        id = cmmGetActiveID();
    }
    cmmCommunityFriendUpdate(cmmRemapIdByFlag(id));
    return 1;
}

#else
INCLUDE_ASM(cmmCommand_CMM_FRIEND);
#endif

INCLUDE_ASM(cmmCommand_CMM_CHK_EVENT);
s32 cmmCommand_CMM_ACTIVE(void)
{
    u16 id = cmmRemapIdByFlag(scrGetIntPara(0));
    if (id) {
        cmmStartActive(id);
    } else {
        cmmKillActive();
    }
    return 1;
}

s32 cmmCommand_CMM_GET_LOVER_HIGH(void)
{
    u16 id = cmmMiscConvertId(cmmGetLoverHigh());

    scrSetIntReturnValue(id);
    return 1;
}

#ifdef NON_MATCHING
// 3/14 words differ
s32 cmmCommand_CMM_CHK_ARCANA_PSSTOCK(void)
{
    s32 id = cmmRemapIdByFlag(scrGetIntPara(0));
    if (!(u16)id) {
        id = cmmGetActiveID();
    }
    scrSetIntReturnValue(cmmGetIDtoPS(id));
    return 1;
}

#else
INCLUDE_ASM(cmmCommand_CMM_CHK_ARCANA_PSSTOCK);
#endif

s32 cmmCommand_CMM_CHK_INVITE(void)
{
    u16 id = cmmMiscConvertId(cmmGetInviteID());

    scrSetIntReturnValue(id);
    return 1;
}

s32 cmmCommand_CMM_CHK_FIX_INVITE(void)
{
    u16 id = cmmMiscConvertId(cmmGetFixInviteID());

    scrSetIntReturnValue(id);
    return 1;
}

s32 cmmCommand_CMM_SET_INVITE(void)
{
    s32 id = scrGetIntPara(0);

    if (!id) {
        id = cmmGetActiveID();
    }
    cmmSetInviteON(cmmRemapIdByFlag(id));
    return 1;
}

s32 cmmCommand_CMM_CNV_ID(void)
{
    u16 result = cmmMiscConvertId(cmmCnvID(scrGetIntPara(0)));

    scrSetIntReturnValue(result);
    return 1;
}

INCLUDE_ASM(cmmCommand_CMM_GET_CLUB);
s32 cmmCommand_CMM_ARBEIT_PAY(void)
{
    cmmCommunityAddArbeitPay(cmmArbeitGetMoney(scrGetIntPara(0)));
    return 1;
}

s32 cmmCommand_CMM_ARBEIT_PAY_RECEIVE(void)
{
    s32 pay = cmmCommunityGetArbeitPay();
    scrSetIntReturnValue(pay);
    cmmCommunityResetArbeitPay();
    datAddMoney(pay);
    return 1;
}

s32 cmmCommand_CMM_ARBEIT_GET_MONEY(void)
{
    scrSetIntReturnValue(cmmArbeitGetMoney(scrGetIntPara(0)));
    return 1;
}

s32 cmmCommand_CMM_MO_GET_INDEX(void)
{
    s32 index = cmmMoGetDayIndex(cldGetCalDay());

    scrSetIntReturnValue(index);
    return 1;
}

s32 cmmCommand_CMM_MO_CHK_DAY(void)
{
    bool bResult = cmmMoChkDay(cldGetCalDay()) != 0;

    scrSetIntReturnValue(bResult);
    return 1;
}

s32 cmmCommand_CMM_MO_CHK_DAY_RECEIVE(void)
{
    bool bResult = cmmMoChkDayReceive(cldGetCalDay()) != 0;

    scrSetIntReturnValue(bResult);
    return 1;
}

INCLUDE_ASM(cmmCommand_CMM_MO_GET_MONEY);
INCLUDE_ASM(cmmCommand_CMM_MO_SET_ITEM);
INCLUDE_ASM(cmmCommand_CMM_MO_VSET);
INCLUDE_ASM(cmmScriptRankUp);
INCLUDE_ASM(cmmCommand_CMM_TIMEWARP);
INCLUDE_ASM(cmmCommand_CMM_TIMEWARP_FADE);
INCLUDE_ASM(cmmCommand_CMM_INTERROGATION_IN);
INCLUDE_ASM(cmmCommand_CMM_CHANGE_DISP_ID);
INCLUDE_ASM(cmmCommand_CMM_CHK_RANKUP_EVENT_NEXT);
INCLUDE_ASM(cmmCommand_CMM_CHK_INSERT_EVENT_RUBURAN);
INCLUDE_ASM(cmmCommand_CMM_HOLIDAY_INVITE_CHATNO);
INCLUDE_ASM(cmmCommand_CMM_DELETE);
#ifdef NON_MATCHING
// 9/16 words differ
s64 cmmCommand_CMM_GET_POINT(void)
{
    s32 id = scrGetIntPara(0);
    if (!id) {
        id = cmmGetActiveID();
    }
    u16 point = cmmCommunityGetPoint(cmmRemapIdByFlag(id));
    scrSetIntReturnValue(point);
    return 1;
}

#else
INCLUDE_ASM(cmmCommand_CMM_GET_POINT);
#endif

#ifdef NON_MATCHING
// 9/16 words differ
s64 cmmCommand_CMM_GET_NEXT_POINT(void)
{
    s32 id = scrGetIntPara(0);
    if (!id) {
        id = cmmGetActiveID();
    }
    u16 nextPoint = cmmCommunityGetNextPoint(cmmRemapIdByFlag(id));
    scrSetIntReturnValue(nextPoint);
    return 1;
}

#else
INCLUDE_ASM(cmmCommand_CMM_GET_NEXT_POINT);
#endif

INCLUDE_ASM(cmmCommand_CMM_BOOK_READ);
INCLUDE_ASM(cmmCommand_CMM_BOOK_SIZE);
INCLUDE_ASM(cmmCommand_CMM_BOOK_READ_END);
INCLUDE_ASM(cmmCommand_CMM_RAPID_BUTTON_ACTION);
INCLUDE_ASM(cmmCommand_CMM_DAICE_BUTTON_ACTION);
INCLUDE_ASM(cmmCommand_CMM_GOLF_BUTTON_ACTION);
INCLUDE_ASM(cmmCommand_CMM_RAPID_BUTTON_ACTION2);
INCLUDE_ASM(cmmCommand_CMM_DAICE_BUTTON_ACTION2);
INCLUDE_ASM(cmmCommand_CMM_DAICE_BUTTON_GET_DAICE);
INCLUDE_ASM(cmmCommand_CMM_GOLF_BUTTON_ACTION2);
INCLUDE_ASM(cmmCommand_CMM_COMMAND_BUTTON_ACTION2);
INCLUDE_ASM(cmmCommand_CMM_MEMORY_GAME_SET_BUTTON);
INCLUDE_ASM(cmmCommand_CMM_MEMORY_GAME_SET_TIME);
INCLUDE_ASM(cmmCommand_CMM_MEMORY_GAME_START);
INCLUDE_ASM(cmmCommand_CMM_BOOK_SEARCH);
INCLUDE_ASM(cmmCommand_CMM_BOOK_ACCESS);
INCLUDE_ASM(cmmCommand_CMM_CHANGE_ARCANA_YOSIZAWA);
s32 cmmCommand_CMM_EVERY_DAY_UPDATE_SUDDEN_DEATH(void)
{
    cmmSuddenDeathUpdateEveryDay();
    return 1;
}

s32 cmmCommand_CMM_INC_SUDDEN_DEATH_COUNT(void)
{
    scrGetIntPara(0);
    cmmSuddenDeathIncCount();
    return 1;
}

s32 cmmCommand_CMM_CHK_SUDDEN_DEATH_DOUBT(void)
{
    scrGetIntPara(0);
    scrSetIntReturnValue(cmmChkSuddenDeathDoubt());
    return 1;
}

s32 cmmCommand_CMM_CHK_SUDDEN_DEATH(void)
{
    scrGetIntPara(0);
    scrSetIntReturnValue(cmmChkSuddenDeath());
    return 1;
}

s32 cmmCommand_CMM_DEC_SUDDEN_DEATH_COUNT(void)
{
    scrGetIntPara(0);
    cmmDecSuddenDeathCount();
    return 1;
}

s32 cmmCommand_CMM_DEC2_SUDDEN_DEATH_COUNT(void)
{
    s32 id = scrGetIntPara(0);
    s32 count = scrGetIntPara(1);
    cmmDec2SuddenDeathCount(id, count);
    return 1;
}

s32 cmmCommand_CMM_SET_SUDDEN_DEATH_COUNT(void)
{
    s32 id = scrGetIntPara(0);
    s32 count = scrGetIntPara(1);
    cmmSetSuddenDeathCount(id, count);
    return 1;
}

s32 cmmCommand_CMM_SET_SUDDEN_DEATH_FLAG(void)
{
    setFlagSuddenDeath(scrGetIntPara(0));
    return 1;
}

s32 cmmCommand_CMM_RESET_SUDDEN_DEATH_FLAG(void)
{
    scrGetIntPara(0);
    cmmSuddenDeathResetFlag();
    return 1;
}

s32 cmmCommand_CMM_GET_PERSONA_DAY_TIME_SKILL()
{
    return 1;
}

s32 cmmCommand_CMM_START_AUTO_COMMAND(void)
{
    startSceneStartPanel2();
    return 1;
}

s32 cmmCommand_CMM_SYNC_AUTO_COMMAND(void)
{
    s32 started = syncSceneStartPanel();
    if (started == -1) {
        return 0;
    }
    scrSetIntReturnValue(started);
    return 1;
}

s32 cmmCommand_CMM_NEWS_PAPER()
{
    return 1;
}

s32 cmmCommand_CMM_NEWS_PAPER_SYNC()
{
    return 1;
}

INCLUDE_ASM(cmmCommand_CMM_AREA_NAME_DISP);
INCLUDE_ASM(cmmCommand_CMM_CHECK_ENABLE_FUNC);
INCLUDE_ASM(cmmCommand_CMM_CHECK_ENABLE_FUNC_DETAIL);
