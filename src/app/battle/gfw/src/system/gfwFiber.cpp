#include "include_asm.h"
#include "app/battle/gfw/src/system/gfwFiber.h"

INCLUDE_ASM(_ZN3gfw5FiberD1Ev); // void gfw::Fiber::~Fiber(gfw::Fiber *this)
INCLUDE_ASM(_ZN3gfw5FiberD0Ev); // __int64 gfw::Fiber::~Fiber(gfw::Fiber *a1)
INCLUDE_ASM(_ZN3gfw5Fiber6CreateEPNS_14FiberProcedureEPvi); // gfw::Fiber *gfw::Fiber::Create(gfw::FiberProcedure *pProcedure, void *pArg, int stackSize)
INCLUDE_ASM(_Z11_FiberEntryy); // int _FiberEntry(u64 arg)
INCLUDE_ASM(_ZN3gfw5Fiber6SwitchEv); // void gfw::Fiber::Switch()
INCLUDE_ASM(gfwFiberWait); // void gfwFiberWait(int delayMs)
INCLUDE_ASM(_ZNK3gfw5Fiber6IsExitEv); // char gfw::Fiber::IsExit(gfw::Fiber *this)
