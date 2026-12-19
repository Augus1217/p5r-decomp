#pragma once

#include "types.h"
#include "forward.h"
#include "lib/pia/transport/ReliableSlidingWindow.h"

namespace nn { namespace pia { namespace mesh { 
/// Size 0x4B0.
class IdentificationInfo
{
public:
    u32 m_applicationId; ///< 0x0
    u8 m_unk4[4]; ///< 0x4
    s32 m_addrFamily; ///< 0x8
    u8 m_unkc[276]; ///< 0xC
    s64 m_name; ///< 0x120
    s64 m_pNameBuf; ///< 0x128
    s64 m_nameCap; ///< 0x130
    s32 m_nameLen; ///< 0x138
    u8 m_unk13c[4]; ///< 0x13C
    s64 m_pVtbl; ///< 0x140
    u8 m_unk148[88]; ///< 0x148
    s64 m_hostName; ///< 0x1A0
    s64 m_pHostNameBuf; ///< 0x1A8
    s64 m_hostNameCap; ///< 0x1B0
    s32 m_hostNameLen; ///< 0x1B8
    u8 m_unk1bc[4]; ///< 0x1BC
    s64 m_pHostNameStr; ///< 0x1C0
    u8 m_unk1c8[88]; ///< 0x1C8
    s64 m_ownerName; ///< 0x220
    s64 m_pOwnerNameBuf; ///< 0x228
    s64 m_ownerNameCap; ///< 0x230
    s32 m_ownerNameLen; ///< 0x238
    u8 m_unk23c[4]; ///< 0x23C
    s64 m_pOwnerNameStr; ///< 0x240
    u8 m_unk248[88]; ///< 0x248
    s64 m_accountName; ///< 0x2A0
    s64 m_pAccountNameBuf; ///< 0x2A8
    s64 m_accountNameCap; ///< 0x2B0
    s32 m_accountNameLen; ///< 0x2B8
    u8 m_unk2bc[4]; ///< 0x2BC
    s64 m_pAccountNameStr; ///< 0x2C0
    u8 m_unk2c8[88]; ///< 0x2C8
    s64 m_iconName; ///< 0x320
    s64 m_pIconNameBuf; ///< 0x328
    s32 m_iconNameCap; ///< 0x330
    u8 m_unk334[12]; ///< 0x334
    s64 m_pIconNameRef; ///< 0x340
    s64 m_iconNameBufA; ///< 0x348
    s64 m_iconNameBufB; ///< 0x350
    s64 m_iconNameBufC; ///< 0x358
    s64 m_iconNameBufD; ///< 0x360
    s64 m_iconNameBufE; ///< 0x368
    s8 m_iconNameNul; ///< 0x370
    u8 m_unk371[7]; ///< 0x371
    s64 m_title; ///< 0x378
    s64 m_pTitleBuf; ///< 0x380
    s32 m_titleCap; ///< 0x388
    u8 m_unk38c[12]; ///< 0x38C
    s64 m_pTitleRef; ///< 0x398
    s64 m_titleBufA; ///< 0x3A0
    s64 m_titleBufB; ///< 0x3A8
    s64 m_titleBufC; ///< 0x3B0
    s64 m_titleBufD; ///< 0x3B8
    s64 m_titleBufE; ///< 0x3C0
    s8 m_titleNul; ///< 0x3C8
    u8 m_unk3c9[7]; ///< 0x3C9
    s64 m_subtitle; ///< 0x3D0
    s64 m_pSubtitleBuf; ///< 0x3D8
    s32 m_subtitleCap; ///< 0x3E0
    u8 m_unk3e4[12]; ///< 0x3E4
    s64 m_pSubtitleRef; ///< 0x3F0
    s64 m_subtitleBufA; ///< 0x3F8
    s64 m_subtitleBufB; ///< 0x400
    s64 m_subtitleBufC; ///< 0x408
    s64 m_subtitleBufD; ///< 0x410
    s64 m_subtitleBufE; ///< 0x418
    s8 m_subtitleNul; ///< 0x420
    u8 m_unk421[7]; ///< 0x421
    s64 m_tag; ///< 0x428
    s64 m_pListBase; ///< 0x430
    s32 m_listCapacity; ///< 0x438
    u8 m_unk43c[12]; ///< 0x43C
    s64 m_pListHead; ///< 0x448
    s64 m_pListNode0; ///< 0x450
    s64 m_pListNode1; ///< 0x458
    s64 m_pListNode2; ///< 0x460
    s64 m_pListNode3; ///< 0x468
    s64 m_pListNode4; ///< 0x470
    u8 m_isListReady; ///< 0x478
    u8 m_unk479[7]; ///< 0x479
    u8 m_type; ///< 0x480
    u8 m_subType; ///< 0x481
    u8 m_region; ///< 0x482
    u8 m_locale; ///< 0x483
    u16 m_level; ///< 0x484
    u8 m_rank; ///< 0x486
    u8 m_unk487[1]; ///< 0x487
    s32 m_id; ///< 0x488
    u8 m_unk48c[4]; ///< 0x48C
    s64 m_createdTime; ///< 0x490
    s64 m_updatedTime; ///< 0x498
    s64 m_expireTime; ///< 0x4A0
    s64 m_serial; ///< 0x4A8

    IdentificationInfo();
};
} } }
SIZE_ASSERT(nn::pia::mesh::IdentificationInfo, 1200);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_applicationId, 0);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_unk4, 4);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_addrFamily, 8);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_unkc, 12);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_name, 288);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_pNameBuf, 296);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_nameCap, 304);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_nameLen, 312);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_unk13c, 316);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_pVtbl, 320);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_unk148, 328);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_hostName, 416);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_pHostNameBuf, 424);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_hostNameCap, 432);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_hostNameLen, 440);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_unk1bc, 444);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_pHostNameStr, 448);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_unk1c8, 456);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_ownerName, 544);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_pOwnerNameBuf, 552);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_ownerNameCap, 560);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_ownerNameLen, 568);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_unk23c, 572);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_pOwnerNameStr, 576);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_unk248, 584);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_accountName, 672);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_pAccountNameBuf, 680);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_accountNameCap, 688);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_accountNameLen, 696);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_unk2bc, 700);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_pAccountNameStr, 704);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_unk2c8, 712);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_iconName, 800);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_pIconNameBuf, 808);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_iconNameCap, 816);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_unk334, 820);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_pIconNameRef, 832);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_iconNameBufA, 840);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_iconNameBufB, 848);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_iconNameBufC, 856);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_iconNameBufD, 864);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_iconNameBufE, 872);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_iconNameNul, 880);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_unk371, 881);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_title, 888);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_pTitleBuf, 896);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_titleCap, 904);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_unk38c, 908);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_pTitleRef, 920);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_titleBufA, 928);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_titleBufB, 936);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_titleBufC, 944);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_titleBufD, 952);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_titleBufE, 960);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_titleNul, 968);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_unk3c9, 969);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_subtitle, 976);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_pSubtitleBuf, 984);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_subtitleCap, 992);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_unk3e4, 996);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_pSubtitleRef, 1008);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_subtitleBufA, 1016);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_subtitleBufB, 1024);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_subtitleBufC, 1032);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_subtitleBufD, 1040);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_subtitleBufE, 1048);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_subtitleNul, 1056);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_unk421, 1057);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_tag, 1064);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_pListBase, 1072);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_listCapacity, 1080);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_unk43c, 1084);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_pListHead, 1096);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_pListNode0, 1104);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_pListNode1, 1112);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_pListNode2, 1120);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_pListNode3, 1128);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_pListNode4, 1136);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_isListReady, 1144);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_unk479, 1145);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_type, 1152);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_subType, 1153);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_region, 1154);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_locale, 1155);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_level, 1156);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_rank, 1158);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_unk487, 1159);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_id, 1160);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_unk48c, 1164);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_createdTime, 1168);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_updatedTime, 1176);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_expireTime, 1184);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfo, m_serial, 1192);

namespace nn { namespace pia { namespace mesh { 
/// Size 0x4E0.
class IdentificationInfoTable
{
public:
    s64 m_pEntries; ///< 0x0
    s32 m_entryCap; ///< 0x8
    u8 m_unkc[276]; ///< 0xC
    s64 m_pRecA; ///< 0x120
    u8 m_unk128[120]; ///< 0x128
    s64 m_pRecB; ///< 0x1A0
    u8 m_unk1a8[120]; ///< 0x1A8
    s64 m_pRecC; ///< 0x220
    u8 m_unk228[120]; ///< 0x228
    s64 m_pRecD; ///< 0x2A0
    u8 m_unk2a8[120]; ///< 0x2A8
    s64 m_pRecE; ///< 0x320
    u8 m_unk328[80]; ///< 0x328
    s64 m_pRecF; ///< 0x378
    u8 m_unk380[80]; ///< 0x380
    s64 m_pRecG; ///< 0x3D0
    u8 m_unk3d8[80]; ///< 0x3D8
    s64 m_pRecH; ///< 0x428
    u8 m_unk430[80]; ///< 0x430
    u8 m_type; ///< 0x480
    u8 m_subType; ///< 0x481
    u8 m_region; ///< 0x482
    u8 m_locale; ///< 0x483
    u8 m_level; ///< 0x484
    u8 m_unk485; ///< 0x485
    u8 m_rank; ///< 0x486
    u8 m_unk487[1]; ///< 0x487
    s32 m_id; ///< 0x488
    u8 m_unk48c[4]; ///< 0x48C
    s64 m_createdTime; ///< 0x490
    s64 m_updatedTime; ///< 0x498
    s64 m_expireTime; ///< 0x4A0
    s64 m_serial; ///< 0x4A8
    s64 m_pListHead; ///< 0x4B0
    s64 m_pRecord; ///< 0x4B8
    s32 m_listCount; ///< 0x4C0
    u8 m_unk4c4[4]; ///< 0x4C4
    s64 m_pFreeHead; ///< 0x4C8
    s64 m_freeCount; ///< 0x4D0
    s32 m_entryCount; ///< 0x4D8
    s32 m_listOffset; ///< 0x4DC

    IdentificationInfoTable();
    u64 ClearIdentificationInfo(nn::pia::mesh::IdentificationInfo *a0);
    ~IdentificationInfoTable();
    void Finalize();
    nn::pia::Result Initialize(u16 a0);
    s64 SetLocalIdentificationInfo(nn::pia::mesh::IdentificationInfo const*a0);
    nn::pia::Result GetLocalIdentificationInfo(nn::pia::mesh::IdentificationInfo *a0);
    s64 ClearLocalIdentificationInfo();
    nn::pia::Result GetIdentificationInfo(u64 a0, nn::pia::mesh::IdentificationInfo *a1);
    nn::pia::Result GetPlayerCount(nn::pia::transport::Station const*a0, u8 *a1);
    nn::pia::Result GetParticipantCount(nn::pia::transport::Station const*a0, u8 *a1);
};
} } }
SIZE_ASSERT(nn::pia::mesh::IdentificationInfoTable, 1248);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_pEntries, 0);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_entryCap, 8);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_unkc, 12);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_pRecA, 288);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_unk128, 296);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_pRecB, 416);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_unk1a8, 424);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_pRecC, 544);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_unk228, 552);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_pRecD, 672);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_unk2a8, 680);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_pRecE, 800);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_unk328, 808);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_pRecF, 888);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_unk380, 896);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_pRecG, 976);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_unk3d8, 984);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_pRecH, 1064);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_unk430, 1072);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_type, 1152);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_subType, 1153);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_region, 1154);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_locale, 1155);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_level, 1156);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_unk485, 1157);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_rank, 1158);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_unk487, 1159);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_id, 1160);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_unk48c, 1164);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_createdTime, 1168);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_updatedTime, 1176);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_expireTime, 1184);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_serial, 1192);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_pListHead, 1200);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_pRecord, 1208);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_listCount, 1216);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_unk4c4, 1220);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_pFreeHead, 1224);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_freeCount, 1232);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_entryCount, 1240);
OFFSET_ASSERT(nn::pia::mesh::IdentificationInfoTable, m_listOffset, 1244);
