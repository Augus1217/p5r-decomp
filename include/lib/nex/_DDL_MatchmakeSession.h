#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/DateTime.h"

namespace nn { namespace nex { 
/// Size 0x148.
class _DDL_MatchmakeSession
{
public:
    s64 m_vtable; ///< 0x0
    u8 m_isInitialized; ///< 0x8
    u8 m_unk9[3]; ///< 0x9
    s32 m_matchmakeType; ///< 0xC
    s64 m_pAttributes; ///< 0x10
    s64 m_pCursor; ///< 0x18
    u16 m_minimumParticipants; ///< 0x20
    u16 m_maximumParticipants; ///< 0x22
    s32 m_participationPolicy; ///< 0x24
    s32 m_policyArgument; ///< 0x28
    s32 m_flags; ///< 0x2C
    s32 m_state; ///< 0x30
    u8 m_unk34[4]; ///< 0x34
    s64 m_description; ///< 0x38
    u8 m_isLocal; ///< 0x40
    u8 m_unk41[15]; ///< 0x41
    s64 m_pDescriptionData; ///< 0x50
    s64 m_capacity; ///< 0x58
    u8 m_isOpen; ///< 0x60
    u8 m_unk61[3]; ///< 0x61
    s32 m_matchmakeSystemType; ///< 0x64
    s64 m_pIds; ///< 0x68
    s64 m_pIdsEnd; ///< 0x70
    s64 m_pIdsCapacityEnd; ///< 0x78
    u8 m_isListed; ///< 0x80
    u8 m_unk81[3]; ///< 0x81
    s32 m_participantCount; ///< 0x84
    s64 m_pData; ///< 0x88
    s64 m_pDataEnd; ///< 0x90
    s64 m_pDataCapacityEnd; ///< 0x98
    s32 m_sessionVersion; ///< 0xA0
    u8 m_isRunning; ///< 0xA4
    u8 m_unka5[3]; ///< 0xA5
    s64 m_pBlob; ///< 0xA8
    s64 m_pBlobEnd; ///< 0xB0
    s64 m_pBlobCapacityEnd; ///< 0xB8
    s32 m_gatheringType; ///< 0xC0
    u8 m_unkc4[4]; ///< 0xC4
    s64 m_matchmakeParam; ///< 0xC8
    u8 m_isRegistered; ///< 0xD0
    u8 m_unkd1[7]; ///< 0xD1
    s64 m_pTreeRoot; ///< 0xD8
    s64 m_pTreeHead; ///< 0xE0
    s64 m_treeSize; ///< 0xE8
    nn::nex::DateTime m_createdTime; ///< 0xF0
    s64 m_name; ///< 0xF8
    s8 m_nameInline; ///< 0x100
    u8 m_unk101[15]; ///< 0x101
    s64 m_pNameData; ///< 0x110
    s64 m_nameCapacity; ///< 0x118
    s32 m_slotCount; ///< 0x120
    u8 m_isJoinable; ///< 0x124
    u8 m_isReserved; ///< 0x125
    u8 m_unk126[2]; ///< 0x126
    s64 m_extraStr; ///< 0x128
    s8 m_extraInline; ///< 0x130
    u8 m_unk131[15]; ///< 0x131
    s64 m_pExtraText; ///< 0x140

    ~_DDL_MatchmakeSession();
    void ExtractWithDefault(nn::nex::ProtocolCallContext *a0);
    void operator=(nn::nex::_DDL_MatchmakeSession const&a0);
    s64 Add(nn::nex::Message *a0, nn::nex::_DDL_MatchmakeSession const&a1);
    s64 Extract(nn::nex::Message *a0, nn::nex::_DDL_MatchmakeSession *a1);
    s64 Clone() const;
    nn::nex::String GetGatheringType() const;
    s64 IsA(nn::nex::String const&a0) const;
    s64 IsAKindOf(nn::nex::String const&a0) const;
    s64 StreamIn(nn::nex::Message *a0) const;
    s64 StreamOut(nn::nex::Message *a0);
    s64 Destroy();
    _DDL_MatchmakeSession(nn::nex::_DDL_MatchmakeSession const&a0);
};
} }
SIZE_ASSERT(nn::nex::_DDL_MatchmakeSession, 328);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_vtable, 0);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_isInitialized, 8);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_unk9, 9);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_matchmakeType, 12);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_pAttributes, 16);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_pCursor, 24);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_minimumParticipants, 32);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_maximumParticipants, 34);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_participationPolicy, 36);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_policyArgument, 40);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_flags, 44);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_state, 48);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_unk34, 52);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_description, 56);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_isLocal, 64);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_unk41, 65);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_pDescriptionData, 80);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_capacity, 88);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_isOpen, 96);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_unk61, 97);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_matchmakeSystemType, 100);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_pIds, 104);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_pIdsEnd, 112);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_pIdsCapacityEnd, 120);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_isListed, 128);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_unk81, 129);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_participantCount, 132);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_pData, 136);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_pDataEnd, 144);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_pDataCapacityEnd, 152);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_sessionVersion, 160);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_isRunning, 164);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_unka5, 165);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_pBlob, 168);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_pBlobEnd, 176);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_pBlobCapacityEnd, 184);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_gatheringType, 192);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_unkc4, 196);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_matchmakeParam, 200);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_isRegistered, 208);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_unkd1, 209);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_pTreeRoot, 216);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_pTreeHead, 224);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_treeSize, 232);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_createdTime, 240);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_name, 248);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_nameInline, 256);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_unk101, 257);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_pNameData, 272);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_nameCapacity, 280);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_slotCount, 288);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_isJoinable, 292);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_isReserved, 293);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_unk126, 294);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_extraStr, 296);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_extraInline, 304);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_unk131, 305);
OFFSET_ASSERT(nn::nex::_DDL_MatchmakeSession, m_pExtraText, 320);
