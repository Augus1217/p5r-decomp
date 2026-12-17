#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x6B0.
class NexUpdateSessionSetting
{
public:
    s64 m_pVtbl; ///< 0x0
    u8 m_unk8[40]; ///< 0x8
    u8 m_hasRules; ///< 0x30
    u8 m_hasOptions; ///< 0x31
    u8 m_hasFilters; ///< 0x32
    u8 m_hasSearch; ///< 0x33
    u8 m_hasTags; ///< 0x34
    u8 m_hasLimits; ///< 0x35
    u8 m_unk36[514]; ///< 0x36
    s32 m_entryCount; ///< 0x238
    u8 m_unk23c[1132]; ///< 0x23C
    s32 m_mode; ///< 0x6A8
    u8 m_unk6ac[3]; ///< 0x6AC
    s8 m_isDirty; ///< 0x6AF

    static void NoOp();
    static void NoOpCallback();
    s64 GetMinParticipantNum() const;
    s64 GetMaxParticipantNum() const;
    s64 GetSessionType() const;
    s64 IsAutoCloseSession() const;
    s64 IsAttributeUpdated(unsigned int a0) const;
    s64 GetAttribute(unsigned int a0) const;
    s64 GetSessionUserPassword() const;
    s64 GetSessionMatchmakeKeyword() const;
    s64 GetSelectionPriority() const;
    s64 GetRatingValue() const;
    s64 IsSetRatingValue() const;
    s64 GetDisconnectionRate() const;
    s64 IsSetDisconnectionRate() const;
    s64 GetViolationRate() const;
    s64 IsSetViolationRate() const;
    s64 GetCountryCode() const;
    s64 IsSetCountryCode() const;
    s64 GetUpdateGeoIp() const;
    s64 GetAdditionalScoreBasedParameterString(unsigned int a0) const;
    s64 GetAdditionalScoreBasedParameterEntry(unsigned int a0);
    s64 GetScoreBaseParam(int a0);
    s64 GetOptionalScoreBaseParam(int a0);
    s64 IsSetScoreBaseParam() const;
    s64 CopyApplicationDataToVector(void *a0) const;
    s64 GetNexModificationFlag() const;
    s64 IsOnlyApplicationDataUpdated() const;
    s64 IsOnlyAttributeUpdated() const;
    s64 IsOnlyAllAttributesUpdated() const;
    s64 IsValid() const;
    s64 GetStartedTime() const;
    static nn::pia::Result SerializeString(unsigned int *a0, long a1, unsigned int *a2, unsigned int a3);
    nn::pia::Result SerializeSubobject(long a0, unsigned int *a1, unsigned int a2);
};
} } }
SIZE_ASSERT(nn::pia::nex::NexUpdateSessionSetting, 1712);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_unk8, 8);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_hasRules, 48);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_hasOptions, 49);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_hasFilters, 50);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_hasSearch, 51);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_hasTags, 52);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_hasLimits, 53);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_unk36, 54);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_entryCount, 568);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_unk23c, 572);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_mode, 1704);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_unk6ac, 1708);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_isDirty, 1711);
