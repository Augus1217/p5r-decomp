#include "include_asm.h"
#include "app/battle/gui/btlGuiCooperate.h"
#include "app/system/font/mesMisc.h"
#include "app/device/pakFile.h"

INCLUDE_ASM(_ZN3btl12guiCooperateC1EN3gfw12SmartPointerINS_6ActionEEEj);
#ifdef NON_MATCHING
// 38/58 words differ
btl::guiCooperate::~guiCooperate()
{
    mesEndMessageSetId(m_MsgId);
    mesDestroyMessageSetId(m_MsgId);
    freePakFile(m_pFile);
}
#else
INCLUDE_ASM(_ZN3btl12guiCooperateD1Ev);
#endif

INCLUDE_ASM(_ZN3btl12guiCooperateD0Ev);
INCLUDE_ASM(_ZN3btl12guiCooperate6UpdateEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl12guiCooperate8GetLabelEPNS_7PackageEN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl12guiCooperate13RenderButtonsEPNS_7PackageE);
