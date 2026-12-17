#pragma once

#include "types.h"
#include "forward.h"
#include "app/battle/btlSoundBoss.h"
#include "app/battle/gui/btlGuiSystem.h"

namespace btl { 
struct guiGunSelect_fields
{
    btl_guiSystem_fields base;
    btl_guiGunSelect_10_t *m_pPage;
    s64 m_pNext;
    s64 m_pEntry;
    btl_guiGunSelect_28_t *m_pGroup;
    btl_guiGunSelect_30_t *m_pWork;
    s64 m_pCursor;
    btl_guiGunSelect_40_t *m_pCallback;
    u8 m_Ready;
    u8 m_unk49[7];
    btl_guiGunSelect_50_t *m_pList;
    s64 m_pListItem;
    s64 m_pListEnd;
    s32 m_Count;
    u8 m_unk6c[4];
    s64 m_pNode;
    s64 m_pRoot;
    s16 m_SkillId;
    u8 m_unk82[14];
    u8 m_Open;
    u8 m_unk91[3];
    u8 pad_8c[4];
    s64 m_unk94;
    u8 m_unk9c[20];
    u8 m_EntryA;
    u8 m_unkb1[3];
    s64 m_unkb4;
    u8 m_unkbc[20];
    u8 m_EntryB;
    u8 m_unkd1[3];
    s64 m_unkd4;
    u8 m_unkdc[20];
    u8 m_EntryC;
    u8 m_unkf1[3];
    s64 m_unkf4;
    u8 m_unkfc[20];
    u8 m_EntryD;
    u8 m_unk111[3];
    s32 m_unk114;
    s32 m_unk118;
    u8 m_unk11c[20];
    u8 m_EntryE;
    u8 m_unk131[3];
    s64 m_unk134;
    u8 m_unk13c[20];
    u8 m_EntryF;
    u8 m_unk151[3];
    s64 m_unk154;
    u8 m_unk15c[20];
    u8 m_EntryG;
    u8 m_unk171[3];
    s64 m_unk174;
    u8 m_unk17c[20];
    u8 m_EntryH;
    u8 m_unk191[3];
    s64 m_unk194;
    u8 m_unk19c[20];
    u8 m_EntryI;
    u8 m_unk1b1[3];
    s64 m_unk1b4;
    u8 m_unk1bc[20];
    u8 m_EntryJ;
    u8 m_unk1d1[3];
    s64 m_unk1d4;
    u8 m_unk1dc[20];
    u8 m_EntryK;
    u8 m_unk1f1[3];
    s64 m_unk1f4;
    u8 m_unk1fc[20];
    u8 m_EntryL;
    u8 m_unk211[3];
    s32 m_unk214;
    s32 m_unk218;
    u8 m_unk21c[20];
    u8 m_EntryM;
    u8 m_unk231[3];
    s64 m_unk234;
    u8 m_unk23c[20];
    u8 m_EntryN;
    u8 m_unk251[3];
    s64 m_unk254;
    u8 m_unk25c[20];
    u8 m_EntryO;
    u8 m_unk271[3];
    s64 m_unk274;
    u8 m_unk27c[20];
    u8 m_EntryP;
    u8 m_unk291[3];
    s64 m_unk294;
    u8 m_unk29c[20];
    u8 m_EntryQ;
    u8 m_unk2b1[3];
    s64 m_unk2b4;
    u8 m_unk2bc[20];
    u8 m_EntryR;
    u8 m_unk2d1[3];
    s64 m_unk2d4;
    u8 m_unk2dc[20];
    u8 m_EntryS;
    u8 m_unk2f1[3];
    s64 m_unk2f4;
    u8 m_unk2fc[20];
    u8 m_EntryT;
    u8 m_unk311[3];
    s32 m_unk314;
    s32 m_unk318;
    u8 m_unk31c[20];
    u8 m_EntryU;
    u8 m_unk331[3];
    s64 m_unk334;
    u8 m_unk33c[20];
    u8 m_EntryV;
    u8 m_unk351[3];
    s64 m_unk354;
    u8 m_unk35c[20];
    u8 m_EntryW;
    u8 m_unk371[3];
    s64 m_unk374;
    u8 m_unk37c[20];
    u8 m_EntryX;
    u8 m_unk391[3];
    s64 m_unk394;
    u8 m_unk39c[20];
    u8 m_EntryY;
    u8 m_unk3b1[3];
    s64 m_unk3b4;
    u8 m_unk3bc[20];
    u8 m_EntryZ;
    u8 m_unk3d1[3];
    s64 m_unk3d4;
    u8 m_unk3dc[20];
    u8 m_EntryAA;
    u8 m_unk3f1[3];
    s64 m_unk3f4;
    u8 m_unk3fc[20];
    u8 m_EntryAB;
    u8 m_unk411[3];
    s32 m_unk414;
    s32 m_unk418;
    u8 m_unk41c[20];
    u8 m_EntryAC;
    u8 m_unk431[3];
    s64 m_unk434;
    u8 m_unk43c[20];
    u8 m_EntryAD;
    u8 m_unk451[3];
    s64 m_unk454;
    u8 m_unk45c[20];
    u8 m_EntryAE;
    u8 m_unk471[3];
    s64 m_unk474;
    u8 m_unk47c[20];
    u8 m_EntryAF;
    u8 m_unk491[3];
    s64 m_unk494;
    u8 m_unk49c[20];
    u8 m_EntryAG;
    u8 m_unk4b1[3];
    s64 m_unk4b4;
    u8 m_unk4bc[20];
    u8 m_EntryAH;
    u8 m_unk4d1[3];
    s64 m_unk4d4;
    u8 m_unk4dc[20];
    u8 m_EntryAI;
    u8 m_unk4f1[3];
    s64 m_unk4f4;
    u8 m_unk4fc[20];
    u8 m_EntryAJ;
    u8 m_unk511[3];
    s32 m_unk514;
    s32 m_unk518;
    u8 m_unk51c[20];
    u8 m_EntryAK;
    u8 m_unk531[3];
    s64 m_unk534;
    u8 m_unk53c[20];
    u8 m_EntryAL;
    u8 m_unk551[3];
    s64 m_unk554;
    u8 m_unk55c[20];
    u8 m_EntryAM;
    u8 m_unk571[3];
    s64 m_unk574;
    u8 m_unk57c[20];
    u8 m_EntryAN;
    u8 m_unk591[3];
    s64 m_unk594;
    u8 m_unk59c[20];
    u8 m_EntryAO;
    u8 m_unk5b1[3];
    s64 m_unk5b4;
    u8 m_unk5bc[20];
    u8 m_EntryAP;
    u8 m_unk5d1[3];
    s64 m_unk5d4;
    u8 m_unk5dc[20];
    u8 m_EntryAQ;
    u8 m_unk5f1[3];
    s64 m_unk5f4;
    u8 m_unk5fc[20];
    u8 m_EntryAR;
    u8 m_unk611[3];
    s32 m_unk614;
    s32 m_unk618;
    u8 m_unk61c[20];
    u8 m_EntryAS;
    u8 m_unk631[3];
    s64 m_unk634;
    u8 m_unk63c[20];
    u8 m_EntryAT;
    u8 m_unk651[3];
    s64 m_unk654;
    u8 m_unk65c[20];
    u8 m_EntryAU;
    u8 m_unk671[3];
    s64 m_unk674;
    u8 m_unk67c[20];
    u8 m_EntryAV;
    u8 m_unk691[3];
    s64 m_unk694;
    u8 m_unk69c[20];
    u8 m_EntryAW;
    u8 m_unk6b1[3];
    s64 m_unk6b4;
    u8 m_unk6bc[20];
    u8 m_EntryAX;
    u8 m_unk6d1[3];
    s64 m_unk6d4;
    u8 m_unk6dc[20];
    u8 m_EntryAY;
    u8 m_unk6f1[3];
    s64 m_unk6f4;
    u8 m_unk6fc[20];
    u8 m_EntryAZ;
    u8 m_unk711[3];
    s32 m_unk714;
    s32 m_unk718;
    u8 m_unk71c[20];
    u8 m_EntryBA;
    u8 m_unk731[3];
    s64 m_unk734;
    u8 m_unk73c[20];
    u8 m_EntryBB;
    u8 m_unk751[3];
    s64 m_unk754;
    u8 m_unk75c[20];
    u8 m_EntryBC;
    u8 m_unk771[3];
    s64 m_unk774;
    u8 m_unk77c[20];
    u8 m_EntryBD;
    u8 m_unk791[3];
    s64 m_unk794;
    u8 m_unk79c[20];
    u8 m_EntryBE;
    u8 m_unk7b1[3];
    s64 m_unk7b4;
    u8 m_unk7bc[20];
    u8 m_EntryBF;
    u8 m_unk7d1[3];
    s64 m_unk7d4;
    u8 m_unk7dc[20];
    u8 m_EntryBG;
    u8 m_unk7f1[3];
    s64 m_unk7f4;
    u8 m_unk7fc[20];
    u8 m_EntryBH;
    u8 m_unk811[3];
    s32 m_unk814;
    s32 m_unk818;
    u8 m_unk81c[20];
    u8 m_EntryBI;
    u8 m_unk831[3];
    s64 m_unk834;
    u8 m_unk83c[20];
    u8 m_EntryBJ;
    u8 m_unk851[3];
    s64 m_unk854;
    u8 m_unk85c[20];
    u8 m_EntryBK;
    u8 m_unk871[3];
    s64 m_unk874;
    u8 m_unk87c[28];
    s32 m_Enabled;
    u8 m_Speed;
    u8 m_unk89d[3];
    u8 pad_89c[4];
    s64 m_PosX;
    u8 m_unk8a8[8];
    u8 m_unk8b0;
    u8 m_unk8b1;
    u8 m_unk8b2;
    u8 m_unk8b3[1];
    u8 pad_8b4[4];
    s64 m_Hold;
    u8 m_unk8bc[8];
    s32 m_Timeout;
    u8 m_unk8c8[8];
    u8 pad_8d4[4];
    s64 m_Ctx;
    s64 m_Target;
    s64 m_Hover;
    s64 m_Focus;
    s64 m_Anchor;
    s64 m_Origin;
    s64 m_Last;
    s64 m_unk908;
    s64 m_unk910;
    u8 m_unk918[72];
};
}
SIZE_ASSERT(btl_guiGunSelect_fields, 2408);
OFFSET_ASSERT(btl_guiGunSelect_fields, base, 0);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_pPage, 8);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_pNext, 16);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_pEntry, 24);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_pGroup, 32);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_pWork, 40);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_pCursor, 48);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_pCallback, 56);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_Ready, 64);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk49, 65);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_pList, 72);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_pListItem, 80);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_pListEnd, 88);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_Count, 96);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk6c, 100);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_pNode, 104);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_pRoot, 112);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_SkillId, 120);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk82, 122);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_Open, 136);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk91, 137);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk94, 144);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk9c, 152);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryA, 172);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unkb1, 173);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unkb4, 176);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unkbc, 184);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryB, 204);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unkd1, 205);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unkd4, 208);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unkdc, 216);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryC, 236);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unkf1, 237);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unkf4, 240);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unkfc, 248);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryD, 268);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk111, 269);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk114, 272);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk118, 276);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk11c, 280);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryE, 300);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk131, 301);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk134, 304);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk13c, 312);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryF, 332);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk151, 333);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk154, 336);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk15c, 344);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryG, 364);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk171, 365);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk174, 368);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk17c, 376);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryH, 396);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk191, 397);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk194, 400);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk19c, 408);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryI, 428);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk1b1, 429);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk1b4, 432);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk1bc, 440);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryJ, 460);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk1d1, 461);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk1d4, 464);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk1dc, 472);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryK, 492);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk1f1, 493);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk1f4, 496);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk1fc, 504);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryL, 524);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk211, 525);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk214, 528);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk218, 532);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk21c, 536);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryM, 556);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk231, 557);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk234, 560);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk23c, 568);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryN, 588);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk251, 589);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk254, 592);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk25c, 600);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryO, 620);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk271, 621);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk274, 624);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk27c, 632);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryP, 652);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk291, 653);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk294, 656);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk29c, 664);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryQ, 684);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk2b1, 685);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk2b4, 688);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk2bc, 696);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryR, 716);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk2d1, 717);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk2d4, 720);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk2dc, 728);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryS, 748);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk2f1, 749);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk2f4, 752);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk2fc, 760);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryT, 780);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk311, 781);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk314, 784);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk318, 788);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk31c, 792);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryU, 812);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk331, 813);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk334, 816);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk33c, 824);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryV, 844);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk351, 845);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk354, 848);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk35c, 856);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryW, 876);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk371, 877);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk374, 880);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk37c, 888);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryX, 908);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk391, 909);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk394, 912);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk39c, 920);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryY, 940);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk3b1, 941);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk3b4, 944);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk3bc, 952);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryZ, 972);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk3d1, 973);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk3d4, 976);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk3dc, 984);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAA, 1004);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk3f1, 1005);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk3f4, 1008);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk3fc, 1016);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAB, 1036);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk411, 1037);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk414, 1040);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk418, 1044);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk41c, 1048);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAC, 1068);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk431, 1069);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk434, 1072);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk43c, 1080);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAD, 1100);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk451, 1101);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk454, 1104);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk45c, 1112);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAE, 1132);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk471, 1133);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk474, 1136);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk47c, 1144);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAF, 1164);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk491, 1165);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk494, 1168);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk49c, 1176);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAG, 1196);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk4b1, 1197);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk4b4, 1200);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk4bc, 1208);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAH, 1228);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk4d1, 1229);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk4d4, 1232);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk4dc, 1240);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAI, 1260);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk4f1, 1261);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk4f4, 1264);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk4fc, 1272);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAJ, 1292);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk511, 1293);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk514, 1296);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk518, 1300);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk51c, 1304);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAK, 1324);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk531, 1325);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk534, 1328);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk53c, 1336);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAL, 1356);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk551, 1357);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk554, 1360);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk55c, 1368);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAM, 1388);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk571, 1389);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk574, 1392);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk57c, 1400);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAN, 1420);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk591, 1421);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk594, 1424);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk59c, 1432);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAO, 1452);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk5b1, 1453);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk5b4, 1456);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk5bc, 1464);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAP, 1484);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk5d1, 1485);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk5d4, 1488);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk5dc, 1496);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAQ, 1516);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk5f1, 1517);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk5f4, 1520);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk5fc, 1528);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAR, 1548);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk611, 1549);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk614, 1552);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk618, 1556);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk61c, 1560);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAS, 1580);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk631, 1581);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk634, 1584);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk63c, 1592);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAT, 1612);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk651, 1613);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk654, 1616);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk65c, 1624);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAU, 1644);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk671, 1645);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk674, 1648);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk67c, 1656);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAV, 1676);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk691, 1677);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk694, 1680);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk69c, 1688);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAW, 1708);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk6b1, 1709);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk6b4, 1712);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk6bc, 1720);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAX, 1740);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk6d1, 1741);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk6d4, 1744);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk6dc, 1752);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAY, 1772);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk6f1, 1773);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk6f4, 1776);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk6fc, 1784);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryAZ, 1804);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk711, 1805);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk714, 1808);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk718, 1812);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk71c, 1816);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryBA, 1836);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk731, 1837);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk734, 1840);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk73c, 1848);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryBB, 1868);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk751, 1869);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk754, 1872);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk75c, 1880);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryBC, 1900);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk771, 1901);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk774, 1904);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk77c, 1912);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryBD, 1932);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk791, 1933);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk794, 1936);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk79c, 1944);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryBE, 1964);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk7b1, 1965);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk7b4, 1968);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk7bc, 1976);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryBF, 1996);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk7d1, 1997);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk7d4, 2000);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk7dc, 2008);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryBG, 2028);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk7f1, 2029);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk7f4, 2032);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk7fc, 2040);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryBH, 2060);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk811, 2061);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk814, 2064);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk818, 2068);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk81c, 2072);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryBI, 2092);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk831, 2093);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk834, 2096);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk83c, 2104);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryBJ, 2124);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk851, 2125);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk854, 2128);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk85c, 2136);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_EntryBK, 2156);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk871, 2157);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk874, 2160);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk87c, 2168);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_Enabled, 2196);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_Speed, 2200);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk89d, 2201);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_PosX, 2208);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk8a8, 2216);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk8b0, 2224);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk8b1, 2225);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk8b2, 2226);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk8b3, 2227);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_Hold, 2232);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk8bc, 2240);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_Timeout, 2248);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk8c8, 2252);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_Ctx, 2264);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_Target, 2272);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_Hover, 2280);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_Focus, 2288);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_Anchor, 2296);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_Origin, 2304);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_Last, 2312);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk908, 2320);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk910, 2328);
OFFSET_ASSERT(btl_guiGunSelect_fields, m_unk918, 2336);

namespace btl { 
struct guiGunSelect
{
    btl_guiGunSelect_fields fields;
    virtual ~guiGunSelect();
    virtual void Initialize(btl_Package*pkg);
    virtual void Update(btl_Package*a0, float a1);
    virtual s64 Update(btl_Package*a0);
    virtual gfw_Effect *Render(btl_Package*a0);
    guiGunSelect(gfw::SmartPointer<btl_Action> spAction);
    static u16 GetGunSkill(gfw::SmartPointer<btl_Action> a0);
    void SetFinished();
    s64 IsGunSelectAvailable(btl_Package*a0, int a1);
    void SetRect(float a0, float a1, float a2, float a3);
    gfw_PointerList *GetTarget();
};
}
SIZE_ASSERT(btl_guiGunSelect, 2416);
OFFSET_ASSERT(btl_guiGunSelect, fields, 8);

namespace btl { 
struct guiGunSelect_10_t
{
    u8 unk0[816];
    btl_guiGunSelect_10_t_330_t *m_pFirst;
    btl_guiGunSelect_10_t_338_t *m_pLast;
};
}
SIZE_ASSERT(btl_guiGunSelect_10_t, 832);
OFFSET_ASSERT(btl_guiGunSelect_10_t, unk0, 0);
OFFSET_ASSERT(btl_guiGunSelect_10_t, m_pFirst, 816);
OFFSET_ASSERT(btl_guiGunSelect_10_t, m_pLast, 824);

namespace btl { 
struct guiGunSelect_10_t_330_t
{
    u8 unk0[8];
    s64 unk8;
};
}
SIZE_ASSERT(btl_guiGunSelect_10_t_330_t, 16);
OFFSET_ASSERT(btl_guiGunSelect_10_t_330_t, unk0, 0);
OFFSET_ASSERT(btl_guiGunSelect_10_t_330_t, unk8, 8);

namespace btl { 
struct guiGunSelect_10_t_338_t
{
    u8 unk0[408];
    btl_guiGunSelect_10_t_338_t_198_t *unk198;
};
}
SIZE_ASSERT(btl_guiGunSelect_10_t_338_t, 416);
OFFSET_ASSERT(btl_guiGunSelect_10_t_338_t, unk0, 0);
OFFSET_ASSERT(btl_guiGunSelect_10_t_338_t, unk198, 408);

namespace btl { 
struct guiGunSelect_10_t_338_t_198_t
{
    u8 unk0[8];
    s64 unk8;
};
}
SIZE_ASSERT(btl_guiGunSelect_10_t_338_t_198_t, 16);
OFFSET_ASSERT(btl_guiGunSelect_10_t_338_t_198_t, unk0, 0);
OFFSET_ASSERT(btl_guiGunSelect_10_t_338_t_198_t, unk8, 8);

namespace btl { 
struct guiGunSelect_28_t
{
    u8 unk0[8];
    s64 m_pAction;
};
}
SIZE_ASSERT(btl_guiGunSelect_28_t, 16);
OFFSET_ASSERT(btl_guiGunSelect_28_t, unk0, 0);
OFFSET_ASSERT(btl_guiGunSelect_28_t, m_pAction, 8);

namespace btl { 
struct guiGunSelect_30_t
{
    u8 unk8[32];
    btl_guiGunSelect_30_t_28_t *unk28;
    u8 unk30[32];
    btl_guiGunSelect_30_t_50_t *unk50;
    btl_guiGunSelect_30_t_58_t *unk58;
    virtual ~guiGunSelect_30_t();
};
}
SIZE_ASSERT(btl_guiGunSelect_30_t, 96);
OFFSET_ASSERT(btl_guiGunSelect_30_t, unk8, 8);
OFFSET_ASSERT(btl_guiGunSelect_30_t, unk28, 40);
OFFSET_ASSERT(btl_guiGunSelect_30_t, unk30, 48);
OFFSET_ASSERT(btl_guiGunSelect_30_t, unk50, 80);
OFFSET_ASSERT(btl_guiGunSelect_30_t, unk58, 88);

namespace btl { 
struct guiGunSelect_30_t_28_t
{
    u8 unk0[8];
    s64 unk8;
};
}
SIZE_ASSERT(btl_guiGunSelect_30_t_28_t, 16);
OFFSET_ASSERT(btl_guiGunSelect_30_t_28_t, unk0, 0);
OFFSET_ASSERT(btl_guiGunSelect_30_t_28_t, unk8, 8);

namespace btl { 
struct guiGunSelect_30_t_50_t
{
    u8 unk0[8];
    s64 unk8;
};
}
SIZE_ASSERT(btl_guiGunSelect_30_t_50_t, 16);
OFFSET_ASSERT(btl_guiGunSelect_30_t_50_t, unk0, 0);
OFFSET_ASSERT(btl_guiGunSelect_30_t_50_t, unk8, 8);

namespace btl { 
struct guiGunSelect_30_t_58_t
{
    u8 unk0[24];
    btl_guiGunSelect_30_t_58_t_18_t *unk18;
};
}
SIZE_ASSERT(btl_guiGunSelect_30_t_58_t, 32);
OFFSET_ASSERT(btl_guiGunSelect_30_t_58_t, unk0, 0);
OFFSET_ASSERT(btl_guiGunSelect_30_t_58_t, unk18, 24);

namespace btl { 
struct guiGunSelect_30_t_58_t_18_t
{
    u8 unk0[8];
    s64 unk8;
};
}
SIZE_ASSERT(btl_guiGunSelect_30_t_58_t_18_t, 16);
OFFSET_ASSERT(btl_guiGunSelect_30_t_58_t_18_t, unk0, 0);
OFFSET_ASSERT(btl_guiGunSelect_30_t_58_t_18_t, unk8, 8);

namespace btl { 
struct guiGunSelect_30_t_vtbl
{
    void *vf0;
    void(*vf1)(btl_guiGunSelect_30_t *);
};
}
SIZE_ASSERT(btl_guiGunSelect_30_t_vtbl, 16);
OFFSET_ASSERT(btl_guiGunSelect_30_t_vtbl, vf0, 0);
OFFSET_ASSERT(btl_guiGunSelect_30_t_vtbl, vf1, 8);

namespace btl { 
struct guiGunSelect_40_t
{
    btl_guiGunSelect_40_t_0_t *m_pImpl;
};
}
SIZE_ASSERT(btl_guiGunSelect_40_t, 8);
OFFSET_ASSERT(btl_guiGunSelect_40_t, m_pImpl, 0);

namespace btl { 
struct guiGunSelect_40_t_0_t
{
    u8 unk0[8];
    s64 m_pfnUpdate;
};
}
SIZE_ASSERT(btl_guiGunSelect_40_t_0_t, 16);
OFFSET_ASSERT(btl_guiGunSelect_40_t_0_t, unk0, 0);
OFFSET_ASSERT(btl_guiGunSelect_40_t_0_t, m_pfnUpdate, 8);

namespace btl { 
struct guiGunSelect_50_t
{
    u8 unk0[16];
    s64 m_pfnGetLink;
};
}
SIZE_ASSERT(btl_guiGunSelect_50_t, 24);
OFFSET_ASSERT(btl_guiGunSelect_50_t, unk0, 0);
OFFSET_ASSERT(btl_guiGunSelect_50_t, m_pfnGetLink, 16);

namespace btl { 
struct guiGunSelect_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    void(*Initialize)(btl_Package *);
    s64(*Update)(void);
    void(*Update_4)(btl_Package *, f32);
    void(*Render)(btl_Package *);
};
}
SIZE_ASSERT(btl_guiGunSelect_vtbl, 48);
OFFSET_ASSERT(btl_guiGunSelect_vtbl, dtor, 0);
OFFSET_ASSERT(btl_guiGunSelect_vtbl, dtor_del, 8);
OFFSET_ASSERT(btl_guiGunSelect_vtbl, Initialize, 16);
OFFSET_ASSERT(btl_guiGunSelect_vtbl, Update, 24);
OFFSET_ASSERT(btl_guiGunSelect_vtbl, Update_4, 32);
OFFSET_ASSERT(btl_guiGunSelect_vtbl, Render, 40);

struct btlGuiGunSelectActionRef_tag
{
    u8 unk0[24];
    s64 pAction;
};
SIZE_ASSERT(btlGuiGunSelectActionRef_tag, 32);
OFFSET_ASSERT(btlGuiGunSelectActionRef_tag, unk0, 0);
OFFSET_ASSERT(btlGuiGunSelectActionRef_tag, pAction, 24);

struct btlGuiGunSelectHolderA_tag
{
    u8 unk0[112];
    s64 pOwner;
};
SIZE_ASSERT(btlGuiGunSelectHolderA_tag, 120);
OFFSET_ASSERT(btlGuiGunSelectHolderA_tag, unk0, 0);
OFFSET_ASSERT(btlGuiGunSelectHolderA_tag, pOwner, 112);

struct btlGuiGunSelectHolderB_tag
{
    u8 unk0[120];
    s64 pOwner;
};
SIZE_ASSERT(btlGuiGunSelectHolderB_tag, 128);
OFFSET_ASSERT(btlGuiGunSelectHolderB_tag, unk0, 0);
OFFSET_ASSERT(btlGuiGunSelectHolderB_tag, pOwner, 120);

struct btlGuiGunSelectObj_tag
{
    u8 unk0[12];
    u8 active;
    u8 unkd[43];
    s64 pCursor;
    s64 pEffect;
    u8 done;
    u8 unk49[7];
    s64 pList;
    s64 pNode;
    s64 pTail;
    s32 num;
    u8 unk6c[20];
    s16 targetId;
    u8 unk82[2062];
    s32 count;
    u8 unk894[8];
    u8 enabled;
    u8 unk89d[19];
    u8 canSelect;
    u8 canCancel;
    u8 canSwitch;
    u8 unk8b3[5];
};
SIZE_ASSERT(btlGuiGunSelectObj_tag, 2232);
OFFSET_ASSERT(btlGuiGunSelectObj_tag, unk0, 0);
OFFSET_ASSERT(btlGuiGunSelectObj_tag, active, 12);
OFFSET_ASSERT(btlGuiGunSelectObj_tag, unkd, 13);
OFFSET_ASSERT(btlGuiGunSelectObj_tag, pCursor, 56);
OFFSET_ASSERT(btlGuiGunSelectObj_tag, pEffect, 64);
OFFSET_ASSERT(btlGuiGunSelectObj_tag, done, 72);
OFFSET_ASSERT(btlGuiGunSelectObj_tag, unk49, 73);
OFFSET_ASSERT(btlGuiGunSelectObj_tag, pList, 80);
OFFSET_ASSERT(btlGuiGunSelectObj_tag, pNode, 88);
OFFSET_ASSERT(btlGuiGunSelectObj_tag, pTail, 96);
OFFSET_ASSERT(btlGuiGunSelectObj_tag, num, 104);
OFFSET_ASSERT(btlGuiGunSelectObj_tag, unk6c, 108);
OFFSET_ASSERT(btlGuiGunSelectObj_tag, targetId, 128);
OFFSET_ASSERT(btlGuiGunSelectObj_tag, unk82, 130);
OFFSET_ASSERT(btlGuiGunSelectObj_tag, count, 2192);
OFFSET_ASSERT(btlGuiGunSelectObj_tag, unk894, 2196);
OFFSET_ASSERT(btlGuiGunSelectObj_tag, enabled, 2204);
OFFSET_ASSERT(btlGuiGunSelectObj_tag, unk89d, 2205);
OFFSET_ASSERT(btlGuiGunSelectObj_tag, canSelect, 2224);
OFFSET_ASSERT(btlGuiGunSelectObj_tag, canCancel, 2225);
OFFSET_ASSERT(btlGuiGunSelectObj_tag, canSwitch, 2226);
OFFSET_ASSERT(btlGuiGunSelectObj_tag, unk8b3, 2227);

struct btlGuiGunSelectSystem_tag
{
    u8 unk0[2226];
    u8 ready;
    u8 unk8b3[5];
};
SIZE_ASSERT(btlGuiGunSelectSystem_tag, 2232);
OFFSET_ASSERT(btlGuiGunSelectSystem_tag, unk0, 0);
OFFSET_ASSERT(btlGuiGunSelectSystem_tag, ready, 2226);
OFFSET_ASSERT(btlGuiGunSelectSystem_tag, unk8b3, 2227);

struct btlGuiGunSelect_tag
{
    u8 unk0[48];
    s64 pUnit;
    u8 unk38[16];
    u8 observed;
    u8 unk49[2119];
    s32 mode;
    u8 unk894[4];
};
SIZE_ASSERT(btlGuiGunSelect_tag, 2200);
OFFSET_ASSERT(btlGuiGunSelect_tag, unk0, 0);
OFFSET_ASSERT(btlGuiGunSelect_tag, pUnit, 48);
OFFSET_ASSERT(btlGuiGunSelect_tag, unk38, 56);
OFFSET_ASSERT(btlGuiGunSelect_tag, observed, 72);
OFFSET_ASSERT(btlGuiGunSelect_tag, unk49, 73);
OFFSET_ASSERT(btlGuiGunSelect_tag, mode, 2192);
OFFSET_ASSERT(btlGuiGunSelect_tag, unk894, 2196);

struct btlNodeOffset_tag
{
    u8 unk0[2192];
    s32 frame;
    u8 unk894[56];
    f32 offX;
    f32 offY;
    u8 unk8d4[4];
    s32 rotX;
    u8 unk8dc[4];
    f32 scaleX;
    f32 scaleY;
    f32 scaleZ;
    f32 pivotX;
    f32 pivotY;
    u8 unk8f4[4];
    f32 anchorX;
    f32 anchorY;
    u8 unk900[4];
    f32 cornerX;
    f32 cornerY;
    u8 unk90c[12];
    f32 tipX;
    f32 tipY;
    u8 unk920[4];
    f32 baseX;
    f32 baseY;
    u8 unk92c[4];
    f32 endX;
    f32 endY;
    u8 unk938[16];
    s32 rotBits;
    f32 handX;
    f32 handY;
};
SIZE_ASSERT(btlNodeOffset_tag, 2388);
OFFSET_ASSERT(btlNodeOffset_tag, unk0, 0);
OFFSET_ASSERT(btlNodeOffset_tag, frame, 2192);
OFFSET_ASSERT(btlNodeOffset_tag, unk894, 2196);
OFFSET_ASSERT(btlNodeOffset_tag, offX, 2252);
OFFSET_ASSERT(btlNodeOffset_tag, offY, 2256);
OFFSET_ASSERT(btlNodeOffset_tag, unk8d4, 2260);
OFFSET_ASSERT(btlNodeOffset_tag, rotX, 2264);
OFFSET_ASSERT(btlNodeOffset_tag, unk8dc, 2268);
OFFSET_ASSERT(btlNodeOffset_tag, scaleX, 2272);
OFFSET_ASSERT(btlNodeOffset_tag, scaleY, 2276);
OFFSET_ASSERT(btlNodeOffset_tag, scaleZ, 2280);
OFFSET_ASSERT(btlNodeOffset_tag, pivotX, 2284);
OFFSET_ASSERT(btlNodeOffset_tag, pivotY, 2288);
OFFSET_ASSERT(btlNodeOffset_tag, unk8f4, 2292);
OFFSET_ASSERT(btlNodeOffset_tag, anchorX, 2296);
OFFSET_ASSERT(btlNodeOffset_tag, anchorY, 2300);
OFFSET_ASSERT(btlNodeOffset_tag, unk900, 2304);
OFFSET_ASSERT(btlNodeOffset_tag, cornerX, 2308);
OFFSET_ASSERT(btlNodeOffset_tag, cornerY, 2312);
OFFSET_ASSERT(btlNodeOffset_tag, unk90c, 2316);
OFFSET_ASSERT(btlNodeOffset_tag, tipX, 2328);
OFFSET_ASSERT(btlNodeOffset_tag, tipY, 2332);
OFFSET_ASSERT(btlNodeOffset_tag, unk920, 2336);
OFFSET_ASSERT(btlNodeOffset_tag, baseX, 2340);
OFFSET_ASSERT(btlNodeOffset_tag, baseY, 2344);
OFFSET_ASSERT(btlNodeOffset_tag, unk92c, 2348);
OFFSET_ASSERT(btlNodeOffset_tag, endX, 2352);
OFFSET_ASSERT(btlNodeOffset_tag, endY, 2356);
OFFSET_ASSERT(btlNodeOffset_tag, unk938, 2360);
OFFSET_ASSERT(btlNodeOffset_tag, rotBits, 2376);
OFFSET_ASSERT(btlNodeOffset_tag, handX, 2380);
OFFSET_ASSERT(btlNodeOffset_tag, handY, 2384);

struct btlNodeScene_tag
{
    u8 unk0[40];
    s64 pRoot;
};
SIZE_ASSERT(btlNodeScene_tag, 48);
OFFSET_ASSERT(btlNodeScene_tag, unk0, 0);
OFFSET_ASSERT(btlNodeScene_tag, pRoot, 40);

struct btlNodeWave_tag
{
    u8 unk0[2192];
    s32 phase;
};
SIZE_ASSERT(btlNodeWave_tag, 2196);
OFFSET_ASSERT(btlNodeWave_tag, unk0, 0);
OFFSET_ASSERT(btlNodeWave_tag, phase, 2192);

extern "C" {
void btlGuiGunSelectSetPrimaryRef(btlGuiGunSelectHolderA_tag *a0, gfdNode_tag *a1);
void btlGuiGunSelectSetSecondaryRef(btlGuiGunSelectHolderB_tag *a0, gfdNode_tag *a1);
s64 btlUpdateFrontNodes(btlNodeScene_tag *a0, btlNodeOffset_tag *a1);
gfdNode_tag **btlSetPendingNodeMatrices(gfdNode_tag **a0, btlNodeWave_tag *a1);
}
