#include "include_asm.h"
#include "app/battle/gui/btlGuiRouletteBet.h"
#include "app/pad/padManager.h"
#include "app/sound/soundApp.h"
#include "app/system/font/mesMisc.h"
#include "app/battle/gui/btlGuiAuthenticCommand.h"

INCLUDE_ASM(_ZN3btl14guiRouletteBetC1EN3gfw12SmartPointerINS_6ActionEEE);
INCLUDE_ASM(_ZN3btl14guiRouletteBetD1Ev);
INCLUDE_ASM(_ZN3btl14guiRouletteBetD0Ev);
INCLUDE_ASM(_ZN3btl14guiRouletteBet6UpdateEPNS_7PackageEf);
INCLUDE_ASM(_ZN3btl14guiRouletteBet12PlayCutsceneEP26btlGuiRouletteBetScene_tagjf);
#ifdef NON_MATCHING
// 35/44 words differ
s32 btl::guiRouletteBet::SelectCancel()
{
    s32 result = 0;

    if (sprInputCheckAnyHold(0, *btlInputCancelMask) & 1) {
        soundAppPlayerPlaySingle(2);
        mesEndMessageSetId(m_MsgId);
        mesEndSelMessageSetId(m_MsgId);
        m_MsgLabel = 8;
        mesMiscStartMessageByType(m_MsgId, 8, 6);
        result = 1;
        m_MsgLabel = 1;
        mesMiscRequestSelect(m_MsgId, 1);
        mesMiscSetSlotValue(m_MsgId, 0);
        m_Cursor = -1;
        m_bLocked = 0;
        m_State = 3;
    }
    return result;
}
#else
INCLUDE_ASM(_ZN3btl14guiRouletteBet12SelectCancelEv);
#endif

INCLUDE_ASM(_ZN3btl14guiRouletteBet6UpdateEPNS_7PackageE);
