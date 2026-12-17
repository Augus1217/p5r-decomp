#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct Ticket
{
    s32 m_unk0;
    u8 m_unk4[4];
    u8 m_unk8;
    u8 m_unk9[63];
    s64 m_unk48;
    u8 m_unk50[56];
    s32 m_unk88;
    s32 m_unk8c;
    u8 m_unk90[8];
    u8 m_unk98;
    u8 m_unk99;
    u8 m_unk9a;
    u8 m_unk9b;
    u8 m_unk9c;
    u8 m_unk9d;
    u8 m_unk9e;
    u8 m_unk9f;
    u8 m_unka0;
    u8 m_unka1;
    u8 m_unka2;
    u8 m_unka3;
    u8 m_unka4;
    u8 m_unka5;
    u8 m_unka6;
    u8 m_unka7;
    s64 m_unka8;
    s64 m_unkb0;
    ~Ticket();
    Ticket(nn_nex_Buffer const&a0, unsigned long a1);
    Ticket(nn_nex_Buffer*a0, long a3, long a4, long a5, nn_nex_DateTime*a6, int a7, int a8, long a9);
    s64 Decrypt(nn_nex_KerberosEncryption*a0, nn_nex_Key const&a1);
    s64 IsValid() const;
};
} }
SIZE_ASSERT(nn_nex_Ticket, 184);
OFFSET_ASSERT(nn_nex_Ticket, m_unk0, 0);
OFFSET_ASSERT(nn_nex_Ticket, m_unk4, 4);
OFFSET_ASSERT(nn_nex_Ticket, m_unk8, 8);
OFFSET_ASSERT(nn_nex_Ticket, m_unk9, 9);
OFFSET_ASSERT(nn_nex_Ticket, m_unk48, 72);
OFFSET_ASSERT(nn_nex_Ticket, m_unk50, 80);
OFFSET_ASSERT(nn_nex_Ticket, m_unk88, 136);
OFFSET_ASSERT(nn_nex_Ticket, m_unk8c, 140);
OFFSET_ASSERT(nn_nex_Ticket, m_unk90, 144);
OFFSET_ASSERT(nn_nex_Ticket, m_unk98, 152);
OFFSET_ASSERT(nn_nex_Ticket, m_unk99, 153);
OFFSET_ASSERT(nn_nex_Ticket, m_unk9a, 154);
OFFSET_ASSERT(nn_nex_Ticket, m_unk9b, 155);
OFFSET_ASSERT(nn_nex_Ticket, m_unk9c, 156);
OFFSET_ASSERT(nn_nex_Ticket, m_unk9d, 157);
OFFSET_ASSERT(nn_nex_Ticket, m_unk9e, 158);
OFFSET_ASSERT(nn_nex_Ticket, m_unk9f, 159);
OFFSET_ASSERT(nn_nex_Ticket, m_unka0, 160);
OFFSET_ASSERT(nn_nex_Ticket, m_unka1, 161);
OFFSET_ASSERT(nn_nex_Ticket, m_unka2, 162);
OFFSET_ASSERT(nn_nex_Ticket, m_unka3, 163);
OFFSET_ASSERT(nn_nex_Ticket, m_unka4, 164);
OFFSET_ASSERT(nn_nex_Ticket, m_unka5, 165);
OFFSET_ASSERT(nn_nex_Ticket, m_unka6, 166);
OFFSET_ASSERT(nn_nex_Ticket, m_unka7, 167);
OFFSET_ASSERT(nn_nex_Ticket, m_unka8, 168);
OFFSET_ASSERT(nn_nex_Ticket, m_unkb0, 176);
