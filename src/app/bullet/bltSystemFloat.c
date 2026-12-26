#include "include_asm.h"
#include "app/bullet/bltSystemFloat.h"
#include "app/utility/utlList.h"
#include "target/ps3/src/device/gfdDeviceMemory.h"

#ifdef NON_MATCHING
// 5/42 words differ
utlListNodeWork_s *bltSystemListSetFloatA(bltSystem *pSystem, f32 posX)
{
    utlListNodeWork_s *pNode = utlListGetNodeHead((utlListWork_s *)pSystem->objectList);
    while (pNode != NULL)
    {
        utlListNodeGetData(pNode)->pBody->posX = posX;
        pNode = utlListNodeGetNext(pNode);
    }
    return pNode;
}

#else
#ifdef NON_MATCHING
// 5/42 words differ
utlListNodeWork_s *bltSystemListSetFloatA(bltSystem *pSystem, f32 posX)
{
    utlListNodeWork_s *pNode = utlListGetNodeHead((utlListWork_s *)pSystem->objectList);
    if (pNode != NULL)
    {
        do
        {
            utlListNodeGetData(pNode)->pBody->posX = posX;
            pNode = utlListNodeGetNext(pNode);
        } while (pNode != NULL);
    }
    return pNode;
}
#else
INCLUDE_ASM(bltSystemListSetFloatA);
#endif

#endif

#ifdef NON_MATCHING
// 6/79 words differ
utlListNodeWork_s *bltSystemListSetFloatB(bltSystem *pSystem, f32 posY)
{
    utlListNodeWork_s *pNode = utlListGetNodeHead((utlListWork_s *)pSystem->objectList);
    while (pNode != NULL)
    {
        utlListNodeGetData(pNode)->pBody->posY = posY;
        pNode = utlListNodeGetNext(pNode);
    }
    return pNode;
}

#else
#ifdef NON_MATCHING
// 6/79 words differ
utlListNodeWork_s *bltSystemListSetFloatB(bltSystem *pSystem, f32 posY)
{
    utlListNodeWork_s *pNode = utlListGetNodeHead((utlListWork_s *)pSystem->objectList);
    if (pNode != NULL)
    {
        do
        {
            utlListNodeGetData(pNode)->pBody->posY = posY;
            pNode = utlListNodeGetNext(pNode);
        } while (pNode != NULL);
    }
    return pNode;
}
#else
INCLUDE_ASM(bltSystemListSetFloatB);
#endif

#endif

INCLUDE_ASM(bltSystemApplyKind);
#ifdef NON_MATCHING
// 5/95 words differ
utlListNodeWork_s *bltSystemSetHitAttribute(utlListWork_s **lists, s64 attr)
{
    utlListNodeWork_s *pNode;

    gfdDevMemCopy(&lists[8], (const void *)attr, 16);
    for (pNode = utlListGetNodeHead(lists[0]); pNode != NULL; pNode = utlListNodeGetNext(pNode))
    {
        gfdDevMemCopy(&utlListNodeGetData(pNode)->state, (const void *)attr, 16);
    }
    for (pNode = utlListGetNodeHead(lists[1]); pNode != NULL; pNode = utlListNodeGetNext(pNode))
    {
        gfdDevMemCopy(&utlListNodeGetData(pNode)->state, (const void *)attr, 16);
    }
    for (pNode = utlListGetNodeHead(lists[2]); pNode != NULL; pNode = utlListNodeGetNext(pNode))
    {
        gfdDevMemCopy(&utlListNodeGetData(pNode)->state, (const void *)attr, 16);
    }
    return pNode;
}

#else
#ifdef NON_MATCHING
// 5/95 words differ
utlListNodeWork_s *bltSystemSetHitAttribute(utlListWork_s **lists, s64 attr)
{
    utlListNodeWork_s *pNode;

    gfdDevMemCopy(&lists[8], (const void *)attr, 16);
    for (pNode = utlListGetNodeHead(lists[0]); pNode != NULL; pNode = utlListNodeGetNext(pNode))
    {
        gfdDevMemCopy(&utlListNodeGetData(pNode)->state, (const void *)attr, 16);
    }
    for (pNode = utlListGetNodeHead(lists[1]); pNode != NULL; pNode = utlListNodeGetNext(pNode))
    {
        gfdDevMemCopy(&utlListNodeGetData(pNode)->state, (const void *)attr, 16);
    }
    for (pNode = utlListGetNodeHead(lists[2]); pNode != NULL; pNode = utlListNodeGetNext(pNode))
    {
        gfdDevMemCopy(&utlListNodeGetData(pNode)->state, (const void *)attr, 16);
    }
    return pNode;
}
#else
INCLUDE_ASM(bltSystemSetHitAttribute);
#endif

#endif
