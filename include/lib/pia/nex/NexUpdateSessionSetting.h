#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/common/String.h"

namespace nn { namespace pia { namespace nex { 
/// Size 0x6B0.
class NexUpdateSessionSetting
{
public:
    s64 m_pVtbl; ///< 0x0
    s32 m_flags; ///< 0x8
    u16 m_sequenceId; ///< 0xC
    u16 m_stationCount; ///< 0xE
    u32 m_maxStationCount; ///< 0x10
    u8 m_isActive; ///< 0x14
    u8 m_unk15[3]; ///< 0x15
    u32 m_ruleValues[6]; ///< 0x18
    u8 m_hasRules; ///< 0x30
    u8 m_hasOptions; ///< 0x31
    u8 m_hasFilters; ///< 0x32
    u8 m_hasSearch; ///< 0x33
    u8 m_hasTags; ///< 0x34
    u8 m_hasLimits; ///< 0x35
    u8 m_unk36[514]; ///< 0x36
    s32 m_entryCount; ///< 0x238
    u8 m_hasData; ///< 0x23C
    u8 m_unk23d[371]; ///< 0x23D
    u32 m_options0Value; ///< 0x3B0
    u8 m_options0Flag; ///< 0x3B4
    u8 m_unk3b5[3]; ///< 0x3B5
    u32 m_options1Value; ///< 0x3B8
    u8 m_options1Flag; ///< 0x3BC
    u8 m_unk3bd[3]; ///< 0x3BD
    u32 m_options2Value; ///< 0x3C0
    u8 m_options2Flag; ///< 0x3C4
    u8 m_unk3c5[59]; ///< 0x3C5
    u8 m_options3Flag; ///< 0x400
    u8 m_options4Flag; ///< 0x401
    u8 m_options5Flag; ///< 0x402
    u8 m_unk403[5]; ///< 0x403
    nn::pia::common::String m_filterStrings; ///< 0x408
    u8 m_unk428[48]; ///< 0x428
    nn::pia::common::String m_searchString; ///< 0x458
    u8 m_unk478[48]; ///< 0x478
    nn::pia::common::String m_tagString; ///< 0x4A8
    u8 m_unk4c8[96]; ///< 0x4C8
    nn::pia::common::String m_limitString; ///< 0x528
    u8 m_unk548[352]; ///< 0x548
    s32 m_mode; ///< 0x6A8
    u8 m_unk6ac[3]; ///< 0x6AC
    s8 m_isDirty; ///< 0x6AF

    static void NoOp();
    static void NoOpCallback();
    s32 GetMinParticipantNum() const;
    s32 GetMaxParticipantNum() const;
    s32 GetSessionType() const;
    s32 IsAutoCloseSession() const;
    s32 IsAttributeUpdated(u32 a0) const;
    s32 GetAttribute(u32 a0) const;
    s64 GetSessionUserPassword() const;
    s64 GetSessionMatchmakeKeyword() const;
    s32 GetSelectionPriority() const;
    s32 GetRatingValue() const;
    s32 IsSetRatingValue() const;
    s32 GetDisconnectionRate() const;
    s32 IsSetDisconnectionRate() const;
    s32 GetViolationRate() const;
    s32 IsSetViolationRate() const;
    s64 GetCountryCode() const;
    s32 IsSetCountryCode() const;
    s32 GetUpdateGeoIp() const;
    s64 GetAdditionalScoreBasedParameterString(u32 a0) const;
    s64 GetAdditionalScoreBasedParameterEntry(u32 a0);
    s64 GetScoreBaseParam(s32 a0);
    s64 GetOptionalScoreBaseParam(s32 a0);
    s32 IsSetScoreBaseParam() const;
    s64 CopyApplicationDataToVector(void *a0) const;
    s32 GetNexModificationFlag() const;
    s32 IsOnlyApplicationDataUpdated() const;
    s32 IsOnlyAttributeUpdated() const;
    s32 IsOnlyAllAttributesUpdated() const;
    s32 IsValid() const;
    s64 GetStartedTime() const;
    static nn::pia::Result SerializeString(u32 *a0, s64 a1, u32 *a2, u32 a3);
    nn::pia::Result SerializeSubobject(s64 a0, u32 *a1, u32 a2);
};
} } }
SIZE_ASSERT(nn::pia::nex::NexUpdateSessionSetting, 1712);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_flags, 8);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_sequenceId, 12);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_stationCount, 14);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_maxStationCount, 16);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_isActive, 20);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_unk15, 21);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_ruleValues, 24);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_hasRules, 48);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_hasOptions, 49);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_hasFilters, 50);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_hasSearch, 51);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_hasTags, 52);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_hasLimits, 53);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_unk36, 54);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_entryCount, 568);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_hasData, 572);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_unk23d, 573);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_options0Value, 944);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_options0Flag, 948);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_unk3b5, 949);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_options1Value, 952);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_options1Flag, 956);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_unk3bd, 957);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_options2Value, 960);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_options2Flag, 964);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_unk3c5, 965);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_options3Flag, 1024);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_options4Flag, 1025);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_options5Flag, 1026);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_unk403, 1027);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_filterStrings, 1032);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_unk428, 1064);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_searchString, 1112);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_unk478, 1144);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_tagString, 1192);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_unk4c8, 1224);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_limitString, 1320);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_unk548, 1352);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_mode, 1704);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_unk6ac, 1708);
OFFSET_ASSERT(nn::pia::nex::NexUpdateSessionSetting, m_isDirty, 1711);
