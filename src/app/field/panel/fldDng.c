#include "include_asm.h"
#include "app/field/panel/fldDng.h"
#include "app/field/fldMisc.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"
#include "app/field/panel/fldDng_2.h"
#include "target/core/src/math/gfdMath.h"
#include "app/field/fldMap.h"

INCLUDE_ASM(fldDngFloorGenerate);
INCLUDE_ASM(fldDngFloorInit);
INCLUDE_ASM(fldDngWallMaskBuild);
INCLUDE_ASM(fldDngAreaCopy);
#ifdef NON_MATCHING
// 89/109 words differ
void fldDngCellFlagUpdate(fldDngCellFlagWork *a0)
{
    fldDngFloorInitWork *w = (fldDngFloorInitWork *)a0;
    if ((w->flags & 0x10) == 0)
    {
        return;
    }
    s32 n = 0;
    s64 row;
    for (row = 0; row != 16; row++)
    {
        s64 col;
        for (col = 0; col != 16; col++)
        {
            u16 *rec = (u16 *)&w->unk0[16 * (col + 16 * row)];
            s16 kind = rec[1];
            if ((rec[0] | kind) == 0)
            {
                continue;
            }
            u32 k = (u16)kind;
            if (!(k - 160 < 2 || (k != 0 && k != 255 && (u32)(kind - 191) >= 19)))
            {
                continue;
            }
            u8 attr = ((u8 *)rec)[4];
            u8 attrMask = ((u8 *)rec)[5];
            s32 left = a0->flagIdx;
            u8 *p = &a0->unk357c[1];
            while (left != 0 && (p[-1] != attr || p[0] != attrMask))
            {
                left--;
                p += 4;
            }
            if (left == 0)
            {
                u8 *dst = &w->unk0[0];
                dst += 15748 + 4 * n;
                n++;
                dst[0] = attr;
                dst[1] = attrMask;
            }
        }
    }
    if (n >= 1)
    {
        s32 *list = (s32 *)&w->unk0[15748];
        s64 i;
        for (i = 0; i != n; i++)
        {
            u32 left = n - i;
            if (left != 0)
            {
                u32 r;
                do
                {
                    r = gfdRandNextU32((u32 *)&a0->cellIndices[1680]);
                } while (0x100000000ULL / left * left <= r);
                u32 m = r % left;
                if (m != 0)
                {
                    s64 j = (s32)(m + i);
                    s32 t = list[i];
                    list[i] = list[j];
                    list[j] = t;
                }
            }
        }
    }
    a0->flagState = n >= 5 ? 5 : n;
}
#else
INCLUDE_ASM(fldDngCellFlagUpdate);
#endif

INCLUDE_ASM(fldDngDoorPlace);
INCLUDE_ASM(fldDngRoutePlan);
INCLUDE_ASM(fldDngMapBuild);
INCLUDE_ASM(fldDngFloorCreate);
#ifdef NON_MATCHING
// 65/73 words differ
void fldDngCellListInsert(fldDngCellListWork *a0, u8 a1, u8 a2)
{
    s64 idx = (a2 >> 3) + 16LL * (a1 >> 3);
    if (*(u16 *)&a0->unk0[16 * idx] == 0 && *(u16 *)&a0->unk0[16 * idx + 2] == 0)
    {
        return;
    }
    u8 *hdr = &a0->listActive;
    u64 count = *hdr;
    u64 i;
    u8 last;
    if (count != 0)
    {
        u8 *p = &a0->listData[1];
        for (i = 0; i < count; i++, p += 2)
        {
            if (p[-1] == a1 && p[0] == a2)
            {
                break;
            }
        }
        last = count - 1;
    }
    else
    {
        i = 0;
        last = 255;
    }
    u16 *rec = (u16 *)&a0->unk0[16 * idx];
    s32 n = last - (s32)i;
    *hdr = last;
    if (n >= 1)
    {
        gfdDevMemMove(&a0->listData[2 * (u32)i], &a0->listData[2 * (u32)(i + 1)], 2 * n);
    }
    u32 value = rec[1];
    if ((value & 0xFFFE) == 0xA0)
    {
        hdr[12]--;
    }
    else if (value == 255)
    {
        hdr[14]--;
    }
    else if (value == 0)
    {
        hdr[13]--;
    }
    gfdDevMemSetZero(rec, 16);
}
#else
INCLUDE_ASM(fldDngCellListInsert);
#endif

void fldDngCellUpdateAll(fldDngCellGrid *a0)
{
    s64 row = 0;
    a0->updateNum = 0;
    do
    {
        s32 j;
        for (j = 0; j < 16; j++)
        {
            u16 *cell = (u16 *)&a0->unk0[row + 16 * j];
            if (cell[0] != 0 || cell[1] != 0)
            {
                fldDngCellUpdate(a0, (fldDngCellRec *)cell);
            }
        }
        row += 256;
    } while (row != 4096);
}

s32 fldMiscGetRandomSeed(void)
{
    return (u32)fldMiscGetRandom(0xFFFF) + 1;
}
