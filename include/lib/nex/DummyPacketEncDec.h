#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct DummyPacketEncDec
{
    // layout unknown: no IDB struct
    ~DummyPacketEncDec();
    static s64 IsSupported();
    static void Reset();
    static s64 IsEnabled();
    s64 Decode(nn_nex_Packet*a0);
    s64 SetEncryptionKey(nn_nex_Key const&a0);
    s64 SetReliableEncryptionKey(nn_nex_Key const&a0, unsigned char a1, unsigned char a2);
    s64 SetUnreliableEncryptionKey(nn_nex_Key const&a0);
    s64 GetEncryptionKey();
    s64 DecideMaxUserReliableSubStreams(unsigned short a0);
    s64 ReinitUserReliableSubStreams();
};
} }

namespace nn { namespace nex { 
struct ObjectThread
{
    u8 m_unk0[88];
    s64 m_unk58;
    s64 m_unk60;
    s64 m_unk68;
    s64 m_unk70;
};
} }
SIZE_ASSERT(nn_nex_ObjectThread, 120);
OFFSET_ASSERT(nn_nex_ObjectThread, m_unk0, 0);
OFFSET_ASSERT(nn_nex_ObjectThread, m_unk58, 88);
OFFSET_ASSERT(nn_nex_ObjectThread, m_unk60, 96);
OFFSET_ASSERT(nn_nex_ObjectThread, m_unk68, 104);
OFFSET_ASSERT(nn_nex_ObjectThread, m_unk70, 112);

namespace nn { namespace nex { 
struct PseudoGlobalVariable
{
    s64 m_unk0;
    u8 m_unk8[8];
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    u8 m_unk28[8];
    s64 m_unk30;
    s64 m_unk38;
    s64 m_unk40;
    s64 m_unk48;
    s64 m_unk50;
    s64 m_unk58;
    s64 m_unk60;
    s64 m_unk68;
    s64 m_unk70;
    u8 m_unk78[72];
    s64 m_unkc0;
    s64 m_unkc8;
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
    u8 m_unk120;
    u8 m_unk121[7];
    s64 m_unk128;
    s64 m_unk130;
    s64 m_unk138;
    s64 m_unk140;
    s64 m_unk148;
    s64 m_unk150;
    s32 m_unk158;
    s32 m_unk15c;
    s64 m_unk160;
    s64 m_unk168;
    u8 m_unk170[8];
    s64 m_unk178;
    s64 m_unk180;
    s64 m_unk188;
    s64 m_unk190;
    s64 m_unk198;
    s64 m_unk1a0;
    s64 m_unk1a8;
    s64 m_unk1b0;
    s64 m_unk1b8;
    u8 m_unk1c0[72];
    s64 m_unk208;
    s64 m_unk210;
    s64 m_unk218;
    s64 m_unk220;
    s64 m_unk228;
    s64 m_unk230;
    s64 m_unk238;
    s64 m_unk240;
    s64 m_unk248;
    s64 m_unk250;
    s64 m_unk258;
    s64 m_unk260;
    u8 m_unk268;
    u8 m_unk269[7];
    s64 m_unk270;
    s64 m_unk278;
    s64 m_unk280;
    s64 m_unk288;
    s64 m_unk290;
    s64 m_unk298;
    s32 m_unk2a0;
    s32 m_unk2a4;
    u64 *AllocateContexts();
    void FreeContexts();
    s64 SetContext(unsigned int index);
    s64 GetValue();
    s64 SetValue(long value);
    nn_nex_PseudoGlobalVariable *Reset();
};
} }
SIZE_ASSERT(nn_nex_PseudoGlobalVariable, 680);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk0, 0);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk8, 8);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk10, 16);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk18, 24);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk20, 32);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk28, 40);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk30, 48);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk38, 56);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk40, 64);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk48, 72);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk50, 80);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk58, 88);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk60, 96);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk68, 104);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk70, 112);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk78, 120);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unkc0, 192);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unkc8, 200);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unkd0, 208);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unkd8, 216);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unke0, 224);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unke8, 232);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unkf0, 240);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unkf8, 248);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk100, 256);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk108, 264);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk110, 272);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk118, 280);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk120, 288);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk121, 289);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk128, 296);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk130, 304);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk138, 312);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk140, 320);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk148, 328);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk150, 336);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk158, 344);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk15c, 348);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk160, 352);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk168, 360);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk170, 368);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk178, 376);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk180, 384);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk188, 392);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk190, 400);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk198, 408);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk1a0, 416);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk1a8, 424);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk1b0, 432);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk1b8, 440);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk1c0, 448);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk208, 520);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk210, 528);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk218, 536);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk220, 544);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk228, 552);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk230, 560);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk238, 568);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk240, 576);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk248, 584);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk250, 592);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk258, 600);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk260, 608);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk268, 616);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk269, 617);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk270, 624);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk278, 632);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk280, 640);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk288, 648);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk290, 656);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk298, 664);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk2a0, 672);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariable, m_unk2a4, 676);

namespace nn { namespace nex { 
struct PseudoGlobalVariableRoot
{
    s64 m_unk0;
    ~PseudoGlobalVariableRoot();
    PseudoGlobalVariableRoot();
    s64 DestroyUchar();
    s64 DestroyUint();
};
} }
SIZE_ASSERT(nn_nex_PseudoGlobalVariableRoot, 8);
OFFSET_ASSERT(nn_nex_PseudoGlobalVariableRoot, m_unk0, 0);

namespace nn { namespace nex { 
struct VirtualModem
{
    s64 m_unk0;
    u8 m_unk8[8];
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
    s64 m_unk28;
};
} }
SIZE_ASSERT(nn_nex_VirtualModem, 48);
OFFSET_ASSERT(nn_nex_VirtualModem, m_unk0, 0);
OFFSET_ASSERT(nn_nex_VirtualModem, m_unk8, 8);
OFFSET_ASSERT(nn_nex_VirtualModem, m_unk10, 16);
OFFSET_ASSERT(nn_nex_VirtualModem, m_unk18, 24);
OFFSET_ASSERT(nn_nex_VirtualModem, m_unk20, 32);
OFFSET_ASSERT(nn_nex_VirtualModem, m_unk28, 40);

namespace std { namespace __1 { 
struct __bit_iterator
{
    s64 m_unk0;
    s32 m_unk8;
    u8 m_unkc[4];
};
} }
SIZE_ASSERT(std___1___bit_iterator, 16);
OFFSET_ASSERT(std___1___bit_iterator, m_unk0, 0);
OFFSET_ASSERT(std___1___bit_iterator, m_unk8, 8);
OFFSET_ASSERT(std___1___bit_iterator, m_unkc, 12);

namespace std { namespace __1 { 
struct __tree
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
};
} }
SIZE_ASSERT(std___1___tree, 24);
OFFSET_ASSERT(std___1___tree, m_unk0, 0);
OFFSET_ASSERT(std___1___tree, m_unk8, 8);
OFFSET_ASSERT(std___1___tree, m_unk10, 16);

namespace std { namespace __1 { 
template <class T0, class T1, class T2>
struct __tree_const_iterator
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    u8 m_unk18[8];
    u8 m_unk20;
    u8 m_unk21[7];
    s64 m_unk28;
    s64 m_unk30;
    s64 m_unk38;
    u8 m_unk40[16];
    s64 m_unk50;
    u8 m_unk58[16];
    s64 m_unk68;
    u8 m_unk70[16];
    s64 m_unk80;
    u8 m_unk88[8];
    s64 m_unk90;
    u8 m_unk98[1];
    u8 m_unk99;
    u8 m_unk9a[6];
};
} }
SIZE_ASSERT(std___1___tree_const_iterator, 160);
OFFSET_ASSERT(std___1___tree_const_iterator, m_unk0, 0);
OFFSET_ASSERT(std___1___tree_const_iterator, m_unk8, 8);
OFFSET_ASSERT(std___1___tree_const_iterator, m_unk10, 16);
OFFSET_ASSERT(std___1___tree_const_iterator, m_unk18, 24);
OFFSET_ASSERT(std___1___tree_const_iterator, m_unk20, 32);
OFFSET_ASSERT(std___1___tree_const_iterator, m_unk21, 33);
OFFSET_ASSERT(std___1___tree_const_iterator, m_unk28, 40);
OFFSET_ASSERT(std___1___tree_const_iterator, m_unk30, 48);
OFFSET_ASSERT(std___1___tree_const_iterator, m_unk38, 56);
OFFSET_ASSERT(std___1___tree_const_iterator, m_unk40, 64);
OFFSET_ASSERT(std___1___tree_const_iterator, m_unk50, 80);
OFFSET_ASSERT(std___1___tree_const_iterator, m_unk58, 88);
OFFSET_ASSERT(std___1___tree_const_iterator, m_unk68, 104);
OFFSET_ASSERT(std___1___tree_const_iterator, m_unk70, 112);
OFFSET_ASSERT(std___1___tree_const_iterator, m_unk80, 128);
OFFSET_ASSERT(std___1___tree_const_iterator, m_unk88, 136);
OFFSET_ASSERT(std___1___tree_const_iterator, m_unk90, 144);
OFFSET_ASSERT(std___1___tree_const_iterator, m_unk98, 152);
OFFSET_ASSERT(std___1___tree_const_iterator, m_unk99, 153);
OFFSET_ASSERT(std___1___tree_const_iterator, m_unk9a, 154);

namespace std { namespace __1 { 
template <class T0, class T1>
struct pair
{
    s64 m_unk0;
    s64 m_unk8;
    u8 m_unk10[152];
    s64 m_unka8;
    s64 m_unkb0;
};
} }
SIZE_ASSERT(std___1_pair, 184);
OFFSET_ASSERT(std___1_pair, m_unk0, 0);
OFFSET_ASSERT(std___1_pair, m_unk8, 8);
OFFSET_ASSERT(std___1_pair, m_unk10, 16);
OFFSET_ASSERT(std___1_pair, m_unka8, 168);
OFFSET_ASSERT(std___1_pair, m_unkb0, 176);

namespace std { namespace __1 { 
template <class T0, class T1>
struct vector
{
    s64 m_unk0;
    s64 m_unk8;
    s64 m_unk10;
    s64 m_unk18;
    s64 m_unk20;
};
} }
SIZE_ASSERT(std___1_vector, 40);
OFFSET_ASSERT(std___1_vector, m_unk0, 0);
OFFSET_ASSERT(std___1_vector, m_unk8, 8);
OFFSET_ASSERT(std___1_vector, m_unk10, 16);
OFFSET_ASSERT(std___1_vector, m_unk18, 24);
OFFSET_ASSERT(std___1_vector, m_unk20, 32);
