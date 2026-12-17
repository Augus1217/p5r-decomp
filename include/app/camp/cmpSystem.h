#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/camp/cmpSeqBase.h"

struct _cmpSystemCurAnim_t
{
    gfdCommonVec2_tag pos;
    gfdCommonVec2_tag sPos;
    gfdCommonVec2_tag ePos;
    u8 flag;
    u8 unk19[1];
    s16 timer;
    s16 pad;
    u8 unk1e[2];
};
SIZE_ASSERT(_cmpSystemCurAnim_t, 32);
OFFSET_ASSERT(_cmpSystemCurAnim_t, pos, 0);
OFFSET_ASSERT(_cmpSystemCurAnim_t, sPos, 8);
OFFSET_ASSERT(_cmpSystemCurAnim_t, ePos, 16);
OFFSET_ASSERT(_cmpSystemCurAnim_t, flag, 24);
OFFSET_ASSERT(_cmpSystemCurAnim_t, unk19, 25);
OFFSET_ASSERT(_cmpSystemCurAnim_t, timer, 26);
OFFSET_ASSERT(_cmpSystemCurAnim_t, pad, 28);
OFFSET_ASSERT(_cmpSystemCurAnim_t, unk1e, 30);

struct _cmp_misc_music_bar
{
    s16 y_num;
    s16 max;
    s16 max_timer;
    s16 cnt;
    s16 timer;
};
SIZE_ASSERT(_cmp_misc_music_bar, 10);
OFFSET_ASSERT(_cmp_misc_music_bar, y_num, 0);
OFFSET_ASSERT(_cmp_misc_music_bar, max, 2);
OFFSET_ASSERT(_cmp_misc_music_bar, max_timer, 4);
OFFSET_ASSERT(_cmp_misc_music_bar, cnt, 6);
OFFSET_ASSERT(_cmp_misc_music_bar, timer, 8);

struct _cmp_system_type
{
    s32 mode;
    s32 Action;
    s32 DispFlag;
    s16 async_timer1;
    s16 async_timer2;
    s16 cursor[3];
    s16 kep_cursor[3];
    s16 keyHelpType;
    s16 menuList[6];
    s16 menuListNum;
    u8 msgID;
    u8 unk2d[1];
    _cmp_misc_music_bar musicBar[12];
    u8 unka6[2];
    void *pSprM;
    _cmpSeqBase_t seqBase[4];
    _cmpSystemCurAnim_t curAnim;
    void *pSHelp;
    s32 type;
    u8 unk15c[4];
};
SIZE_ASSERT(_cmp_system_type, 352);
OFFSET_ASSERT(_cmp_system_type, mode, 0);
OFFSET_ASSERT(_cmp_system_type, Action, 4);
OFFSET_ASSERT(_cmp_system_type, DispFlag, 8);
OFFSET_ASSERT(_cmp_system_type, async_timer1, 12);
OFFSET_ASSERT(_cmp_system_type, async_timer2, 14);
OFFSET_ASSERT(_cmp_system_type, cursor, 16);
OFFSET_ASSERT(_cmp_system_type, kep_cursor, 22);
OFFSET_ASSERT(_cmp_system_type, keyHelpType, 28);
OFFSET_ASSERT(_cmp_system_type, menuList, 30);
OFFSET_ASSERT(_cmp_system_type, menuListNum, 42);
OFFSET_ASSERT(_cmp_system_type, msgID, 44);
OFFSET_ASSERT(_cmp_system_type, unk2d, 45);
OFFSET_ASSERT(_cmp_system_type, musicBar, 46);
OFFSET_ASSERT(_cmp_system_type, unka6, 166);
OFFSET_ASSERT(_cmp_system_type, pSprM, 168);
OFFSET_ASSERT(_cmp_system_type, seqBase, 176);
OFFSET_ASSERT(_cmp_system_type, curAnim, 304);
OFFSET_ASSERT(_cmp_system_type, pSHelp, 336);
OFFSET_ASSERT(_cmp_system_type, type, 344);
OFFSET_ASSERT(_cmp_system_type, unk15c, 348);

struct _cmp_system_draw_type
{
    u8 mulAlpha;
    u8 dmy[3];
    gfdCommonVec2_tag basePos;
    s16 exitTimer;
    u8 unke[2];
    s32 nLineNum;
    u8 unk14[4];
    _cmp_system_type cmpSystem;
    void *proc;
    s32 subMode;
    u8 unk184[4];
};
SIZE_ASSERT(_cmp_system_draw_type, 392);
OFFSET_ASSERT(_cmp_system_draw_type, mulAlpha, 0);
OFFSET_ASSERT(_cmp_system_draw_type, dmy, 1);
OFFSET_ASSERT(_cmp_system_draw_type, basePos, 4);
OFFSET_ASSERT(_cmp_system_draw_type, exitTimer, 12);
OFFSET_ASSERT(_cmp_system_draw_type, unke, 14);
OFFSET_ASSERT(_cmp_system_draw_type, nLineNum, 16);
OFFSET_ASSERT(_cmp_system_draw_type, unk14, 20);
OFFSET_ASSERT(_cmp_system_draw_type, cmpSystem, 24);
OFFSET_ASSERT(_cmp_system_draw_type, proc, 376);
OFFSET_ASSERT(_cmp_system_draw_type, subMode, 384);
OFFSET_ASSERT(_cmp_system_draw_type, unk184, 388);

struct cmpCampSystemRefItem_tag
{
    u8 unk0[16];
    s64 pRef;
};
SIZE_ASSERT(cmpCampSystemRefItem_tag, 24);
OFFSET_ASSERT(cmpCampSystemRefItem_tag, unk0, 0);
OFFSET_ASSERT(cmpCampSystemRefItem_tag, pRef, 16);

struct cmpCampSystemRefs_tag
{
    u8 unk0[64];
    cmpCampSystemRefItem_tag *pItem;
};
SIZE_ASSERT(cmpCampSystemRefs_tag, 72);
OFFSET_ASSERT(cmpCampSystemRefs_tag, unk0, 0);
OFFSET_ASSERT(cmpCampSystemRefs_tag, pItem, 64);

struct cmpCampSystemWork_tag
{
    u8 unk0[36];
    s32 state;
    u8 unk28[160];
    s64 pTask;
    u8 unkd0[3728];
    s64 pDrawTask;
};
SIZE_ASSERT(cmpCampSystemWork_tag, 3944);
OFFSET_ASSERT(cmpCampSystemWork_tag, unk0, 0);
OFFSET_ASSERT(cmpCampSystemWork_tag, state, 36);
OFFSET_ASSERT(cmpCampSystemWork_tag, unk28, 40);
OFFSET_ASSERT(cmpCampSystemWork_tag, pTask, 200);
OFFSET_ASSERT(cmpCampSystemWork_tag, unkd0, 208);
OFFSET_ASSERT(cmpCampSystemWork_tag, pDrawTask, 3936);

struct cmpSystemMeshWork_tag
{
    u8 unk0[8];
    s64 pParent;
    s64 pMeshHigh;
    s64 pMeshAlt;
    s64 pMeshLow;
    s64 pObject;
    s64 pNode;
};
SIZE_ASSERT(cmpSystemMeshWork_tag, 56);
OFFSET_ASSERT(cmpSystemMeshWork_tag, unk0, 0);
OFFSET_ASSERT(cmpSystemMeshWork_tag, pParent, 8);
OFFSET_ASSERT(cmpSystemMeshWork_tag, pMeshHigh, 16);
OFFSET_ASSERT(cmpSystemMeshWork_tag, pMeshAlt, 24);
OFFSET_ASSERT(cmpSystemMeshWork_tag, pMeshLow, 32);
OFFSET_ASSERT(cmpSystemMeshWork_tag, pObject, 40);
OFFSET_ASSERT(cmpSystemMeshWork_tag, pNode, 48);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpUpdateForceCampSystem(_cmpSeqBase_t *a1);
char cmpAnimSyncCampSystem(_cmp_system_draw_type *cmpSystemDraw);
gfdTexture_tag *cmpDestroyCampSystem(cmpCampSystemWork_tag *a0, cmpCampSystemRefs_tag *a1);
void cmpSystemMeshFree(cmpSystemMeshWork_tag *a0);
#ifdef __cplusplus
}
#endif
