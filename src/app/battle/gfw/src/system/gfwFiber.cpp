#include "include_asm.h"
#include "app/battle/gfw/src/system/gfwFiber.h"
#include "target/ps3/src/kernel/gfdFiber.h"
#include "target/ps3/src/kernel/gfdThread.h"
#include "target/core/src/gfd.h"

INCLUDE_ASM(_ZN3gfw5FiberD1Ev);
INCLUDE_ASM(_ZN3gfw5FiberD0Ev);
#ifdef NON_MATCHING
// 15/27 words differ
gfw::Fiber *gfw::Fiber::Create(gfw::FiberProcedure *pProcedure, void *pArg, s32 stackSize)
{
    gfw::Fiber *pFiber = new gfw::Fiber;
    pFiber->m_pProcedure = pProcedure;
    pFiber->m_pEntity = nullptr;
    pFiber->m_pArg = pArg;
    pFiber->m_pEntity = reinterpret_cast<void *>(gfdFiberCreate(reinterpret_cast<s64>(_FiberEntry), reinterpret_cast<s64>(pFiber), stackSize, 0));
    return pFiber;
}
#else
INCLUDE_ASM(_ZN3gfw5Fiber6CreateEPNS_14FiberProcedureEPvi);
#endif

INCLUDE_ASM(_Z11_FiberEntryy);
void gfw::Fiber::Switch()
{
    u32 counter = gfdGetLoopCounter();
    do {
        gfdFiberYield();
        u32 now = gfdGetLoopCounter();
        if (now == counter) {
            gfdSleep(200);
        } else {
            counter = now;
        }
    } while (!fldIsSysFlagSet());
}

void gfwFiberWait(s32 delayMs)
{
    u32 counter = gfdGetLoopCounter();
    do {
        gfdFiberYield();
        u32 now = gfdGetLoopCounter();
        if (now == counter) {
            gfdSleep(200);
        } else {
            counter = now;
        }
    } while (!fldIsSysFlagSet());
    gfdSleep(delayMs);
}

INCLUDE_ASM(_ZNK3gfw5Fiber6IsExitEv);
