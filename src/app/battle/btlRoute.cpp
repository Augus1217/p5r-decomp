#include "include_asm.h"
#include "app/battle/btlRoute.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

INCLUDE_ASM(_ZN3btl5Route3AddEN3gfw12SmartPointerINS_4UnitEEE);
INCLUDE_ASM(_ZN3btl5Route6RemoveEP19btlRouteUnitRef_tag);
INCLUDE_ASM(_ZN3btl5Route11IsCrossCellEPfS1_);
INCLUDE_ASM(_ZN3btl5Route14CheckCollisionERKN3gfw4Vec2ES4_f);
INCLUDE_ASM(_ZN3btl5Route11IsCrossLinkEPfP21btlRouteLineQuery_tag);
INCLUDE_ASM(_ZN3btl5Route18GatherVisibleCellsEPff);
INCLUDE_ASM(_ZN3btl5Route14UpdateAllCellsEf);
INCLUDE_ASM(_ZN3btl5Route10UpdateNodeEPNS0_4NodeE);
INCLUDE_ASM(_ZN3btl5Route16CreateSmoothPathEPNS0_4PathEf);
INCLUDE_ASM(_ZN3btl5Route10CreatePathEPNS0_4PathERN3gfw4Vec2ES5_f);
INCLUDE_ASM(_ZN20btlBossSlotFormationD1Ev);
INCLUDE_ASM(_ZN20btlBossSlotFormationD0Ev);
INCLUDE_ASM(_ZN19btlBossNodeListBossD1Ev);
INCLUDE_ASM(_ZN19btlBossNodeListBossD0Ev);
s64 btlBossNodeListBoss::CreateNode(long a0, long a3, long a4)
{
    return (s64)gfw::MemObject::operator new(24);
}

void btlBossNodeListBoss::DestroyNode(btlBossNode *pNode)
{
    if (pNode != nullptr)
    {
        ((btlBossNode_t *)pNode)->count = 0;
        gfw::MemObject::operator delete(pNode);
    }
}

btlBossSlot::~btlBossSlot()
{
}

// emitted with the D1 definition
btlNullObject::~btlNullObject()
{
}

// emitted with the D1 definition
btlNoopObject::~btlNoopObject()
{
}

// emitted with the D1 definition
INCLUDE_ASM(_ZN12btlTaskQueueD1Ev);
INCLUDE_ASM(_ZN12btlTaskQueueD0Ev);
