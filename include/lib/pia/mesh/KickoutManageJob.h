#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0x158.
class KickoutManageJob
{
public:
    enum KickoutReason : u32
    {
    };
    s64 m_pVtbl; ///< 0x0
    s32 m_state; ///< 0x8
    u8 m_unkc[44]; ///< 0xC
    nn::pia::common::AsyncContext *m_pAsyncContext; ///< 0x38
    s64 m_pFuncName; ///< 0x40
    u8 m_unk48[16]; ///< 0x48
    u8 m_stateA; ///< 0x58
    u8 m_unk59[7]; ///< 0x59
    u8 m_stateB; ///< 0x60
    u8 m_unk61[7]; ///< 0x61
    u8 m_stateC; ///< 0x68
    u8 m_unk69[7]; ///< 0x69
    u8 m_stateD; ///< 0x70
    u8 m_unk71[7]; ///< 0x71
    u8 m_stateE; ///< 0x78
    u8 m_unk79[7]; ///< 0x79
    u8 m_stateF; ///< 0x80
    u8 m_unk81[7]; ///< 0x81
    u8 m_stateG; ///< 0x88
    u8 m_unk89[7]; ///< 0x89
    u8 m_stateH; ///< 0x90
    u8 m_unk91[7]; ///< 0x91
    u8 m_stateI; ///< 0x98
    u8 m_unk99[7]; ///< 0x99
    u8 m_stateJ; ///< 0xA0
    u8 m_unka1[7]; ///< 0xA1
    u8 m_stateK; ///< 0xA8
    u8 m_unka9[7]; ///< 0xA9
    u8 m_stateL; ///< 0xB0
    u8 m_unkb1[7]; ///< 0xB1
    u8 m_stateM; ///< 0xB8
    u8 m_unkb9[7]; ///< 0xB9
    u8 m_stateN; ///< 0xC0
    u8 m_unkc1[7]; ///< 0xC1
    u8 m_stateO; ///< 0xC8
    u8 m_unkc9[7]; ///< 0xC9
    u8 m_stateP; ///< 0xD0
    u8 m_unkd1[7]; ///< 0xD1
    u8 m_stateQ; ///< 0xD8
    u8 m_unkd9[7]; ///< 0xD9
    u8 m_stateR; ///< 0xE0
    u8 m_unke1[7]; ///< 0xE1
    u8 m_stateS; ///< 0xE8
    u8 m_unke9[7]; ///< 0xE9
    u8 m_stateT; ///< 0xF0
    u8 m_unkf1[7]; ///< 0xF1
    u8 m_stateU; ///< 0xF8
    u8 m_unkf9[7]; ///< 0xF9
    u8 m_stateV; ///< 0x100
    u8 m_unk101[7]; ///< 0x101
    u8 m_stateW; ///< 0x108
    u8 m_unk109[7]; ///< 0x109
    u8 m_stateX; ///< 0x110
    u8 m_unk111[7]; ///< 0x111
    u8 m_stateY; ///< 0x118
    u8 m_unk119[7]; ///< 0x119
    u8 m_stateZ; ///< 0x120
    u8 m_unk121[7]; ///< 0x121
    u8 m_stateAA; ///< 0x128
    u8 m_unk129[7]; ///< 0x129
    u8 m_stateAB; ///< 0x130
    u8 m_unk131[7]; ///< 0x131
    u8 m_stateAC; ///< 0x138
    u8 m_unk139[7]; ///< 0x139
    u8 m_stateAD; ///< 0x140
    u8 m_unk141[7]; ///< 0x141
    u8 m_stateAE; ///< 0x148
    u8 m_unk149[7]; ///< 0x149
    u8 m_stateAF; ///< 0x150
    u8 m_unk151[7]; ///< 0x151

    static s64 Create();
    ~KickoutManageJob();
    s64 Initialize();
    s64 ClientWaitLeaveMesh();
    void Cleanup();
    nn::pia::Result StartKickout(unsigned char a0, nn::pia::mesh::KickoutManageJob::KickoutReason a1);
    s64 SetLeaveEventStationIndex(unsigned char a0);
    void Trace(nn::pia::common::TraceFlag const&a0) const;
    s64 SetKickoutFlag();
    s64 KickoutFromNetwork(nn::pia::common::StationAddress const&a0);
};
} } }
SIZE_ASSERT(nn::pia::mesh::KickoutManageJob, 344);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_pVtbl, 0);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_state, 8);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unkc, 12);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_pAsyncContext, 56);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_pFuncName, 64);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unk48, 72);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateA, 88);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unk59, 89);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateB, 96);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unk61, 97);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateC, 104);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unk69, 105);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateD, 112);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unk71, 113);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateE, 120);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unk79, 121);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateF, 128);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unk81, 129);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateG, 136);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unk89, 137);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateH, 144);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unk91, 145);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateI, 152);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unk99, 153);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateJ, 160);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unka1, 161);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateK, 168);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unka9, 169);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateL, 176);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unkb1, 177);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateM, 184);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unkb9, 185);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateN, 192);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unkc1, 193);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateO, 200);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unkc9, 201);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateP, 208);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unkd1, 209);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateQ, 216);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unkd9, 217);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateR, 224);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unke1, 225);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateS, 232);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unke9, 233);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateT, 240);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unkf1, 241);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateU, 248);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unkf9, 249);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateV, 256);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unk101, 257);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateW, 264);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unk109, 265);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateX, 272);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unk111, 273);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateY, 280);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unk119, 281);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateZ, 288);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unk121, 289);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateAA, 296);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unk129, 297);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateAB, 304);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unk131, 305);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateAC, 312);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unk139, 313);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateAD, 320);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unk141, 321);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateAE, 328);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unk149, 329);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_stateAF, 336);
OFFSET_ASSERT(nn::pia::mesh::KickoutManageJob, m_unk151, 337);
