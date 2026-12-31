#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlAction_types.h"
#include "app/camp/cmpSeqBase.h"

/// Size 0x20.
struct _cmpSystemCurAnim_t
{
    gfdCommonVec2 pos; ///< 0x0
    gfdCommonVec2 sPos; ///< 0x8
    gfdCommonVec2 ePos; ///< 0x10
    u8 flag; ///< 0x18
    u8 unk19[1]; ///< 0x19
    s16 timer; ///< 0x1A
    s16 pad; ///< 0x1C
    u8 unk1e[2]; ///< 0x1E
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

/// Size 0xA.
struct _cmp_misc_music_bar
{
    s16 y_num; ///< 0x0
    s16 max; ///< 0x2
    s16 max_timer; ///< 0x4
    s16 cnt; ///< 0x6
    s16 timer; ///< 0x8
};
SIZE_ASSERT(_cmp_misc_music_bar, 10);
OFFSET_ASSERT(_cmp_misc_music_bar, y_num, 0);
OFFSET_ASSERT(_cmp_misc_music_bar, max, 2);
OFFSET_ASSERT(_cmp_misc_music_bar, max_timer, 4);
OFFSET_ASSERT(_cmp_misc_music_bar, cnt, 6);
OFFSET_ASSERT(_cmp_misc_music_bar, timer, 8);

/// Size 0x160.
struct _cmp_system_type
{
    s32 mode; ///< 0x0
    s32 Action; ///< 0x4
    s32 DispFlag; ///< 0x8
    s16 async_timer1; ///< 0xC
    s16 async_timer2; ///< 0xE
    s16 cursor[3]; ///< 0x10
    s16 kep_cursor[3]; ///< 0x16
    s16 keyHelpType; ///< 0x1C
    s16 menuList[6]; ///< 0x1E
    s16 menuListNum; ///< 0x2A
    u8 msgID; ///< 0x2C
    u8 unk2d[1]; ///< 0x2D
    _cmp_misc_music_bar musicBar[12]; ///< 0x2E
    u8 unka6[2]; ///< 0xA6
    void *pSprM; ///< 0xA8
    _cmpSeqBase_t seqBase[4]; ///< 0xB0
    _cmpSystemCurAnim_t curAnim; ///< 0x130
    void *pSHelp; ///< 0x150
    s32 type; ///< 0x158
    u8 unk15c[4]; ///< 0x15C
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

/// Size 0x188.
struct _cmp_system_draw_type
{
    u8 mulAlpha; ///< 0x0
    u8 dmy[3]; ///< 0x1
    gfdCommonVec2 basePos; ///< 0x4
    s16 exitTimer; ///< 0xC
    u8 unke[2]; ///< 0xE
    s32 nLineNum; ///< 0x10
    u8 unk14[4]; ///< 0x14
    _cmp_system_type cmpSystem; ///< 0x18
    void *proc; ///< 0x178
    s32 subMode; ///< 0x180
    u8 unk184[4]; ///< 0x184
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

/// Size 0x18.
typedef struct cmpCampSystemRefItem_tag
{
    u8 unk0[16]; ///< 0x0
    utlRefCounted2 *pRef; ///< 0x10
} cmpCampSystemRefItem;
SIZE_ASSERT(cmpCampSystemRefItem, 24);
OFFSET_ASSERT(cmpCampSystemRefItem, unk0, 0);
OFFSET_ASSERT(cmpCampSystemRefItem, pRef, 16);

/// Size 0x48.
typedef struct cmpCampSystemRefs_tag
{
    u8 unk0[64]; ///< 0x0
    cmpCampSystemRefItem *pItem; ///< 0x40
} cmpCampSystemRefs;
SIZE_ASSERT(cmpCampSystemRefs, 72);
OFFSET_ASSERT(cmpCampSystemRefs, unk0, 0);
OFFSET_ASSERT(cmpCampSystemRefs, pItem, 64);

/// Size 0x38.
typedef struct cmpSystemMeshWork_tag
{
    s16 flags; ///< 0x0
    u8 unk2[6]; ///< 0x2
    s64 pParent; ///< 0x8
    gfdMesh *pMeshHigh; ///< 0x10
    gfdMesh *pMeshAlt; ///< 0x18
    gfdMesh *pMeshLow; ///< 0x20
    s64 pObject; ///< 0x28
    gfdNode *pNode; ///< 0x30
} cmpSystemMeshWork;
SIZE_ASSERT(cmpSystemMeshWork, 56);
OFFSET_ASSERT(cmpSystemMeshWork, flags, 0);
OFFSET_ASSERT(cmpSystemMeshWork, unk2, 2);
OFFSET_ASSERT(cmpSystemMeshWork, pParent, 8);
OFFSET_ASSERT(cmpSystemMeshWork, pMeshHigh, 16);
OFFSET_ASSERT(cmpSystemMeshWork, pMeshAlt, 24);
OFFSET_ASSERT(cmpSystemMeshWork, pMeshLow, 32);
OFFSET_ASSERT(cmpSystemMeshWork, pObject, 40);
OFFSET_ASSERT(cmpSystemMeshWork, pNode, 48);

/// Size 0xF68.
typedef struct cmpCampSystemWork_tag
{
    u8 unk0[36]; ///< 0x0
    s32 state; ///< 0x24
    u8 unk28[160]; ///< 0x28
    s64 pTask; ///< 0xC8
    u8 unkd0[3440]; ///< 0xD0
    cmpSystemMeshWork systemMesh; ///< 0xE40
    u8 unke78[232]; ///< 0xE78
    gfdTask *pDrawTask; ///< 0xF60
} cmpCampSystemWork;
SIZE_ASSERT(cmpCampSystemWork, 3944);
OFFSET_ASSERT(cmpCampSystemWork, unk0, 0);
OFFSET_ASSERT(cmpCampSystemWork, state, 36);
OFFSET_ASSERT(cmpCampSystemWork, unk28, 40);
OFFSET_ASSERT(cmpCampSystemWork, pTask, 200);
OFFSET_ASSERT(cmpCampSystemWork, unkd0, 208);
OFFSET_ASSERT(cmpCampSystemWork, systemMesh, 3648);
OFFSET_ASSERT(cmpCampSystemWork, unke78, 3704);
OFFSET_ASSERT(cmpCampSystemWork, pDrawTask, 3936);

#ifdef __cplusplus
extern "C" {
#endif
s32 cmpUpdateForceCampSystem(_cmpSeqBase_t *pSeq);
char cmpAnimSyncCampSystem(_cmp_system_draw_type *cmpSystemDraw);
void cmpDestroyCampSystem(cmpCampSystemWork *pWork, cmpCampSystemRefs *pRefs);
void cmpSystemMeshFree(cmpSystemMeshWork *pWork);
#ifdef __cplusplus
}
#endif
