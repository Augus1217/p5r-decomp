#include "include_asm.h"
#include "lib/nn/gfx/detail.h"
#include "target/core/src/utility/gfdName.h"
#include "target/core/src/utility/gfdStream.h"
#include "target/core/src/utility/gfdHash.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/kernel/gfdSystem.h"

#ifdef NON_MATCHING
// 4/13 words differ
s64 gfdNameClear(gfdName *pName)
{
    pName->string = 0;
    gfdMemFree(pName->string);
    pName->length = 0;
    pName->hash = 0;
    pName->flags = 0;
    return 0;
}

#else
INCLUDE_ASM(gfdNameClear);
#endif

#ifdef NON_MATCHING
// 2/33 words differ
void gfdNameSet(gfdName *pName, char *pStr)
{
    void *string;
    s32 length;
    string = pName->string;
    if (string != 0)
    {
        gfdMemFree(string);
        pName->string = 0;
    }
    pName->length = 0;
    pName->hash = 0;
    pName->flags = 0;
    if (pStr != 0)
    {
        length = j_strlen_got(pStr);
        pName->string = gfdMemAllocCore((s64)(u64)(u32)(length + 1));
        j_strcpy_got((char *)pName->string, pStr);
        pName->length = length;
        pName->hash = gfdHash32CRCCalc(pStr, length);
        pName->flags = pName->flags | 3;
    }
}

#else
void gfdNameSet(gfdName *pName, char *pStr)
{
    if (pName->string != NULL)
    {
        gfdMemFree(pName->string);
        pName->string = NULL;
    }
    pName->length = 0;
    pName->hash = 0;
    pName->flags = 0;
    if (pStr != NULL)
    {
        u64 length = j_strlen_got(pStr);
        pName->string = gfdMemAllocCore(length + 1);
        j_strcpy_got((char *)pName->string, pStr);
        pName->length = length;
        pName->hash = gfdHash32CRCCalc(pStr, length);
        pName->flags |= 3;
    }
}

#endif

#ifdef NON_MATCHING
// 39/55 words differ
s64 gfdNameCopy(gfdName *pDst, gfdName *pSrc)
{
    u64 length;
    s32 hash;
    if (pDst->string != 0)
    {
        gfdMemFree(pDst->string);
        pDst->string = 0;
    }
    pDst->length = 0;
    pDst->hash = 0;
    pDst->flags = 0;
    if ((pSrc->flags & 2) != 0)
    {
        length = (u32)pSrc->length;
        if ((s32)length < 1)
            return 0;
    }
    else
    {
        if (pSrc->string == 0)
            return 0;
        length = j_strlen_got((const char *)pSrc->string);
        if ((s32)length < 1)
            return 0;
    }
    pDst->string = gfdMemAllocCore((s32)length + 1);
    j_strcpy_got((char *)pDst->string, (const char *)pSrc->string);
    if ((pSrc->flags & 1) != 0)
        hash = pSrc->hash;
    else
        hash = gfdHash32CRCCalc((char *)pDst->string, (u32)length);
    pDst->length = (s32)length;
    pDst->hash = hash;
    pDst->flags |= 3;
    return hash;
}

#else
INCLUDE_ASM(gfdNameCopy);
#endif

s32 textureListDestructor(gfdName *pData)
{
    s32 length;
    if ((pData->flags & 2) != 0)
    {
        length = pData->length;
    }
    else
    {
        length = 0;
        if (pData->string != 0)
            length = j_strlen_got((const char *)pData->string);
    }
    return length;
}


s32 gfdNameCompare(gfdName *p0, gfdName *p1)
{
    return j_strcmp_got((const char *)p0->string, (const char *)p1->string);
}

s32 gfdNameCompareString(gfdName *pName, const char *pStr)
{
    return j_strcmp_got((const char *)pName->string, pStr);
}

gfdName *gfdNameReplaceChar(gfdName *result, char from, u8 to)
{
    char *string;
    char c;
    string = (char *)result->string;
    if (string != 0)
    {
        c = *string;
        if (c != 0)
        {
            do
            {
                if (c == from)
                    *string = to;
                string++;
                c = *string;
            } while (c != 0);
        }
    }
    return result;
}

bool gfdNameEqual(gfdNameEntry *pLeft, gfdNameEntry *pRight)
{
    return pLeft->hash == pRight->hash && j_strcmp_got(pLeft->pName, pRight->pName) == 0;
}

bool gfdNameEqualStringHash(gfdName *pName, char *pStr, u32 hash)
{
    if (pName->string == 0)
        return false;
    return pName->hash == hash || (pName->flags & 1) == 0 ? j_strcmp_got((const char *)pName->string, pStr) == 0 : false;
}

INCLUDE_ASM(gfdNameStreamRead);
s32 gfdNameStreamWrite(gfdStream *pStream, gfdName *pName)
{
    void *string;
    u32 length;
    s32 ret;
    string = pName->string;
    if (string == 0)
        return gfdStreamWriteUInt16(pStream, 0);
    if ((pName->flags & 2) != 0)
        length = (u32)pName->length;
    else
        length = (u32)j_strlen_got((const char *)pName->string);
    ret = gfdStreamWriteUInt16(pStream, (u16)length);
    ret += gfdStreamWrite(pStream, string, length);
    if ((pName->flags & 1) != 0)
        length = (u32)pName->hash;
    else
        length = gfdHash32CRCCalc((char *)string, length);
    return ret + gfdStreamWriteUInt32(pStream, length);
}

