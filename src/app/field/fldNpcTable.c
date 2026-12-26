#include "include_asm.h"
#include "lib/nn/gfx/detail.h"
#include "app/field/fldNpcTable.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/shared/shdPersona.h"
#include "target/core/src/kernel/gfdTask.h"

#ifdef NON_MATCHING
// 2/8 words differ
void fldNpcTableGetTableFilename(char *pFileName, u16 major, u16 minor, u16 index)
{
    j_sprintf_got(pFileName, "field/npc/fpt%03d_%03d_%02d.bin", major, minor, index);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldNpcTableGetTableFilename(char *pFileName, u16 major, u16 minor, u16 index)
{
    j_sprintf_got(pFileName, "field/npc/fpt%03d_%03d_%02d.bin", major, minor, index);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldNpcTableGetTableFilename(char *pFileName, u16 major, u16 minor, u16 index)
{
    j_sprintf_got(pFileName, "field/npc/fpt%03d_%03d_%02d.bin", major, minor, index);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldNpcTableGetTableFilename(char *pFileName, u16 major, u16 minor, u16 index)
{
    j_sprintf_got(pFileName, "field/npc/fpt%03d_%03d_%02d.bin", major, minor, index);
}
#else
INCLUDE_ASM(fldNpcTableGetTableFilename);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/8 words differ
void fldNpcTableGetPackFilename(char *pFileName, u16 major, u16 minor, u16 index)
{
    j_sprintf_got(pFileName, "field/npc/fnt%03d_%03d_%02d.bin", major, minor, index);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldNpcTableGetPackFilename(char *pFileName, u16 major, u16 minor, u16 index)
{
    j_sprintf_got(pFileName, "field/npc/fnt%03d_%03d_%02d.bin", major, minor, index);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldNpcTableGetPackFilename(char *pFileName, u16 major, u16 minor, u16 index)
{
    j_sprintf_got(pFileName, "field/npc/fnt%03d_%03d_%02d.bin", major, minor, index);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldNpcTableGetPackFilename(char *pFileName, u16 major, u16 minor, u16 index)
{
    j_sprintf_got(pFileName, "field/npc/fnt%03d_%03d_%02d.bin", major, minor, index);
}
#else
INCLUDE_ASM(fldNpcTableGetPackFilename);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/8 words differ
void fldNpcTableGetScriptFilename(char *pFileName, u16 major, u16 minor, u16 index)
{
    j_sprintf_got(pFileName, "field/npc/fnpc%03d_%03d_%02d.bf", major, minor, index);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldNpcTableGetScriptFilename(char *pFileName, u16 major, u16 minor, u16 index)
{
    j_sprintf_got(pFileName, "field/npc/fnpc%03d_%03d_%02d.bf", major, minor, index);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldNpcTableGetScriptFilename(char *pFileName, u16 major, u16 minor, u16 index)
{
    j_sprintf_got(pFileName, "field/npc/fnpc%03d_%03d_%02d.bf", major, minor, index);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldNpcTableGetScriptFilename(char *pFileName, u16 major, u16 minor, u16 index)
{
    j_sprintf_got(pFileName, "field/npc/fnpc%03d_%03d_%02d.bf", major, minor, index);
}
#else
INCLUDE_ASM(fldNpcTableGetScriptFilename);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/8 words differ
void fldNpcEptFilename(char *pFileName, u16 major, u16 minor, u16 index)
{
    j_sprintf_got(pFileName, "field/kf_event/npc/ept%03d_%03d_%02d.bin", major, minor, index);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldNpcEptFilename(char *pFileName, u16 major, u16 minor, u16 index)
{
    j_sprintf_got(pFileName, "field/kf_event/npc/ept%03d_%03d_%02d.bin", major, minor, index);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldNpcEptFilename(char *pFileName, u16 major, u16 minor, u16 index)
{
    j_sprintf_got(pFileName, "field/kf_event/npc/ept%03d_%03d_%02d.bin", major, minor, index);
}
#else
INCLUDE_ASM(fldNpcEptFilename);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/8 words differ
void fldNpcEntFilename(char *pFileName, u16 major, u16 minor, u16 index)
{
    j_sprintf_got(pFileName, "field/kf_event/npc/ent%03d_%03d_%02d.bin", major, minor, index);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldNpcEntFilename(char *pFileName, u16 major, u16 minor, u16 index)
{
    j_sprintf_got(pFileName, "field/kf_event/npc/ent%03d_%03d_%02d.bin", major, minor, index);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldNpcEntFilename(char *pFileName, u16 major, u16 minor, u16 index)
{
    j_sprintf_got(pFileName, "field/kf_event/npc/ent%03d_%03d_%02d.bin", major, minor, index);
}
#else
INCLUDE_ASM(fldNpcEntFilename);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 2/8 words differ
void fldNpcEnpcFilename(char *pFileName, u16 major, u16 minor, u16 index)
{
    j_sprintf_got(pFileName, "field/kf_event/npc/enpc%03d_%03d_%02d.bf", major, minor, index);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldNpcEnpcFilename(char *pFileName, u16 major, u16 minor, u16 index)
{
    j_sprintf_got(pFileName, "field/kf_event/npc/enpc%03d_%03d_%02d.bf", major, minor, index);
}

#else
#ifdef NON_MATCHING
// 2/8 words differ
void fldNpcEnpcFilename(char *pFileName, u16 major, u16 minor, u16 index)
{
    j_sprintf_got(pFileName, "field/kf_event/npc/enpc%03d_%03d_%02d.bf", major, minor, index);
}
#else
INCLUDE_ASM(fldNpcEnpcFilename);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 3/6 words differ
void fldNpcTableGetCorpScriptFilename(char *pFileName, u32 index)
{
    j_sprintf_got(pFileName, "field/npc/corp%03d.bf", fldNpcCorpIdTable[(s32)index]);
}

#else
#ifdef NON_MATCHING
// 3/6 words differ
void fldNpcTableGetCorpScriptFilename(char *pFileName, u32 index)
{
    j_sprintf_got(pFileName, "field/npc/corp%03d.bf", fldNpcCorpIdTable[(s32)index]);
}

#else
INCLUDE_ASM(fldNpcTableGetCorpScriptFilename);
#endif

#endif

#ifdef NON_MATCHING
// 1/2 words differ
s64 fldNpcTableGetMask(fldNpcTableEntry *a0)
{
    return a0->unk24;
}

#else
#ifdef NON_MATCHING
// 1/2 words differ
s64 fldNpcTableGetMask(fldNpcTableEntry *a0)
{
    return a0->unk24;
}

#else
INCLUDE_ASM(fldNpcTableGetMask);
#endif

#endif

s64 fldNpcTableGetExtMask(fldNpcTableExtra *a0)
{
    return a0->pData;
}

s64 fldNpcWeekdayBit(s64 a1)
{
    return 1LL << a1;
}

s64 fldNpcTimeBits(s64 a1)
{
    bool isLast = (s32)a1 == 12;
    s64 bits = isLast ? 0 : (u32)(1 << (a1 + 7));
    return (bits & 0xFFFFFFFEFFFFFFFFLL) | ((u64)isLast << 32);
}

s64 fldNpcModeBit(s64 a1)
{
    s32 shift = (s32)a1 + 19;
    return (s64)1 << shift;
}

INCLUDE_ASM(fldNpcGrayTblSelectTable);
INCLUDE_ASM(fldNpcGrayTblCurrentPackPtr);
#ifdef NON_MATCHING
// 6/8 words differ
u64 fldNpcTblGetCount(void *a0)
{
    if (a0 == 0)
    {
        return 0;
    }
    s16 *pEntry = (s16 *)a0;
    u32 count = -1;
    s16 id;
    do
    {
        id = *pEntry;
        pEntry += 58;
        count++;
    }
    while (id != -1);
    return count;
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
u64 fldNpcTblGetCount(void *a0)
{
    u32 count = 0;
    if (a0 != 0) {
        s16 *pEntry = (s16 *)a0;
        s16 id;
        count = -1;
        do {
            id = *pEntry;
            pEntry += 58;
            count++;
        } while (id != -1);
    }
    return count;
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
u64 fldNpcTblGetCount(void *a0)
{
    u32 count = 0;
    if (a0 != NULL) {
        s16 *p = (s16 *)a0;
        s16 key;
        count = -1;
        do {
            key = *p;
            p += 58;
            count++;
        } while (key != -1);
    }
    return count;
}

#else
#ifdef NON_MATCHING
// 6/8 words differ
u64 fldNpcTblGetCount(void *a0)
{
    u64 result;
    s16 *p;
    u32 count;
    s32 key;

    result = 0;
    if (a0 != NULL) {
        p = (s16 *)a0;
        count = -1;
        do {
            key = *p;
            p += 58;
            count++;
        } while (key != -1);
        result = count;
    }
    return result;
}
#else
INCLUDE_ASM(fldNpcTblGetCount);
#endif

#endif

#endif

#endif

INCLUDE_ASM(fldNpcCorpSyncTable);
#ifdef NON_MATCHING
// 14/29 words differ
gfdTask *fldNpcCorpInitRead(gfdTask *parent)
{
    void *pWork = gfdMemAllocCore(4);
    gfdDevMemSetZero(pWork, 4);
    return gfdTaskStartCore(parent, "corp npc TBL Read(FLD)", 1, 0, 0, 0, initReadUpdate, NULL, fldNpcFreeWorkDataA, pWork, NULL);
}

#else
#ifdef NON_MATCHING
// 14/29 words differ
gfdTask *fldNpcCorpInitRead(gfdTask *parent)
{
    void *pWork = gfdMemAllocCore(4);
    gfdDevMemSetZero(pWork, 4);
    return gfdTaskStartCore(parent, "corp npc TBL Read(FLD)", 1, 0, 0, 0, initReadUpdate, NULL, fldNpcFreeWorkDataA, pWork, NULL);
}

#else
#ifdef NON_MATCHING
// 2/32 words differ
gfdTask *fldNpcCorpInitRead(gfdTask *parent)
{
    void *work;

    work = gfdMemAllocCore(4);
    gfdDevMemSetZero(work, 4);
    return gfdTaskStartCore(parent, "corp npc TBL Read(FLD)", 1, 0, 0, 0, initReadUpdate, 0, fldNpcFreeWorkDataA, work, 0);
}
#else
INCLUDE_ASM(fldNpcCorpInitRead);
#endif

#endif

#endif

INCLUDE_ASM(initReadUpdate);
void fldNpcFreeWorkDataA(gfdTask * a0)
{
    gfdMemFree(a0->workData);
}

s32 fldNpcGetData(void)
{
    return fldNpcData;
}

INCLUDE_ASM(fldNpcCorpGetTable);
INCLUDE_ASM(fldGetNextState);
