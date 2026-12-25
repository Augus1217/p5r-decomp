#include "include_asm.h"
#include "app/battle/ai/btlAIInterpreter.h"
#include "app/battle/ai/btlAI.h"
#include "app/data/datUnit.h"
#include "app/data/datGlobal.h"
#include "app/battle/btlUnit.h"

btl::ai::Interpreter::Interpreter()
{
    m_Active = 0;
}

INCLUDE_ASM(_ZN3btl2ai11Interpreter5StartEPNS_7PackageEc);
#ifdef NON_MATCHING
// 53/84 words differ
s32 btl::ai::Interpreter::ReleaseEntry(btl::Package *pkg)
{
    bool result;

    if (pkg->m_EncountType != 643)
    {
        return false;
    }
    gfw::SmartPointer<btl::Unit> spUnit(m_spAction->m_spUnit);
    if (datGetID(spUnit->m_pWork) == 3)
    {
        result = datGetFlag(0x300000C9);
    }
    else
    {
        result = false;
    }
    return result;
}

#else
INCLUDE_ASM(_ZN3btl2ai11Interpreter12ReleaseEntryEPNS_7PackageE);
#endif

INCLUDE_ASM(_ZN3btl2ai11Interpreter6CancelEPNS_7PackageE);
#ifdef NON_MATCHING
// 1/14 words differ
bool btl::ai::Interpreter::IsSkipped()
{
    s32 skipped = btl::ai::Base::IsSkipped();
    s32 released = ReleaseEntry(m_pPackage);

    return (skipped | released) & 1;
}

#else
INCLUDE_ASM(_ZN3btl2ai11Interpreter9IsSkippedEv);
#endif

INCLUDE_ASM(_ZN3btl2ai11Interpreter6UpdateEPNS_7PackageE);
INCLUDE_ASM(_ZN3btl2ai11InterpreterD0Ev);
INCLUDE_ASM(_ZNK3btl2ai11Interpreter7GetTypeEv);
