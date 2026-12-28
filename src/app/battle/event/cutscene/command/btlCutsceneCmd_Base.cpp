#include "include_asm.h"
#include "app/battle/event/cutscene/command/btlCutsceneCmd_Base.h"
#include "lib/nn/gfx/detail.h"

#ifdef NON_MATCHING
// 64/76 words differ
btl::event::CutsceneCmd_Base::CutsceneCmd_Base()
{
    m_spArea.m_pPrev = nullptr;
    m_spArea.m_pNext = nullptr;
    m_pPackage = nullptr;
    m_spArea.m_p = nullptr;
    m_type = 0;
    m_fStartTime = 0.0f;
    m_fLife = 0.0f;
    m_fFadeInTime = 0.0f;
    m_fFadeOutTime = 0.0f;
    m_flg = 0;
    m_unk28 = 0;
    btl::event::Area *pArea = new btl::event::Area;
    pArea->data = 96;
    gfw::SmartPointer<btl::event::Area> spArea(pArea);
    btlEventCmdListMergeOwned(reinterpret_cast<btlSmartPointerNode *>(&m_spArea), reinterpret_cast<btlSmartPointerNode *>(&spArea));
    m_sFilePath = nullptr;
}

#else
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_BaseC1EjPci);
#endif

INCLUDE_ASM(btlEventCmdListMergeOwned);
INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5event4AreaEED1Ev);
void btl::event::CutsceneCmd_Base::SetLife(f32 a_fTime)
{
    m_fLife = a_fTime < 0.0f ? 0.0f : a_fTime;
}

INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Base10SetAreaPtrEN3gfw12SmartPointerINS0_4AreaEEE);
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Base12ReadBaseDataERPv);
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Base22GetProcessUnitFromAreaEPKNS0_18CutsceneCmdPackageEN3gfw12SmartPointerINS0_4AreaEEEPNS5_11PointerListINS6_INS_6ActionEEEEE);
s32 btlCutsceneCmdBaseGetDamageType(u8 *pKind)
{
    return (*pKind >> 4) % 3u;
}

s32 btlCutsceneCmdBaseGetAttackType(u8 *pKind)
{
    return *pKind / 0x30u % 3;
}

INCLUDE_ASM(_ZN3btl5event23CutsceneCmd_Unit_damage22GetProcessUnitFromAreaEPKNS0_18CutsceneCmdPackageEPKNS0_4AreaEPN3gfw11PointerListINS8_12SmartPointerINS_6ActionEEEEE);
bool btlCutsceneCmdBaseIsReady(btlCutsceneCmdBaseReadyState *pState)
{
    return pState->flag || pState->state != 0;
}

INCLUDE_ASM(btlCutsceneCmdBaseGetLastAction);
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Base12MakeCylinderERKN3gfw11PointerListINS2_12SmartPointerINS_6ActionEEEEEPNS_8CylinderEc);
bool btl::event::CutsceneCmd_Base::IsFinished(f32 time)
{
    return !(m_fLife > time);
}

void btlCutsceneCmdSetKindBase(u8 *pKind, char kind)
{
    *pKind = (*pKind & 0xF) | ((3 * (*pKind / 0x30u % 3) + kind) << 4);
}

void btlCutsceneCmdSetKindSub(u8 *pKind, char kind)
{
    *pKind = (*pKind & 0xF) | (((*pKind >> 4) % 3u + 3 * kind) << 4);
}

#ifdef NON_MATCHING
// 24/26 words differ
void btlCutsceneCmdSetKindLook(u8 *pKind, char kind)
{
    u8 base;
    u8 sub;
    if ((kind & 1) != 0)
    {
        base = 16;
    }
    else
    {
        base = 32;
    }
    if ((kind & 1) != 0)
    {
        sub = 48;
    }
    else
    {
        sub = 96;
    }
    *pKind = ((sub + 16 * (((u8)(base + 48 * (*pKind / 0x30u % 3)) >> 4) % 3u)) & 0xF0) | (*pKind & 0xF);
}

#else
#ifdef NON_MATCHING
// 21/26 words differ
void btlCutsceneCmdSetKindLook(u8 *pKind, char kind)
{
    u8 cur = *pKind;
    bool bOdd = (kind & 1) != 0;
    u32 low = bOdd ? 16 : 32;
    u32 high = bOdd ? 48 : 96;
    u32 mid = (u8)(low + 48 * (cur / 0x30u % 3)) >> 4;
    *pKind = ((high + 16 * (mid % 3u)) & 0xF0) | (cur & 0xF);
}

#else
INCLUDE_ASM(btlCutsceneCmdSetKindLook);
#endif

#endif

#ifdef NON_MATCHING
// 88/89 words differ
void btlEventStringStripTimestamp(char **ppString)
{
    char *str = *ppString;
    s32 len = j_strlen_got(str);
    if (len < 1)
    {
        return;
    }
    s32 i = 0;
    s32 tail = len - 3;
    for (;;)
    {
        s64 idx = i;
        char *p = str + idx;
        s64 next = idx + 1;
        const char *after = p + 2;
        s32 c = (u8)*p;
        if (c == '.')
        {
            s32 n = (u8)str[next];
            while (n == '/')
            {
                p = j_strcpy_got(p, after);
                c = (u8)*p;
                if (c != '.')
                {
                    break;
                }
                n = (u8)str[next];
            }
            if (c == '.')
            {
                if (n == '.' && *after == '/')
                {
                    s32 j = i - 2;
                    s32 start = i;
                    if (j >= 0)
                    {
                        for (;; j--)
                        {
                            if (str[j] == '/')
                            {
                                start = j + 1;
                                break;
                            }
                            if (j == 0)
                            {
                                start = 0;
                                break;
                            }
                        }
                    }
                    s32 count = 0;
                    s32 from = i + 3;
                    if (from < len)
                    {
                        s64 k = 0;
                        s64 limit = (u32)(tail - i);
                        for (;;)
                        {
                            s64 src = from + (s32)k;
                            str[start + k] = str[src];
                            if (str[src] == 0)
                            {
                                count = (s32)k;
                                break;
                            }
                            if (limit == ++k)
                            {
                                count = (s32)limit;
                                break;
                            }
                        }
                    }
                    str[(s64)count + start] = 0;
                    i = start;
                    if (i >= len)
                    {
                        return;
                    }
                    continue;
                }
            }
            else if (c == 0)
            {
                return;
            }
        }
        else if (c == 0)
        {
            return;
        }
        i = next;
        if (i >= len)
        {
            return;
        }
    }
}

#else
#ifdef NON_MATCHING
// 86/139 words differ
void btlEventStringStripTimestamp(char **ppString)
{
    char *str = *ppString;
    s32 len = j_strlen_got(str);
    if (len < 1)
    {
        return;
    }
    s32 i = 0;
    while (true)
    {
        char *p = str + i;
        s64 next = (s64)i + 1;
        const char *after = p + 2;
        s32 c = (u8)*p;
        if (c == '.')
        {
            s32 n = (u8)str[next];
            while (n == '/')
            {
                p = j_strcpy_got(p, after);
                c = (u8)*p;
                if (c != '.')
                {
                    break;
                }
                n = (u8)str[next];
            }
            if (c != '.')
            {
                if (c == 0)
                {
                    return;
                }
            }
            else if (n == '.' && *after == '/')
            {
                s32 start = i;
                for (s32 j = i - 2; j >= 0; j--)
                {
                    if (str[j] == '/')
                    {
                        start = j + 1;
                        break;
                    }
                    if (j == 0)
                    {
                        start = 0;
                    }
                }
                s32 count = 0;
                s32 from = i + 3;
                if (from < len)
                {
                    s32 k = 0;
                    s32 limit = len - 3 - i;
                    for (; k < limit; k++)
                    {
                        str[start + k] = str[from + k];
                        if (str[from + k] == 0)
                        {
                            break;
                        }
                    }
                    count = k;
                }
                str[count + start] = 0;
                i = start;
                if (i >= len)
                {
                    return;
                }
                continue;
            }
        }
        else if (c == 0)
        {
            return;
        }
        i = (s32)next;
        if (i >= len)
        {
            return;
        }
    }
}

#else
INCLUDE_ASM(btlEventStringStripTimestamp);
#endif

#endif

INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_BaseD1Ev);
INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_BaseD0Ev);

void btl::event::CutsceneCmd_Base::OnLoad()
{
}

bool btl::event::CutsceneCmd_Base::IsReady() const
{
    return true;
}

#ifdef NON_MATCHING
// 2/3 words differ
bool btl::event::CutsceneCmd_Base::IsCallAlready() const
{
    return (m_flg >> 2) & 1;
}

#else
#ifdef NON_MATCHING
// 2/3 words differ
bool btl::event::CutsceneCmd_Base::IsCallAlready() const
{
    return (m_flg & 4) != 0;
}

#else
#ifdef NON_MATCHING
// 2/3 words differ
bool btl::event::CutsceneCmd_Base::IsCallAlready() const
{
    return (m_flg & 4) != 0;
}

#else
INCLUDE_ASM(_ZNK3btl5event16CutsceneCmd_Base13IsCallAlreadyEv);
#endif

#endif

#endif

void btl::event::CutsceneCmd_Base::AfterRun(btl::event::CutsceneCmdPackage* pPackage)
{
    Run(pPackage, m_fLife);
}

void btl::event::CutsceneCmd_Base::RunStandstill(btl::event::CutsceneCmdPackage *a_pPackage, f32 a_fElapsedTime)
{
    Run(a_pPackage, a_fElapsedTime);
}

void btl::event::CutsceneCmd_Base::Reset(btl::event::CutsceneCmdPackage*)
{
}

void btl::event::CutsceneCmd_Base::AfterCall(btl::event::CutsceneCmdPackage*)
{
}

void btl::event::CutsceneCmd_Base::ExitFromExternal(btl::event::CutsceneCmdPackage*)
{
}

INCLUDE_ASM(_ZN3btl5event16CutsceneCmd_Base5IsEndEPNS0_18CutsceneCmdPackageEf);

void btl::event::CutsceneCmd_Base::OnAfterCall()
{
}

INCLUDE_ASM(_ZN3gfw12SmartPointerIN3btl5event4AreaEED0Ev);
