#include "include_asm.h"
#include "lib/btDbvt/ICollide.h"
#include "lib/BroadphaseAabbTester.h"

INCLUDE_ASM(_ZN6btDbvt8ICollide7ProcessEPK10btDbvtNodef);
s64 btDbvt::ICollide::Descent(btDbvtNode const *node)
{
    return 1;
}

s64 btDbvt::ICollide::AllLeaves(btDbvtNode const *node)
{
    return 1;
}

void btDbvt::ICollide::Process(btDbvtNode const *pNode, btDbvtNode const *pOther)
{
}
