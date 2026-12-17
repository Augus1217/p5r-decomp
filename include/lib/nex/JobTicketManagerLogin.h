#pragma once

#include "types.h"
#include "forward.h"
#include "lib/nex/CallContext.h"

namespace nn { namespace nex { 
template <class T0, class T1>
struct AnyObjectHolder
{
    u8 m_unk0[8];
    s64 m_unk8;
};
} }
SIZE_ASSERT(nn_nex_AnyObjectHolder, 16);
OFFSET_ASSERT(nn_nex_AnyObjectHolder, m_unk0, 0);
OFFSET_ASSERT(nn_nex_AnyObjectHolder, m_unk8, 8);

namespace nn { namespace nex { 
struct JobTicketManagerLogin
{
    s64 m_unk0;
    u8 m_unk8[152];
    s32 m_unka0;
    u8 m_unka4[4];
    s64 m_unka8;
    s64 m_unkb0;
    u8 m_unkb8[4];
    u8 m_unkbc;
    u8 m_unkbd[3];
    s64 m_unkc0;
    s32 m_unkc8;
    u8 m_unkcc[4];
    s64 m_unkd0;
    s64 m_unkd8;
    s64 m_unke0;
    s64 m_unke8;
    s64 m_unkf0;
    s64 m_unkf8;
    s64 m_unk100;
    s64 m_unk108;
    s64 m_unk110;
    s64 m_unk118;
    s64 m_unk120;
    s32 m_unk128;
    u8 m_unk12c[4];
    s64 m_unk130;
    s64 m_unk138;
    u8 m_unk140[40];
    s64 m_unk168;
    s64 m_unk170;
    s64 m_unk178;
    s64 m_unk180;
    u8 m_unk188[20];
    s32 m_unk19c;
    u8 m_unk1a0[112];
    s64 m_unk210;
    u8 m_unk218[48];
    s64 m_unk248;
    u8 m_unk250[4];
    u8 m_unk254;
    u8 m_unk255[43];
    s64 m_unk280;
    s64 m_unk288;
    s64 m_unk290;
    u8 m_unk298;
    u8 m_unk299[3];
    s32 m_unk29c;
    s64 m_unk2a0;
    u8 m_unk2a8;
    u8 m_unk2a9[15];
    s64 m_unk2b8;
    s64 m_unk2c0;
    s64 m_unk2c8;
    s64 m_unk2d0;
    u8 m_unk2d8;
    u8 m_unk2d9[3];
    s32 m_unk2dc;
    s32 m_unk2e0;
    u8 m_unk2e4[4];
    s64 m_unk2e8;
    u8 m_unk2f0;
    u8 m_unk2f1[7];
    s64 m_unk2f8;
    s64 m_unk300;
    u8 m_unk308[4];
    u8 m_unk30c;
    u8 m_unk30d[163];
    s64 m_unk3b0;
    u8 m_unk3b8;
    u8 m_unk3b9[15];
    s64 m_unk3c8;
    s64 m_unk3d0;
    s64 m_unk3d8;
    u8 m_unk3e0;
    u8 m_unk3e1[15];
    s64 m_unk3f0;
    s64 m_unk3f8;
    ~JobTicketManagerLogin();
    JobTicketManagerLogin(unsigned int a0, nn_nex_TicketManager*a1, nn_nex_qResult*a2, nn_nex_String const&a3, char const*a4, unsigned long*a5, nn_nex_RVConnectionData*a6, nn_nex_String*a7, nn::nex::AnyObjectHolder<nn_nex_Data, nn_nex_String> const*a8, unsigned int a9, unsigned int a10, bool a11);
    s64 InitiateLogin();
    s64 CompleteJob(nn_nex_CallContext_State a0, nn_nex_qResult a1);
    s64 DeriveKey();
    s64 ValidateKey();
};
} }
SIZE_ASSERT(nn_nex_JobTicketManagerLogin, 1024);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk0, 0);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk8, 8);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unka0, 160);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unka4, 164);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unka8, 168);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unkb0, 176);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unkb8, 184);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unkbc, 188);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unkbd, 189);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unkc0, 192);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unkc8, 200);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unkcc, 204);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unkd0, 208);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unkd8, 216);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unke0, 224);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unke8, 232);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unkf0, 240);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unkf8, 248);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk100, 256);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk108, 264);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk110, 272);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk118, 280);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk120, 288);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk128, 296);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk12c, 300);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk130, 304);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk138, 312);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk140, 320);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk168, 360);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk170, 368);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk178, 376);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk180, 384);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk188, 392);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk19c, 412);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk1a0, 416);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk210, 528);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk218, 536);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk248, 584);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk250, 592);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk254, 596);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk255, 597);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk280, 640);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk288, 648);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk290, 656);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk298, 664);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk299, 665);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk29c, 668);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk2a0, 672);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk2a8, 680);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk2a9, 681);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk2b8, 696);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk2c0, 704);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk2c8, 712);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk2d0, 720);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk2d8, 728);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk2d9, 729);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk2dc, 732);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk2e0, 736);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk2e4, 740);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk2e8, 744);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk2f0, 752);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk2f1, 753);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk2f8, 760);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk300, 768);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk308, 776);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk30c, 780);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk30d, 781);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk3b0, 944);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk3b8, 952);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk3b9, 953);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk3c8, 968);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk3d0, 976);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk3d8, 984);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk3e0, 992);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk3e1, 993);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk3f0, 1008);
OFFSET_ASSERT(nn_nex_JobTicketManagerLogin, m_unk3f8, 1016);

namespace nn { namespace nex { 
struct _DDL_ValidateAndRequestTicketResult
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    s64 m_unk10;
    ~_DDL_ValidateAndRequestTicketResult();
    static s64 Extract(nn_nex_Message*a0, nn_nex__DDL_ValidateAndRequestTicketResult*a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_ValidateAndRequestTicketResult, 24);
OFFSET_ASSERT(nn_nex__DDL_ValidateAndRequestTicketResult, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_ValidateAndRequestTicketResult, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_ValidateAndRequestTicketResult, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_ValidateAndRequestTicketResult, m_unk10, 16);
