#include "include_asm.h"
#include "app/battle/btlMsgSenderGame.h"
#include "app/battle/btlSoundBoss.h"
#include "app/data/datPersona.h"

void btlMsgSenderGame::Reset()
{
}

void btlMsgSenderGame::Start()
{
}

void btlMsgSenderGame::Stop()
{
}

void btlMsgSenderGame::Activate()
{
}

void btlMsgSenderGame::Deactivate()
{
}

void btlMsgSenderGame::Notify()
{
}

void btlMsgSenderGame::NotifyDone()
{
}

void btlMsgSenderGame::NotifyCamera()
{
}

void btlMsgSenderGame::NotifyPrepare()
{
}

INCLUDE_ASM(_ZN16btlMsgSenderGame13NotifyIndexedEl);

void btlMsgSenderGame::NotifyEnd()
{
}

void btlMsgSenderGame::NotifyResult()
{
}

INCLUDE_ASM(_ZN16btlMsgSenderGame7ExecuteEPN3btl7PackageE);
void btlMsgSenderGame::NotifyCancel(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 4001, 0);
}

void btlMsgSenderGame::NotifyRetreat(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 4004, 0);
}

void btlMsgSenderGame::NotifyHold(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 4002, 0);
}

void btlMsgSenderGame::NotifyEvent(btl::Package *pPackage)
{
    btlUnitVoicePlay((btlVoiceObject *)this, pPackage, 4003, 0);
}

#ifdef NON_MATCHING
// 71/79 words differ
void btlPersonaSetBattleId(btlVoiceObject *pVoice, btl::Package *pPackage)
{
    u32 voiceId;
    u16 id = datPersonaGetWork(1)->id;
    if ((u32)(id - 181) >= 18 && (u16)(id - 360) >= 12u)
    {
        voiceId = id + 1000;
    }
    else
    {
        voiceId = 1000;
        switch (id)
        {
        case 181: voiceId = 2000; break;
        case 182: voiceId = 2100; break;
        case 183: voiceId = 2200; break;
        case 184: voiceId = 2300; break;
        case 185: voiceId = 2400; break;
        case 186: voiceId = 2500; break;
        case 187: voiceId = 2600; break;
        case 188: voiceId = 2700; break;
        case 189: voiceId = 2800; break;
        case 190: voiceId = 2801; break;
        case 191: voiceId = 2001; break;
        case 192: voiceId = 2101; break;
        case 193: voiceId = 2201; break;
        case 194: voiceId = 2301; break;
        case 195: voiceId = 2401; break;
        case 196: voiceId = 2501; break;
        case 197: voiceId = 2601; break;
        case 198: voiceId = 2701; break;
        case 360: voiceId = 3001; break;
        case 362: voiceId = 3201; break;
        case 363: voiceId = 3301; break;
        case 365: voiceId = 3501; break;
        case 366: voiceId = 3002; break;
        case 368: voiceId = 3202; break;
        case 371: voiceId = 3502; break;
        default: break;
        }
    }
    btlUnitVoicePlay(pVoice, pPackage, voiceId, 0);
}

#else
INCLUDE_ASM(btlPersonaSetBattleId);
#endif
