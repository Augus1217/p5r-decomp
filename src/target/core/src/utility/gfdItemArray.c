#include "include_asm.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "app/field/fldProperty.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

gfdItemArray *gfdItemArrayCreateHint(s32 capacity, s32 elemSize, void *destructor, u32 hint)
{
    gfdItemArray *array = (gfdItemArray *)gfdMemAllocCore(40);
    void *buffer = NULL;
    s32 newCapacity = 0;

    array->element = elemSize;
    array->count = 0;
    array->destructor = destructor;
    array->hint = hint;
    if (capacity >= 1)
    {
        buffer = gfdMemAllocCore(elemSize * capacity);
        newCapacity = capacity;
    }
    array->buffer = buffer;
    array->capacity = newCapacity;
    return array;
}

#ifdef NON_MATCHING
// 23/40 words differ
void gfdItemArrayRelease(gfdItemArray *pItmArray)
{
    s32 count = pItmArray->count;
    void (*destructor)(void *) = (void (*)(void *))pItmArray->destructor;
    s32 i;

    if (count >= 1 && destructor) {
        destructor(*(void **)pItmArray->buffer);
        if (count != 1) {
            i = 1;
            do {
                ((void (*)(void *))pItmArray->destructor)(*(void **)((u8 *)pItmArray->buffer + pItmArray->element * (s64)i));
                i++;
            } while (count != i);
        }
    }
    if (pItmArray->buffer) {
        gfdMemFree(pItmArray->buffer);
        pItmArray->buffer = NULL;
    }
    pItmArray->capacity = 0;
    pItmArray->count = 0;
    gfdMemFree(pItmArray);
}

#else
#ifdef NON_MATCHING
// 7/40 words differ
void gfdItemArrayRelease(gfdItemArray *pItmArray)
{
    s32 count = pItmArray->count;
    void (*destructor)(void *) = (void (*)(void *))pItmArray->destructor;

    if (count >= 1 && destructor != NULL) {
        destructor(*(void **)pItmArray->buffer);
        for (u32 i = 1; i != (u32)count; i++) {
            void (*itemDestructor)(void *) = (void (*)(void *))pItmArray->destructor;
            itemDestructor(*(void **)((u8 *)pItmArray->buffer + pItmArray->element * (s64)(s32)i));
        }
    }
    if (pItmArray->buffer != NULL) {
        gfdMemFree(pItmArray->buffer);
        pItmArray->buffer = NULL;
    }
    pItmArray->capacity = 0;
    pItmArray->count = 0;
    gfdMemFree(pItmArray);
}

#else
#ifdef NON_MATCHING
// 10/40 words differ
void gfdItemArrayRelease(gfdItemArray *pItmArray)
{
    s32 count = pItmArray->count;
    void (*destructor)(void *) = (void (*)(void *))pItmArray->destructor;

    if (count >= 1 && destructor != NULL) {
        destructor(*(void **)pItmArray->buffer);
        for (u32 i = 1; i != (u32)count; i++) {
            s64 offset = pItmArray->element * (s64)(s32)i;
            void **ppItem = (void **)((u8 *)pItmArray->buffer + offset);
            ((void (*)(void *))pItmArray->destructor)(*ppItem);
        }
    }
    if (pItmArray->buffer != NULL) {
        gfdMemFree(pItmArray->buffer);
        pItmArray->buffer = NULL;
    }
    pItmArray->capacity = 0;
    pItmArray->count = 0;
    gfdMemFree(pItmArray);
}

#else
#ifdef NON_MATCHING
// 5/40 words differ
void gfdItemArrayRelease(gfdItemArray *pItmArray)
{
    s32 count = pItmArray->count;
    void (*destructor)(void *) = (void (*)(void *))pItmArray->destructor;
    u32 i;

    if (count >= 1 && destructor != NULL)
    {
        destructor(*(void **)pItmArray->buffer);
        if (count != 1)
        {
            for (i = 1; i != (u32)count; i++)
            {
                ((void (*)(void *))pItmArray->destructor)(*(void **)(pItmArray->element * (s64)(s32)i + (u8 *)pItmArray->buffer));
            }
        }
    }
    if (pItmArray->buffer != NULL)
    {
        gfdMemFree(pItmArray->buffer);
        pItmArray->buffer = NULL;
    }
    pItmArray->capacity = 0;
    pItmArray->count = 0;
    gfdMemFree(pItmArray);
}
#else
INCLUDE_ASM(gfdItemArrayRelease);
#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 21/35 words differ
void gfdItemArrayClear(gfdItemArray *pItmArray)
{
    void (*destructor)(void *) = (void (*)(void *))pItmArray->destructor;
    s32 count = pItmArray->count;
    s32 i;
    u8 *items;

    if (destructor != NULL && count >= 1)
    {
        destructor(*(void **)pItmArray->buffer);
        for (i = 1; i != count; i++)
        {
            items = (u8 *)pItmArray->buffer;
            ((void (*)(void *))pItmArray->destructor)(*(void **)(items + (s64)pItmArray->element * i));
        }
    }
    if (pItmArray->buffer != NULL)
    {
        gfdMemFree(pItmArray->buffer);
        pItmArray->buffer = NULL;
    }
    pItmArray->capacity = 0;
    pItmArray->count = 0;
}

#else
#ifdef NON_MATCHING
// 18/36 words differ
void gfdItemArrayClear(gfdItemArray *pItmArray)
{
    void (*destructor)(void *) = (void (*)(void *))pItmArray->destructor;
    s32 count = pItmArray->count;
    s32 i = 1;

    if (destructor && count >= 1) {
        destructor(*(void **)pItmArray->buffer);
        if (count != 1) {
            do {
                s64 offset = (s64)pItmArray->element * (s64)i;
                ((void (*)(void *))pItmArray->destructor)(*(void **)((u8 *)pItmArray->buffer + offset));
                i++;
            } while (i != count);
        }
    }
    if (pItmArray->buffer) {
        gfdMemFree(pItmArray->buffer);
        pItmArray->buffer = NULL;
    }
    pItmArray->capacity = 0;
    pItmArray->count = 0;
    return NULL;
}

#else
#ifdef NON_MATCHING
// 5/36 words differ
void gfdItemArrayClear(gfdItemArray *pItmArray)
{
    void (*destructor)(void *) = (void (*)(void *))pItmArray->destructor;
    s32 count = pItmArray->count;

    if (destructor != NULL && count >= 1) {
        destructor(*(void **)pItmArray->buffer);
        for (u32 i = 1; i != (u32)count; i++) {
            void (*itemDestructor)(void *) = (void (*)(void *))pItmArray->destructor;
            itemDestructor(*(void **)((u8 *)pItmArray->buffer + pItmArray->element * (s64)(s32)i));
        }
    }
    if (pItmArray->buffer != NULL) {
        gfdMemFree(pItmArray->buffer);
        pItmArray->buffer = NULL;
    }
    pItmArray->capacity = 0;
    pItmArray->count = 0;
}

#else
#ifdef NON_MATCHING
// 6/36 words differ
void gfdItemArrayClear(gfdItemArray *pItmArray)
{
    void (*destructor)(void *) = (void (*)(void *))pItmArray->destructor;
    s32 count = pItmArray->count;

    if (destructor != NULL && count >= 1) {
        destructor(*(void **)pItmArray->buffer);
        for (u32 i = 1; i != (u32)count; i++) {
            void *pItem = *(void **)((u8 *)pItmArray->buffer + pItmArray->element * (s64)(s32)i);
            ((void (*)(void *))pItmArray->destructor)(pItem);
        }
    }
    if (pItmArray->buffer != NULL) {
        gfdMemFree(pItmArray->buffer);
        pItmArray->buffer = NULL;
    }
    pItmArray->capacity = 0;
    pItmArray->count = 0;
}

#else
#ifdef NON_MATCHING
// 6/36 words differ
void gfdItemArrayClear(gfdItemArray *pItmArray)
{
    void (*destructor)(void *) = (void (*)(void *))pItmArray->destructor;
    s32 count = pItmArray->count;
    u32 i;

    if (destructor != NULL && count >= 1)
    {
        destructor(*(void **)pItmArray->buffer);
        if (count != 1)
        {
            for (i = 1; i != (u32)count; i++)
            {
                ((void (*)(void *))pItmArray->destructor)(*(void **)((u8 *)pItmArray->buffer + pItmArray->element * (s64)(s32)i));
            }
        }
    }
    if (pItmArray->buffer != NULL)
    {
        gfdMemFree(pItmArray->buffer);
        pItmArray->buffer = NULL;
    }
    pItmArray->capacity = 0;
    pItmArray->count = 0;
}
#else
INCLUDE_ASM(gfdItemArrayClear);
#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 8/68 words differ
gfdItemArrayNewEntry_ret_t *gfdItemArrayNewEntry(gfdItemArray *pItmArray, char newClear)
{
    s32 capacity = pItmArray->capacity;
    s32 count = pItmArray->count;
    void *pEntry;

    if (count == capacity) {
        gfdItemArraySetCapacity(pItmArray, capacity + 1, newClear & 1);
        s64 element = pItmArray->element;
        pEntry = (u8 *)pItmArray->buffer + element * capacity;
    } else {
        s64 element = pItmArray->element;
        pEntry = (u8 *)pItmArray->buffer + element * count;
        if (newClear & 1) {
            gfdDevMemSetZero(pEntry, element);
        }
    }
    gfdItemArraySetCount(pItmArray, count + 1, newClear);
    return (gfdItemArrayNewEntry_ret_t *)pEntry;
}

#else
#ifdef NON_MATCHING
// 8/68 words differ
gfdItemArrayNewEntry_ret_t *gfdItemArrayNewEntry(gfdItemArray *pItmArray, char newClear)
{
    s32 capacity = pItmArray->capacity;
    s32 count = pItmArray->count;
    s64 element;
    void *pEntry;

    if (count == capacity) {
        gfdItemArraySetCapacity(pItmArray, capacity + 1, newClear & 1);
        element = pItmArray->element;
        pEntry = (u8 *)pItmArray->buffer + element * capacity;
    } else {
        element = pItmArray->element;
        pEntry = (u8 *)pItmArray->buffer + element * count;
        if (newClear & 1) {
            gfdDevMemSetZero(pEntry, element);
        }
    }
    gfdItemArraySetCount(pItmArray, count + 1, newClear);
    return (gfdItemArrayNewEntry_ret_t *)pEntry;
}

#else
#ifdef NON_MATCHING
// 73/184 words differ
gfdItemArrayNewEntry_ret_t *gfdItemArrayNewEntry(gfdItemArray *pItmArray, char newClear)
{
    s32 capacity = pItmArray->capacity;
    s32 count = pItmArray->count;
    s64 element;
    void *pEntry;

    if (count == capacity)
    {
        gfdItemArraySetCapacity(pItmArray, capacity + 1, newClear & 1);
        pEntry = pItmArray->element * (s64)capacity + (u8 *)pItmArray->buffer;
    }
    else
    {
        element = pItmArray->element;
        pEntry = (u8 *)pItmArray->buffer + element * count;
        if (newClear & 1)
        {
            gfdDevMemSetZero(pEntry, element);
        }
    }
    gfdItemArraySetCount(pItmArray, count + 1, newClear);
    return (gfdItemArrayNewEntry_ret_t *)pEntry;
}
#else
INCLUDE_ASM(gfdItemArrayNewEntry);
#endif

#endif

#endif

#ifdef NON_MATCHING
// 92/115 words differ
char gfdItemArraySetCapacity(gfdItemArray *pItmArray, s32 newCapacity, char newClear)
{
    s32 count;
    s32 element;
    s32 i;
    u8 *items;
    void *newBuffer;
    void (*destructor)(void *);

    if (pItmArray->capacity != newCapacity)
    {
        count = pItmArray->count;
        if (newCapacity > 0)
        {
            element = pItmArray->element;
            newBuffer = gfdMemAllocCore(element * newCapacity);
            if (pItmArray->buffer != NULL)
            {
                if (count > newCapacity)
                {
                    if (pItmArray->count > newCapacity)
                    {
                        destructor = (void (*)(void *))pItmArray->destructor;
                        if (destructor != NULL)
                        {
                            items = (u8 *)pItmArray->buffer;
                            destructor(*(void **)(items + (s64)pItmArray->element * newCapacity));
                            for (i = newCapacity + 1; i != pItmArray->count; i++)
                            {
                                items = (u8 *)pItmArray->buffer;
                                ((void (*)(void *))pItmArray->destructor)(*(void **)(items + (s64)pItmArray->element * i));
                            }
                        }
                    }
                    if (pItmArray->capacity < newCapacity)
                    {
                        gfdItemArraySetCapacity(pItmArray, newCapacity, newClear & 1);
                    }
                    count = newCapacity;
                    pItmArray->count = newCapacity;
                }
                if (count >= 1)
                {
                    gfdDevMemCopy(newBuffer, pItmArray->buffer, count * element);
                }
                gfdMemFree(pItmArray->buffer);
                pItmArray->buffer = newBuffer;
                if ((newClear & 1) && newCapacity - count >= 1)
                {
                    gfdDevMemSetZero((u8 *)newBuffer + count * element, (newCapacity - count) * element);
                }
            }
            else
            {
                pItmArray->buffer = newBuffer;
                if (newClear & 1)
                {
                    gfdDevMemSetZero(newBuffer, element * newCapacity);
                }
            }
            pItmArray->capacity = newCapacity;
            return 1;
        }
        if (count >= 1)
        {
            destructor = (void (*)(void *))pItmArray->destructor;
            if (destructor != NULL)
            {
                destructor(*(void **)pItmArray->buffer);
                for (i = 1; i != count; i++)
                {
                    items = (u8 *)pItmArray->buffer;
                    ((void (*)(void *))pItmArray->destructor)(*(void **)(items + (s64)pItmArray->element * i));
                }
            }
        }
        if (pItmArray->buffer != NULL)
        {
            gfdMemFree(pItmArray->buffer);
            pItmArray->buffer = NULL;
        }
        pItmArray->capacity = 0;
        pItmArray->count = 0;
    }
    return 1;
}

#else
INCLUDE_ASM(gfdItemArraySetCapacity);
#endif

#ifdef NON_MATCHING
// 35/47 words differ
void gfdItemArraySetCount(gfdItemArray *pItmArray, s32 newCount, char newClear)
{
    s32 count = pItmArray->count;
    void (*destructor)(void *);
    s32 i;
    u8 *items;

    if (count > newCount)
    {
        destructor = (void (*)(void *))pItmArray->destructor;
        if (destructor != NULL)
        {
            items = (u8 *)pItmArray->buffer;
            destructor(*(void **)(items + pItmArray->element * (s64)newCount));
            for (i = newCount + 1; i != count; i++)
            {
                items = (u8 *)pItmArray->buffer;
                ((void (*)(void *))pItmArray->destructor)(*(void **)(items + pItmArray->element * (s64)i));
            }
        }
    }
    if (pItmArray->capacity < newCount)
    {
        gfdItemArraySetCapacity(pItmArray, newCount, newClear & 1);
    }
    pItmArray->count = newCount;
}

#else
#ifdef NON_MATCHING
// 35/48 words differ
void gfdItemArraySetCount(gfdItemArray *pItmArray, s32 newCount, char newClear)
{
    s32 count = pItmArray->count;
    void (*destructor)(void *);
    s32 i;

    if (count > newCount) {
        destructor = (void (*)(void *))pItmArray->destructor;
        if (destructor) {
            destructor(*(void **)((u8 *)pItmArray->buffer + pItmArray->element * (s64)newCount));
            i = newCount + 1;
            while (count != i) {
                ((void (*)(void *))pItmArray->destructor)(*(void **)((u8 *)pItmArray->buffer + pItmArray->element * (s64)i));
                i++;
            }
        }
    }
    if (pItmArray->capacity < newCount) {
        gfdItemArraySetCapacity(pItmArray, newCount, newClear & 1);
    }
    pItmArray->count = newCount;
}

#else
#ifdef NON_MATCHING
// 8/48 words differ
void gfdItemArraySetCount(gfdItemArray *pItmArray, s32 newCount, char newClear)
{
    s32 count = pItmArray->count;

    if (count > newCount) {
        void (*destructor)(void *) = (void (*)(void *))pItmArray->destructor;
        if (destructor != NULL) {
            destructor(*(void **)((u8 *)pItmArray->buffer + pItmArray->element * (s64)newCount));
            for (u32 i = newCount + 1; i != (u32)count; i++) {
                void (*itemDestructor)(void *) = (void (*)(void *))pItmArray->destructor;
                itemDestructor(*(void **)((u8 *)pItmArray->buffer + pItmArray->element * (s64)(s32)i));
            }
        }
    }
    if (pItmArray->capacity < newCount) {
        gfdItemArraySetCapacity(pItmArray, newCount, newClear & 1);
    }
    pItmArray->count = newCount;
}

#else
#ifdef NON_MATCHING
// 8/48 words differ
void gfdItemArraySetCount(gfdItemArray *pItmArray, s32 newCount, char newClear)
{
    s32 count = pItmArray->count;

    if (count > newCount && pItmArray->destructor != NULL) {
        for (u32 i = newCount; i != (u32)count; i++) {
            ((void (*)(void *))pItmArray->destructor)(*(void **)((u8 *)pItmArray->buffer + pItmArray->element * (s64)(s32)i));
        }
    }
    if (pItmArray->capacity < newCount) {
        gfdItemArraySetCapacity(pItmArray, newCount, newClear & 1);
    }
    pItmArray->count = newCount;
}

#else
#ifdef NON_MATCHING
// 8/48 words differ
void gfdItemArraySetCount(gfdItemArray *pItmArray, s32 newCount, char newClear)
{
    s32 count = pItmArray->count;
    void (*destructor)(void *);
    u32 i;

    if (count > newCount)
    {
        destructor = (void (*)(void *))pItmArray->destructor;
        if (destructor != NULL)
        {
            destructor(*(void **)(pItmArray->element * (s64)newCount + (u8 *)pItmArray->buffer));
            for (i = newCount + 1; i != (u32)count; i++)
            {
                ((void (*)(void *))pItmArray->destructor)(*(void **)(pItmArray->element * (s64)(s32)i + (u8 *)pItmArray->buffer));
            }
        }
    }
    if (pItmArray->capacity < newCount)
    {
        gfdItemArraySetCapacity(pItmArray, newCount, newClear & 1);
    }
    pItmArray->count = newCount;
}
#else
INCLUDE_ASM(gfdItemArraySetCount);
#endif

#endif

#endif

#endif

#endif

#ifdef NON_MATCHING
// 33/39 words differ
bool gfdItemArrayRemove(gfdItemArray *pItmArray, s32 index)
{
    s32 count;
    u8 *items;
    u8 *item;
    void (*destructor)(void *);
    s32 newCount;
    s64 result = 0;

    if (index >= 0)
    {
        count = pItmArray->count;
        if (count > index)
        {
            items = (u8 *)pItmArray->buffer;
            item = items + pItmArray->element * (s64)index;
            destructor = (void (*)(void *))pItmArray->destructor;
            if (destructor != NULL)
            {
                destructor(*(void **)item);
            }
            newCount = count - 1;
            if (newCount - index >= 1)
            {
                gfdDevMemMove(item, items + pItmArray->element * (index + 1), pItmArray->element * (newCount - index));
            }
            pItmArray->count = newCount;
            result = 1;
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 37/80 words differ
bool gfdItemArrayRemove(gfdItemArray *pItmArray, s32 index)
{
    s32 count;
    u8 *pItem;
    void (*destructor)(void *);
    bool result = false;

    if (index >= 0) {
        count = pItmArray->count;
        if (count > index) {
            pItem = (u8 *)pItmArray->buffer + (s64)pItmArray->element * index;
            destructor = (void (*)(void *))pItmArray->destructor;
            if (destructor) {
                destructor(*(void **)pItem);
            }
            count--;
            if (count - index >= 1) {
                gfdDevMemMove(pItem, (u8 *)pItmArray->buffer + (s32)(pItmArray->element * (index + 1)), pItmArray->element * (count - index));
            }
            pItmArray->count = count;
            result = true;
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 37/80 words differ
bool gfdItemArrayRemove(gfdItemArray *pItmArray, s32 index)
{
    bool result = false;

    if ((u32)index >> 31 == 0) {
        s32 count = pItmArray->count;
        if (count > index) {
            void **ppItem = (void **)((u8 *)pItmArray->buffer + pItmArray->element * (s64)index);
            void (*destructor)(void *) = (void (*)(void *))pItmArray->destructor;
            if (destructor != NULL) {
                destructor(*ppItem);
            }
            count--;
            if (count - index >= 1) {
                gfdDevMemMove(ppItem, (u8 *)pItmArray->buffer + pItmArray->element * (index + 1),
                              pItmArray->element * (count - index));
            }
            pItmArray->count = count;
            result = true;
        }
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 37/80 words differ
bool gfdItemArrayRemove(gfdItemArray *pItmArray, s32 index)
{
    bool result = false;
    s32 count;

    if (index >= 0 && (count = pItmArray->count) > index) {
        u8 *pItem = (u8 *)pItmArray->buffer + pItmArray->element * (s64)index;
        void (*destructor)(void *) = (void (*)(void *))pItmArray->destructor;
        if (destructor != NULL) {
            destructor(*(void **)pItem);
        }
        count--;
        if (count - index >= 1) {
            gfdDevMemMove(pItem, (u8 *)pItmArray->buffer + pItmArray->element * (index + 1),
                          pItmArray->element * (count - index));
        }
        pItmArray->count = count;
        result = true;
    }
    return result;
}

#else
#ifdef NON_MATCHING
// 37/80 words differ
bool gfdItemArrayRemove(gfdItemArray *pItmArray, s32 index)
{
    bool result = false;
    s32 count;
    s32 next;
    u8 *pItem;
    void (*destructor)(void *);

    if (index >= 0)
    {
        count = pItmArray->count;
        if (count > index)
        {
            pItem = (u8 *)pItmArray->buffer + pItmArray->element * (s64)index;
            destructor = (void (*)(void *))pItmArray->destructor;
            if (destructor != NULL)
            {
                destructor(*(void **)pItem);
            }
            count--;
            next = index + 1;
            if (count - index >= 1)
            {
                gfdDevMemMove(pItem, (u8 *)pItmArray->buffer + (s32)(pItmArray->element * next), pItmArray->element * (count - index));
            }
            pItmArray->count = count;
            result = true;
        }
    }
    return result;
}
#else
INCLUDE_ASM(gfdItemArrayRemove);
#endif

#endif

#endif

#endif

#endif

void __SCECGC___ZN11ProfileData18NeedsQuadAlignmentEP8LdStructP3Dag(void *dst, const void *src, u32 size)
{
    u32 *pDst = (u32 *)dst;
    const u32 *pSrc = (const u32 *)src;
    u32 words = size >> 2;
    u32 left = size >> 2;

    if (pDst == pSrc) {
        if (left) {
            if (size & 4) {
                pDst[0] = __builtin_bswap32(pDst[0]);
                pDst++;
                left = words - 1;
            }
            if (words != 1) {
                do {
                    pDst[0] = __builtin_bswap32(pDst[0]);
                    pDst[1] = __builtin_bswap32(pDst[1]);
                    left -= 2;
                    pDst += 2;
                } while (left);
            }
        }
    } else if (left) {
        if (size & 4) {
            u32 value = pSrc[0];
            pSrc++;
            pDst[0] = __builtin_bswap32(value);
            pDst++;
            left = words - 1;
        }
        if (words != 1) {
            do {
                pDst[0] = __builtin_bswap32(pSrc[0]);
                u32 value = pSrc[1];
                pSrc += 2;
                left -= 2;
                pDst[1] = __builtin_bswap32(value);
                pDst += 2;
            } while (left);
        }
    }
}

u16 *gfdStreamCopyInt16Swapped(gfdInt16Dst *dst, gfdInt16Src *src, u32 size)
{
    u16 *pDst = (u16 *)&dst->value;
    const u16 *pSrc = (const u16 *)&src->value;
    u32 halves = size >> 1;
    u32 left = size >> 1;

    if (pDst == pSrc) {
        if (left) {
            if (size & 2) {
                pDst[0] = __builtin_bswap16(pDst[0]);
                pDst++;
                left = halves - 1;
            }
            if (halves != 1) {
                do {
                    pDst[0] = __builtin_bswap16(pDst[0]);
                    pDst[1] = __builtin_bswap16(pDst[1]);
                    left -= 2;
                    pDst += 2;
                } while (left);
            }
        }
    } else if (left) {
        if (size & 2) {
            u16 value = pSrc[0];
            pSrc++;
            pDst[0] = __builtin_bswap16(value);
            pDst++;
            left = halves - 1;
        }
        if (halves != 1) {
            do {
                pDst[0] = __builtin_bswap16(pSrc[0]);
                u16 value = pSrc[1];
                pSrc += 2;
                left -= 2;
                pDst[1] = __builtin_bswap16(value);
                pDst += 2;
            } while (left);
        }
    }
    return pDst;
}
