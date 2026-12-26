#include "include_asm.h"
#include "target/core/src/utility/gfdItemArray.h"
#include "app/field/fldProperty.h"
#include "target/core/src/kernel/gfdMemory.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

gfdItemArray *gfdItemArrayCreateHint(s32 capacity, s32 elemSize, void *destructor, u32 hint)
{
    gfdItemArray *array = (gfdItemArray *)gfdMemAllocCore(40);
    gfdItemArray_tag_10_t *buffer = NULL;
    s32 newCapacity = 0;

    array->element = elemSize;
    array->count = 0;
    array->destructor = destructor;
    array->hint = hint;
    if (capacity >= 1)
    {
        buffer = (gfdItemArray_tag_10_t *)gfdMemAllocCore(elemSize * capacity);
        newCapacity = capacity;
    }
    array->buffer = buffer;
    array->capacity = newCapacity;
    return array;
}

INCLUDE_ASM(gfdItemArrayRelease);
#ifdef NON_MATCHING
// 21/35 words differ
gfdItemArray *gfdItemArrayClear(gfdItemArray *pItmArray)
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
    return pItmArray;
}
#else
INCLUDE_ASM(gfdItemArrayClear);
#endif

INCLUDE_ASM(gfdItemArrayNewEntry);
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
                pItmArray->buffer = (gfdItemArray_tag_10_t *)newBuffer;
                if ((newClear & 1) && newCapacity - count >= 1)
                {
                    gfdDevMemSetZero((u8 *)newBuffer + count * element, (newCapacity - count) * element);
                }
            }
            else
            {
                pItmArray->buffer = (gfdItemArray_tag_10_t *)newBuffer;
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
INCLUDE_ASM(gfdItemArraySetCount);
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
INCLUDE_ASM(gfdItemArrayRemove);
#endif

INCLUDE_ASM(__SCECGC___ZN11ProfileData18NeedsQuadAlignmentEP8LdStructP3Dag);
INCLUDE_ASM(gfdStreamCopyInt16Swapped);
