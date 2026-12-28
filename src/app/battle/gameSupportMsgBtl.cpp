#include "include_asm.h"
#include "app/battle/gameSupportMsgBtl.h"
#include "app/battle/gfw/src/system/gfwMemory.h"

INCLUDE_ASM(_ZN17gameSupportMsgBtl14PushSupportMsgEP20btlSupportMsgCtx_tags);
INCLUDE_ASM(_ZN17gameSupportMsgBtl20CheckPartySupport908EP22btlSupportCheckCtx_tag);
INCLUDE_ASM(_ZN17gameSupportMsgBtl20CheckPartySupport909EP22btlSupportCheckCtx_tag);
INCLUDE_ASM(_ZN17gameSupportMsgBtl20CheckPartySupport918EP22btlSupportCheckCtx_tagt);
INCLUDE_ASM(_ZN17gameSupportMsgBtl26SelectParticipateSupport86EP23btlSupportSelectCtx_tagPN3btl6action11ParticipateE);
INCLUDE_ASM(_ZN17gameSupportMsgBtl26SelectParticipateSupport87EP23btlSupportSelectCtx_tagPN3btl6action11ParticipateE);
INCLUDE_ASM(_ZN17gameSupportMsgBtl26SelectParticipateSupport88EP23btlSupportSelectCtx_tagPN3btl6action11ParticipateE);
INCLUDE_ASM(_ZN17gameSupportMsgBtl26SelectParticipateSupport89EP23btlSupportSelectCtx_tagPN3btl6action11ParticipateE);
INCLUDE_ASM(_ZN17gameSupportMsgBtl26SelectParticipateSupport90EP23btlSupportSelectCtx_tagPN3btl6action11ParticipateE);
INCLUDE_ASM(_ZN17gameSupportMsgBtl26SelectParticipateSupport91EP23btlSupportSelectCtx_tagPN3btl6action11ParticipateE);
INCLUDE_ASM(_ZN17gameSupportMsgBtl26SelectParticipateSupport92EP23btlSupportSelectCtx_tagPN3btl6action11ParticipateE);
INCLUDE_ASM(_ZN17gameSupportMsgBtl26SelectParticipateSupport94EP23btlSupportSelectCtx_tagPN3btl6action11ParticipateE);
INCLUDE_ASM(_ZN17btlSupportMsgList7PushMsgEv);
INCLUDE_ASM(_ZN17btlSupportMsgList11PushMsgRandEv);
INCLUDE_ASM(_ZN17btlSupportMsgList14TryInfoSupportEP22btlSupportCheckCtx_tagt);
INCLUDE_ASM(_ZN15btlWideNodeListD0Ev);
INCLUDE_ASM(_ZN15btlWideNodeList9AllocNodeElll);
void btlWideNodeList::FreeNode(void *pNode)
{
    if (pNode != nullptr)
    {
        gfw::MemObject::operator delete(pNode);
    }
}

INCLUDE_ASM(_ZN11btlLinkListD0Ev);
s64 btlLinkList::AllocNode(long a0, long a3, long a4)
{
    return (s64)gfw::MemObject::operator new(24);
}

void btlLinkList::FreeNode(void *pNode)
{
    if (pNode != nullptr)
    {
        gfw::MemObject::operator delete(pNode);
    }
}
