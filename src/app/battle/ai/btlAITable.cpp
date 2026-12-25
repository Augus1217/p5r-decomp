#include "include_asm.h"
#include "app/battle/ai/btlAITable.h"
#include "app/battle/ai/btlAIXlsTable.h"

INCLUDE_ASM(_ZN3btl2ai5Table5StartEPNS_7PackageEc);
#ifdef NON_MATCHING
// 2/14 words differ
void btl::ai::Table::Update(btl::Package *pkg)
{
    reinterpret_cast<btl::ai::XlsTable *>(this)->btlAITableStart(pkg);
    m_Count = 0;
    m_PrevLevel = m_Level;
    m_PrevMode = m_Mode;
    m_Enabled = 1;
}
#else
INCLUDE_ASM(_ZN3btl2ai5Table6UpdateEPNS_7PackageE);
#endif
