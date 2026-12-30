#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x7838.
struct ResrcFieldMng_t
{
    s64 typeTag; ///< 0x0
    u8 unk8[704]; ///< 0x8
    s64 pNext; ///< 0x2C8
    appResrcUnit *field_2d0; ///< 0x2D0
    u8 unk2d8[2448]; ///< 0x2D8
    s64 pBoxTable; ///< 0xC68
    u8 unkc70[2088]; ///< 0xC70
    fldHitPosList *pHitArg; ///< 0x1498
    u8 unk14a0[440]; ///< 0x14A0
    void *pEnmySpawn; ///< 0x1658
    u8 unk1660[24]; ///< 0x1660
    void *pEnmyPath; ///< 0x1678
    u8 unk1680[72]; ///< 0x1680
    s64 pBuf; ///< 0x16C8
    u8 unk16d0[24688]; ///< 0x16D0
    fldNpcCollisQuery *pNpcCollis; ///< 0x7740
    void *pCollisExtra; ///< 0x7748
    fldCrowdUnitCtrl *pCrowdCtrl; ///< 0x7750
    u8 unk7758[208]; ///< 0x7758
    s64 pTask; ///< 0x7828
    s64 taskUid; ///< 0x7830
};
SIZE_ASSERT(ResrcFieldMng_t, 30776);
OFFSET_ASSERT(ResrcFieldMng_t, typeTag, 0);
OFFSET_ASSERT(ResrcFieldMng_t, unk8, 8);
OFFSET_ASSERT(ResrcFieldMng_t, pNext, 712);
OFFSET_ASSERT(ResrcFieldMng_t, field_2d0, 720);
OFFSET_ASSERT(ResrcFieldMng_t, unk2d8, 728);
OFFSET_ASSERT(ResrcFieldMng_t, pBoxTable, 3176);
OFFSET_ASSERT(ResrcFieldMng_t, unkc70, 3184);
OFFSET_ASSERT(ResrcFieldMng_t, pHitArg, 5272);
OFFSET_ASSERT(ResrcFieldMng_t, unk14a0, 5280);
OFFSET_ASSERT(ResrcFieldMng_t, pEnmySpawn, 5720);
OFFSET_ASSERT(ResrcFieldMng_t, unk1660, 5728);
OFFSET_ASSERT(ResrcFieldMng_t, pEnmyPath, 5752);
OFFSET_ASSERT(ResrcFieldMng_t, unk1680, 5760);
OFFSET_ASSERT(ResrcFieldMng_t, pBuf, 5832);
OFFSET_ASSERT(ResrcFieldMng_t, unk16d0, 5840);
OFFSET_ASSERT(ResrcFieldMng_t, pNpcCollis, 30528);
OFFSET_ASSERT(ResrcFieldMng_t, pCollisExtra, 30536);
OFFSET_ASSERT(ResrcFieldMng_t, pCrowdCtrl, 30544);
OFFSET_ASSERT(ResrcFieldMng_t, unk7758, 30552);
OFFSET_ASSERT(ResrcFieldMng_t, pTask, 30760);
OFFSET_ASSERT(ResrcFieldMng_t, taskUid, 30768);

/// Size 0x10.
typedef struct appResrcItemA_tag
{
    s64 pEntries; ///< 0x0
    s16 entryCount; ///< 0x8
    u8 unka[6]; ///< 0xA
} appResrcItemA;
SIZE_ASSERT(appResrcItemA, 16);
OFFSET_ASSERT(appResrcItemA, pEntries, 0);
OFFSET_ASSERT(appResrcItemA, entryCount, 8);
OFFSET_ASSERT(appResrcItemA, unka, 10);

#ifdef __cplusplus
extern "C" {
#endif
s32 fldATDngCheckAreaChangePartsNo(u16 no);
bool fldLocalCheckKind204(u16 kind);
s32 fldLocalCheckKind160(u16 kind);
void fldLocalNop_0(void);
appResrcItemA *fldATDngTBoxCreate(ResrcFieldMng_t *pResFldMng);
s64 j_gfdMemFree_5(s64 a1);
s32 appResrcGetTboxModelId(u16 id, u16 count);
extern u16 appResrcTboxModelIdTable[6] HIDDEN;
extern s32 checkFuncTable[10] HIDDEN;
#ifdef __cplusplus
}
#endif
