#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace nex { 
struct NexSessionInfo
{
    u8 m_unk0[8];
    s32 m_unk8;
    s32 m_unkc;
    u16 m_unk10;
    u16 m_unk12;
    u16 m_unk14;
    u8 m_unk16;
    u8 m_unk17[537];
    s32 m_unk230;
    u8 m_unk234;
    u8 m_unk235;
    u8 m_unk236[2];
    s32 m_unk238;
    u8 m_unk23c;
    u8 m_unk23d[3];
    s64 m_unk240;
    s64 m_unk248;
    u8 m_unk250;
    u8 m_unk251[15];
    u16 m_unk260;
    u8 m_unk262;
    u8 m_unk263;
    u8 m_unk264;
    u8 m_unk265;
    u8 m_unk266;
    u8 m_unk267;
    s32 m_unk268;
    u8 m_unk26c[4];
    void Destroy();
    static s64 Clear(unsigned long a0);
    NexSessionInfo();
    ~NexSessionInfo();
    void Clear();
    s64 operator=(nn_pia_nex_NexSessionInfo const&a0);
    s64 GetGameMode() const;
    s64 GetSessionId() const;
    s64 GetCurrentParticipantNum() const;
    s64 GetMinParticipantNum() const;
    s64 GetMaxParticipantNum() const;
    s64 IsOpened() const;
    void SetGameMode(unsigned int a0);
    void SetSessionId(unsigned int a0);
    void SetCommunityId(unsigned int a0);
    void SetCurrentParticipantNum(unsigned short a0);
    void SetMinParticipantNum(unsigned short a0);
    void SetMaxParticipantNum(unsigned short a0);
    void SetOpen(bool a0);
    void SetAttribute(unsigned char a0, unsigned int a1);
    s64 SetApplicationData(void const*a0, unsigned int a1);
    nn_pia_Result GetApplicationData(void*a0, unsigned int a1) const;
    s64 GetApplicationDataSize() const;
    void SetUserPasswordEnabled(bool a0);
    void SetSystemPasswordEnabled(bool a0);
    s64 SetSessionType(nn_pia_nex_SessionType a0, bool a1);
    void SetHostPrincipalId(unsigned long a0);
    static s64 SetOwnerContext(unsigned long a0, long a1);
    void SetSelectionPriority(unsigned char a0);
    void SetStartedTime(nn_pia_common_DateTime const&a0);
};
} } }
SIZE_ASSERT(nn_pia_nex_NexSessionInfo, 624);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk0, 0);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk8, 8);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unkc, 12);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk10, 16);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk12, 18);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk14, 20);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk16, 22);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk17, 23);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk230, 560);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk234, 564);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk235, 565);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk236, 566);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk238, 568);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk23c, 572);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk23d, 573);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk240, 576);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk248, 584);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk250, 592);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk251, 593);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk260, 608);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk262, 610);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk263, 611);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk264, 612);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk265, 613);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk266, 614);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk267, 615);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk268, 616);
OFFSET_ASSERT(nn_pia_nex_NexSessionInfo, m_unk26c, 620);
