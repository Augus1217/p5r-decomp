#pragma once

#include "types.h"
#include "forward.h"

struct cmpCampPersonaWork_tag
{
    u8 unk0[32];
    s32 flags;
    u8 unk24[292];
    s64 pTask;
    u8 unk150[8];
    s64 pStatus;
    u8 unk160[232];
    s64 pAnim;
};
SIZE_ASSERT(cmpCampPersonaWork_tag, 592);
OFFSET_ASSERT(cmpCampPersonaWork_tag, unk0, 0);
OFFSET_ASSERT(cmpCampPersonaWork_tag, flags, 32);
OFFSET_ASSERT(cmpCampPersonaWork_tag, unk24, 36);
OFFSET_ASSERT(cmpCampPersonaWork_tag, pTask, 328);
OFFSET_ASSERT(cmpCampPersonaWork_tag, unk150, 336);
OFFSET_ASSERT(cmpCampPersonaWork_tag, pStatus, 344);
OFFSET_ASSERT(cmpCampPersonaWork_tag, unk160, 352);
OFFSET_ASSERT(cmpCampPersonaWork_tag, pAnim, 584);

struct cmpPartyWork_tag
{
    u8 unk0[32];
    u8 flags;
    u8 unk21[303];
    u8 isActive;
    u8 unk151[3];
    f32 posX;
    f32 posY;
    f32 sizeX;
    f32 sizeY;
    f32 clipX;
    f32 clipY;
    f32 clipW;
    f32 clipH;
    u8 unk174[4];
};
SIZE_ASSERT(cmpPartyWork_tag, 376);
OFFSET_ASSERT(cmpPartyWork_tag, unk0, 0);
OFFSET_ASSERT(cmpPartyWork_tag, flags, 32);
OFFSET_ASSERT(cmpPartyWork_tag, unk21, 33);
OFFSET_ASSERT(cmpPartyWork_tag, isActive, 336);
OFFSET_ASSERT(cmpPartyWork_tag, unk151, 337);
OFFSET_ASSERT(cmpPartyWork_tag, posX, 340);
OFFSET_ASSERT(cmpPartyWork_tag, posY, 344);
OFFSET_ASSERT(cmpPartyWork_tag, sizeX, 348);
OFFSET_ASSERT(cmpPartyWork_tag, sizeY, 352);
OFFSET_ASSERT(cmpPartyWork_tag, clipX, 356);
OFFSET_ASSERT(cmpPartyWork_tag, clipY, 360);
OFFSET_ASSERT(cmpPartyWork_tag, clipW, 364);
OFFSET_ASSERT(cmpPartyWork_tag, clipH, 368);
OFFSET_ASSERT(cmpPartyWork_tag, unk174, 372);

struct cmpPersonaCursorState_tag
{
    u8 unk0[38];
    s16 cursorIndex;
    u8 unk28[286];
    s16 itemCount;
    u8 unk148[16];
    cmpPersonaTask_tag *pTask;
};
SIZE_ASSERT(cmpPersonaCursorState_tag, 352);
OFFSET_ASSERT(cmpPersonaCursorState_tag, unk0, 0);
OFFSET_ASSERT(cmpPersonaCursorState_tag, cursorIndex, 38);
OFFSET_ASSERT(cmpPersonaCursorState_tag, unk28, 40);
OFFSET_ASSERT(cmpPersonaCursorState_tag, itemCount, 326);
OFFSET_ASSERT(cmpPersonaCursorState_tag, unk148, 328);
OFFSET_ASSERT(cmpPersonaCursorState_tag, pTask, 344);

struct cmpPersonaDraw_tag
{
    u8 unk0[1];
    u8 offsetIdx;
    u8 unk2[6];
};
SIZE_ASSERT(cmpPersonaDraw_tag, 8);
OFFSET_ASSERT(cmpPersonaDraw_tag, unk0, 0);
OFFSET_ASSERT(cmpPersonaDraw_tag, offsetIdx, 1);
OFFSET_ASSERT(cmpPersonaDraw_tag, unk2, 2);

struct cmpPersonaEntryList_tag
{
    cmpPersonaEntry_tag *unk0;
};
SIZE_ASSERT(cmpPersonaEntryList_tag, 8);
OFFSET_ASSERT(cmpPersonaEntryList_tag, unk0, 0);

struct cmpPersonaEntry_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(cmpPersonaEntry_tag, 24);
OFFSET_ASSERT(cmpPersonaEntry_tag, unk0, 0);
OFFSET_ASSERT(cmpPersonaEntry_tag, unk10, 16);

struct cmpPersonaListSlotMap_tag
{
    u8 unk0[326];
    s16 slotCount;
    s64 pFrontSlot;
};
SIZE_ASSERT(cmpPersonaListSlotMap_tag, 336);
OFFSET_ASSERT(cmpPersonaListSlotMap_tag, unk0, 0);
OFFSET_ASSERT(cmpPersonaListSlotMap_tag, slotCount, 326);
OFFSET_ASSERT(cmpPersonaListSlotMap_tag, pFrontSlot, 328);

struct cmpPersonaMouseWorkFuncTable_tag
{
    u64 *(*dtor)(cmpPersonaMouseWork_tag *);
    s64(*dtor_del)(cmpPersonaMouseWork_tag *);
    s64(*vf2)(cmpPersonaMouseWork_tag *, u8 *, cmpSkillSeqWork_tag *, cmpSkillSeqStateRef_tag *);
    s64(*vf3)(cmpPersonaMouseWork_tag *);
    void(*vf4)(cmpPersonaMouseWork_tag *, __n128);
    void(*vf5)(cmpPersonaMouseWork_tag *, cmpSkillListDraw_tag *);
    void(*vf6)(cmpPersonaMouseWork_tag *);
    void(*vf7)(cmpPersonaMouseWork_tag *, cmpSkillSequenceRef_tag *);
    s64(*vf8)(cmpPersonaMouseWork_tag *, u8 *, cmpItemSequenceCtrl_tag *, cmpItemSeqState_tag *, long double);
    char(*vf9)(cmpPersonaMouseWork_tag *);
    void(*vf10)(cmpPersonaMouseWork_tag *, __n128);
    void(*vf11)(cmpPersonaMouseWork_tag *, cmpItemListFrontPageDraw_tag *);
    void(*vf12)(cmpPersonaMouseWork_tag *);
    gfdTask_tag *(*vf13)(cmpPersonaMouseWork_tag *, s64 *);
    s64(*vf14)(cmpPersonaMouseWork_tag *, u8 *, cmpEquipSequenceWork_tag *, cmpEquipSeqState_tag *);
    char(*vf15)(cmpPersonaMouseWork_tag *);
    void(*vf16)(cmpPersonaMouseWork_tag *);
    void(*vf17)(cmpPersonaMouseWork_tag *);
    void(*vf18)(cmpPersonaMouseWork_tag *);
    void(*vf19)(cmpPersonaMouseWork_tag *);
    s64(*vf20)(cmpPersonaMouseWork_tag *, u8 *, cmpPersonaSeqState_tag *, cmpPersonaSeqPanelRef_tag *);
    s64(*vf21)(cmpPersonaMouseWork_tag *);
    void(*vf22)(cmpPersonaMouseWork_tag *);
    void(*vf23)(cmpPersonaMouseWork_tag *);
    void(*vf24)(cmpPersonaMouseWork_tag *);
    void(*vf25)(cmpPersonaMouseWork_tag *);
    s64(*vf26)(cmpPersonaMouseWork_tag *, u8 *, cmpStatusSequenceSelectData_tag *, cmpStatusSequenceRefs_tag *);
    s64(*vf27)(cmpPersonaMouseWork_tag *);
    void(*vf28)(cmpPersonaMouseWork_tag *, u64);
    s64(*vf29)(cmpPersonaMouseWork_tag *, u64);
    void(*vf30)(cmpPersonaMouseWork_tag *);
    void(*vf31)(cmpPersonaMouseWork_tag *);
    s64(*vf32)(cmpPersonaMouseWork_tag *, u8 *, void *, cmpCommuMenuTaskWork_tag *);
    s64(*vf33)(cmpPersonaMouseWork_tag *);
    void(*vf34)(cmpPersonaMouseWork_tag *);
    void(*vf35)(cmpPersonaMouseWork_tag *);
    void(*vf36)(cmpPersonaMouseWork_tag *);
    s64(*vf37)(cmpPersonaMouseWork_tag *, cmpCommuMenuTaskWork_tag *);
    s64(*vf38)(cmpPersonaMouseWork_tag *, u8 *, cmpCommuSeqInput_tag *, cmpCommuSeqRefs_tag *);
    s64(*vf39)(cmpPersonaMouseWork_tag *);
    void(*vf40)(cmpPersonaMouseWork_tag *);
    void(*vf41)(cmpPersonaMouseWork_tag *);
    void(*vf42)(cmpPersonaMouseWork_tag *);
    void(*vf43)(cmpPersonaMouseWork_tag *);
    s64(*vf44)(cmpPersonaMouseWork_tag *, u8 *, cmpCampQuestSeqState_tag *, s64);
    char(*vf45)(cmpPersonaMouseWork_tag *);
    void(*vf46)(cmpPersonaMouseWork_tag *);
    void(*vf47)(cmpPersonaMouseWork_tag *);
    s64(*vf48)(cmpPersonaMouseWork_tag *);
    u32 *(*vf49)(cmpPersonaMouseWork_tag *, cmpCampQuestWork_tag *);
    s64(*vf50)(cmpPersonaMouseWork_tag *, u8 *, cmpSystemSequenceWork_tag *, s64, long double);
    bool(*vf51)(cmpPersonaMouseWork_tag *);
    void(*vf52)(cmpPersonaMouseWork_tag *);
    void(*vf53)(cmpPersonaMouseWork_tag *, cmpStatusDetailState_tag *);
    s64(*vf54)(cmpPersonaMouseWork_tag *);
    gfdTexture_tag *(*vf55)(cmpPersonaMouseWork_tag *, cmpCampSystemRefs_tag *);
};
SIZE_ASSERT(cmpPersonaMouseWorkFuncTable_tag, 448);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, dtor, 0);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, dtor_del, 8);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf2, 16);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf3, 24);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf4, 32);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf5, 40);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf6, 48);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf7, 56);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf8, 64);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf9, 72);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf10, 80);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf11, 88);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf12, 96);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf13, 104);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf14, 112);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf15, 120);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf16, 128);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf17, 136);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf18, 144);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf19, 152);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf20, 160);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf21, 168);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf22, 176);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf23, 184);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf24, 192);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf25, 200);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf26, 208);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf27, 216);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf28, 224);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf29, 232);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf30, 240);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf31, 248);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf32, 256);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf33, 264);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf34, 272);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf35, 280);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf36, 288);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf37, 296);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf38, 304);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf39, 312);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf40, 320);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf41, 328);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf42, 336);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf43, 344);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf44, 352);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf45, 360);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf46, 368);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf47, 376);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf48, 384);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf49, 392);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf50, 400);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf51, 408);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf52, 416);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf53, 424);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf54, 432);
OFFSET_ASSERT(cmpPersonaMouseWorkFuncTable_tag, vf55, 440);

struct cmpPersonaMouseWork_fields_tag
{
    u8 unk8[4];
    s32 mode;
    u8 isInit;
    u8 unk11[7];
    u8 pTask;
    u8 unk19[3];
    s32 phase;
    s32 state;
    u8 unk24[4];
    s32 cursor;
    u8 unk2c[20];
    s16 seqBase;
    u8 unk42[38];
    u8 seqStatus;
    u8 unk69[3];
    f32 posY;
    u8 unk70[24];
    u8 posX;
    u8 unk89[23];
    u8 stateBase;
    u8 unka1[7];
    f32 anim;
    u8 unkac[4];
    s32 flags;
    u8 unkb4[24];
    s16 subId;
    u8 unkce[34];
    u8 seqFlags;
    u8 unkf1[3];
    f32 rowIndex;
    u8 unkf8[268];
    s16 rowCount;
    u8 unk206[2];
    f32 baseX;
    f32 baseY;
    u8 unk210[16];
    u8 skillIndex;
    u8 unk221[95];
    s16 cursorX;
    s16 cursorY;
    u8 unk284[22];
    s16 unk29a;
    s16 curPos;
    s16 unk29e;
    s16 curRot;
    u8 unk2a2[2];
    f32 targetPos;
    f32 curX;
    f32 curY;
    f32 curZ;
    f32 curScale;
    f32 angle;
    f32 fromX;
    f32 fromY;
    f32 fromZ;
    f32 fromScale;
    f32 fromAngle;
    f32 toX;
    f32 toY;
    u8 unk2d8[16];
    f32 curVal;
    s16 pitch;
    u8 unk2ee[2];
    f32 targetVal;
    f32 curTable;
    f32 targetTable;
    u8 unk2fc[1008];
    f32 slide;
    u8 slideDir;
    u8 unk6f1[1867];
    f32 offsetX;
    f32 drawFlags;
    f32 offsetY;
    u8 pTexture;
    u8 unke49[7];
    s64 seqRate;
    u8 unke58[260];
    f32 unkf5c;
    f32 unkf60;
    u8 unkf64[548];
    f32 animX;
    f32 animY;
};
SIZE_ASSERT(cmpPersonaMouseWork_fields_tag, 4488);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unk8, 0);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, mode, 4);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, isInit, 8);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unk11, 9);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, pTask, 16);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unk19, 17);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, phase, 20);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, state, 24);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unk24, 28);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, cursor, 32);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unk2c, 36);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, seqBase, 56);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unk42, 58);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, seqStatus, 96);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unk69, 97);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, posY, 100);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unk70, 104);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, posX, 128);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unk89, 129);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, stateBase, 152);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unka1, 153);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, anim, 160);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unkac, 164);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, flags, 168);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unkb4, 172);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, subId, 196);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unkce, 198);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, seqFlags, 232);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unkf1, 233);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, rowIndex, 236);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unkf8, 240);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, rowCount, 508);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unk206, 510);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, baseX, 512);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, baseY, 516);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unk210, 520);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, skillIndex, 536);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unk221, 537);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, cursorX, 632);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, cursorY, 634);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unk284, 636);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unk29a, 658);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, curPos, 660);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unk29e, 662);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, curRot, 664);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unk2a2, 666);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, targetPos, 668);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, curX, 672);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, curY, 676);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, curZ, 680);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, curScale, 684);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, angle, 688);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, fromX, 692);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, fromY, 696);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, fromZ, 700);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, fromScale, 704);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, fromAngle, 708);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, toX, 712);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, toY, 716);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unk2d8, 720);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, curVal, 736);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, pitch, 740);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unk2ee, 742);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, targetVal, 744);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, curTable, 748);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, targetTable, 752);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unk2fc, 756);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, slide, 1764);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, slideDir, 1768);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unk6f1, 1769);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, offsetX, 3636);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, drawFlags, 3640);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, offsetY, 3644);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, pTexture, 3648);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unke49, 3649);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, seqRate, 3656);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unke58, 3664);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unkf5c, 3924);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unkf60, 3928);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, unkf64, 3932);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, animX, 4480);
OFFSET_ASSERT(cmpPersonaMouseWork_fields_tag, animY, 4484);

struct cmpPersonaMouseWork_tag
{
    cmpPersonaMouseWorkFuncTable_tag *__vftable;
    cmpPersonaMouseWork_fields_tag fields;
};
SIZE_ASSERT(cmpPersonaMouseWork_tag, 4496);
OFFSET_ASSERT(cmpPersonaMouseWork_tag, __vftable, 0);
OFFSET_ASSERT(cmpPersonaMouseWork_tag, fields, 8);

struct cmpPersonaPanelRef_tag
{
    u8 unk0[584];
    s64 pPanel;
};
SIZE_ASSERT(cmpPersonaPanelRef_tag, 592);
OFFSET_ASSERT(cmpPersonaPanelRef_tag, unk0, 0);
OFFSET_ASSERT(cmpPersonaPanelRef_tag, pPanel, 584);

struct cmpPersonaPanelState_tag
{
    u8 unk0[336];
    u8 isOpen;
    u8 unk151[247];
    s64 pPanel;
};
SIZE_ASSERT(cmpPersonaPanelState_tag, 592);
OFFSET_ASSERT(cmpPersonaPanelState_tag, unk0, 0);
OFFSET_ASSERT(cmpPersonaPanelState_tag, isOpen, 336);
OFFSET_ASSERT(cmpPersonaPanelState_tag, unk151, 337);
OFFSET_ASSERT(cmpPersonaPanelState_tag, pPanel, 584);

struct cmpPersonaPanelWork_tag
{
    u8 unk0[584];
    s64 pPanel;
};
SIZE_ASSERT(cmpPersonaPanelWork_tag, 592);
OFFSET_ASSERT(cmpPersonaPanelWork_tag, unk0, 0);
OFFSET_ASSERT(cmpPersonaPanelWork_tag, pPanel, 584);

struct cmpPersonaSeqEntryLink_tag
{
    cmpPersonaSeqEntryNode_tag *unk0;
};
SIZE_ASSERT(cmpPersonaSeqEntryLink_tag, 8);
OFFSET_ASSERT(cmpPersonaSeqEntryLink_tag, unk0, 0);

struct cmpPersonaSeqEntryNode_tag
{
    u8 unk0[16];
    s64 unk10;
};
SIZE_ASSERT(cmpPersonaSeqEntryNode_tag, 24);
OFFSET_ASSERT(cmpPersonaSeqEntryNode_tag, unk0, 0);
OFFSET_ASSERT(cmpPersonaSeqEntryNode_tag, unk10, 16);

struct cmpPersonaSeqEntry_tag
{
    u8 unk0[80];
    cmpPersonaSeqEntryLink_tag *pLink;
};
SIZE_ASSERT(cmpPersonaSeqEntry_tag, 88);
OFFSET_ASSERT(cmpPersonaSeqEntry_tag, unk0, 0);
OFFSET_ASSERT(cmpPersonaSeqEntry_tag, pLink, 80);

struct cmpPersonaSeqFlagBlock_tag
{
    u8 unk0[16];
    u8 unk10;
};
SIZE_ASSERT(cmpPersonaSeqFlagBlock_tag, 17);
OFFSET_ASSERT(cmpPersonaSeqFlagBlock_tag, unk0, 0);
OFFSET_ASSERT(cmpPersonaSeqFlagBlock_tag, unk10, 16);

struct cmpPersonaSeqPanelLink_tag
{
    u8 unk0[32];
    cmpPersonaSeqFlagBlock_tag *pFlagBlock;
};
SIZE_ASSERT(cmpPersonaSeqPanelLink_tag, 40);
OFFSET_ASSERT(cmpPersonaSeqPanelLink_tag, unk0, 0);
OFFSET_ASSERT(cmpPersonaSeqPanelLink_tag, pFlagBlock, 32);

struct cmpPersonaSeqPanelRef_tag
{
    u8 unk0[40];
    cmpPersonaSeqPanelLink_tag *pLink;
};
SIZE_ASSERT(cmpPersonaSeqPanelRef_tag, 48);
OFFSET_ASSERT(cmpPersonaSeqPanelRef_tag, unk0, 0);
OFFSET_ASSERT(cmpPersonaSeqPanelRef_tag, pLink, 40);

struct cmpPersonaSeqState_tag
{
    u8 unk0[36];
    s16 selIndex;
    s16 cursor;
    u8 unk28[286];
    s16 num;
    u8 unk148[16];
    cmpPersonaSeqEntry_tag *pTask;
    s64 pSeq;
};
SIZE_ASSERT(cmpPersonaSeqState_tag, 360);
OFFSET_ASSERT(cmpPersonaSeqState_tag, unk0, 0);
OFFSET_ASSERT(cmpPersonaSeqState_tag, selIndex, 36);
OFFSET_ASSERT(cmpPersonaSeqState_tag, cursor, 38);
OFFSET_ASSERT(cmpPersonaSeqState_tag, unk28, 40);
OFFSET_ASSERT(cmpPersonaSeqState_tag, num, 326);
OFFSET_ASSERT(cmpPersonaSeqState_tag, unk148, 328);
OFFSET_ASSERT(cmpPersonaSeqState_tag, pTask, 344);
OFFSET_ASSERT(cmpPersonaSeqState_tag, pSeq, 352);

struct cmpPersonaState_tag
{
    u8 unk0[326];
    s16 personaCount;
    s64 pSlotTable;
    u8 unk150[8];
    s64 pParticleTask;
};
SIZE_ASSERT(cmpPersonaState_tag, 352);
OFFSET_ASSERT(cmpPersonaState_tag, unk0, 0);
OFFSET_ASSERT(cmpPersonaState_tag, personaCount, 326);
OFFSET_ASSERT(cmpPersonaState_tag, pSlotTable, 328);
OFFSET_ASSERT(cmpPersonaState_tag, unk150, 336);
OFFSET_ASSERT(cmpPersonaState_tag, pParticleTask, 344);

struct cmpPersonaStatusTaskOwner_tag
{
    u8 unk0[344];
    s64 pTask;
};
SIZE_ASSERT(cmpPersonaStatusTaskOwner_tag, 352);
OFFSET_ASSERT(cmpPersonaStatusTaskOwner_tag, unk0, 0);
OFFSET_ASSERT(cmpPersonaStatusTaskOwner_tag, pTask, 344);

struct cmpPersonaSync_tag
{
    u8 unk0[24];
    s32 synced;
};
SIZE_ASSERT(cmpPersonaSync_tag, 28);
OFFSET_ASSERT(cmpPersonaSync_tag, unk0, 0);
OFFSET_ASSERT(cmpPersonaSync_tag, synced, 24);

struct cmpPersonaTask_tag
{
    u8 unk0[80];
    cmpPersonaEntryList_tag *pListSource;
};
SIZE_ASSERT(cmpPersonaTask_tag, 88);
OFFSET_ASSERT(cmpPersonaTask_tag, unk0, 0);
OFFSET_ASSERT(cmpPersonaTask_tag, pListSource, 80);

#ifdef __cplusplus
extern "C" {
#endif
s64 cmpChgActionCampPersona(cmpPersonaList_tag *a0, s64 a1);
s64 cmpPersonaCreatePersonaList(cmpPersonaListSlotMap_tag *a0, s64 a1, s64 a3);
s64 cmpPersonaSetSynced(cmpPersonaSync_tag *a0);
void cmpPersonaStatusDraw(cmpPersonaMouseWork_tag *a1);
s64 cmpPersonaMouseWorkUpdate(cmpPersonaMouseWork_tag *a1);
void cmpPersonaMouseHitCheck(cmpPersonaMouseWork_tag *a1);
s64 cmpPersonaCursorSet(cmpPersonaCursorState_tag *a0, s32 a1, s32 a2);
s64 cmpPersonaGetCursorItem(cmpPersonaCursorState_tag *a0);
void cmpPersonaDrawBackNop(void);
void cmpPersonaDrawLineupNop(void);
gfdTask_tag *cmpPersonaSpawnEquipEffect(cmpPersonaState_tag *a0);
gfdTask_tag *cmpPersonaResetEquipEffect(cmpPersonaState_tag *a0);
void cmpPersonaDrawNop(void);
void cmpUpdateForceCampPersona(void *pData);
char cmpAnimSyncCampPersona(_cmp_persona_draw_type *cmpPersonaDraw);
gfdTask_tag *cmpPersonaResetStatus(cmpPersonaStatusTaskOwner_tag *a0);
void cmpDestroyCampPersona(cmpCampPersonaWork_tag *a0);
s64 cmpPersonaPanelSet(cmpPersonaPanelWork_tag *a0, s16 a1, s64 a2);
void cmpPersonaPanelOpen(cmpPersonaPanelState_tag *a0, char a1, char a2);
bool cmpPersonaPanelPoll(cmpPersonaPanelState_tag *a0);
s64 cmpPersonaPanelGetState(cmpPersonaPanelRef_tag *a0);
s64 cmpPersonaDrawVelvetBg(s64 stockType, s64 index);
void cmpPersonaDrawFrame(cmpPersonaDraw_tag *a0);
void cmpPartyDraw(cmpPartyWork_tag *a0, u32 a1, u8 a2, long double a3);
s64 cmpPersonaSequence(s32 *a0, u8 *a1, cmpPersonaSeqState_tag *a2, cmpPersonaSeqPanelRef_tag *a3);
s64 cmpPersonaRefresh(cmpPersonaCursorState_tag *a0);
#ifdef __cplusplus
}
#endif
