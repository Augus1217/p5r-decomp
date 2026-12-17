#pragma once

#include "types.h"
#include "forward.h"

struct ResrcFieldMng_t
{
    s64 typeTag;
    u8 unk8[704];
    s64 pNext;
    u8 unk2d0[2456];
    s64 pBoxTable;
    u8 unkc70[2648];
    s64 pBuf;
    u8 unk16d0[24688];
    s64 pNpcCollis;
    u8 unk7748[8];
    s64 pCrowdCtrl;
    u8 unk7758[208];
    s64 pTask;
    s64 taskUid;
};
SIZE_ASSERT(ResrcFieldMng_t, 30776);
OFFSET_ASSERT(ResrcFieldMng_t, typeTag, 0);
OFFSET_ASSERT(ResrcFieldMng_t, unk8, 8);
OFFSET_ASSERT(ResrcFieldMng_t, pNext, 712);
OFFSET_ASSERT(ResrcFieldMng_t, unk2d0, 720);
OFFSET_ASSERT(ResrcFieldMng_t, pBoxTable, 3176);
OFFSET_ASSERT(ResrcFieldMng_t, unkc70, 3184);
OFFSET_ASSERT(ResrcFieldMng_t, pBuf, 5832);
OFFSET_ASSERT(ResrcFieldMng_t, unk16d0, 5840);
OFFSET_ASSERT(ResrcFieldMng_t, pNpcCollis, 30528);
OFFSET_ASSERT(ResrcFieldMng_t, unk7748, 30536);
OFFSET_ASSERT(ResrcFieldMng_t, pCrowdCtrl, 30544);
OFFSET_ASSERT(ResrcFieldMng_t, unk7758, 30552);
OFFSET_ASSERT(ResrcFieldMng_t, pTask, 30760);
OFFSET_ASSERT(ResrcFieldMng_t, taskUid, 30768);

struct appResrcItemA_tag
{
    s64 pEntries;
    s16 entryCount;
    u8 unka[6];
};
SIZE_ASSERT(appResrcItemA_tag, 16);
OFFSET_ASSERT(appResrcItemA_tag, pEntries, 0);
OFFSET_ASSERT(appResrcItemA_tag, entryCount, 8);
OFFSET_ASSERT(appResrcItemA_tag, unka, 10);

#ifdef __cplusplus
extern "C" {
#endif
s32 fldATDngCheckAreaChangePartsNo(u16 no);
s64 fldLocalCheckKind204(s64 kind);
s64 fldLocalCheckKind160(s64 kind);
void fldLocalNop_0(void);
appResrcItemA_tag *fldATDngTBoxCreate(ResrcFieldMng_t *pResFldMng);
s64 j_gfdMemFree_5(s64 a1);
s64 appResrcGetTboxModelId(s64 a1, s64 a1_);
#ifdef __cplusplus
}
#endif
