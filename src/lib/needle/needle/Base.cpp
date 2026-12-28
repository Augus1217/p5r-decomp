#include "include_asm.h"
#include "lib/needle/needle/Base.h"

hh::needle::Base::~Base()
{
}

// D0 is emitted with the D1 definition
INCLUDE_ASM(_ZN2hh6needle11ObjectOwnerD1Ev);
