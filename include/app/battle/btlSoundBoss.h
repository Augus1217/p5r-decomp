#pragma once

#include "types.h"
#include "forward.h"

struct btlMouthUpdateTargetLink_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlMouthUpdateTargetLink_tag, 16);
OFFSET_ASSERT(btlMouthUpdateTargetLink_tag, unk0, 0);
OFFSET_ASSERT(btlMouthUpdateTargetLink_tag, unk8, 8);

struct btlMouthUpdateTarget_tag
{
    u8 unk0[40];
    btlMouthUpdateTargetLink_tag *unk28;
};
SIZE_ASSERT(btlMouthUpdateTarget_tag, 48);
OFFSET_ASSERT(btlMouthUpdateTarget_tag, unk0, 0);
OFFSET_ASSERT(btlMouthUpdateTarget_tag, unk28, 40);

struct btlMouthUpdate_tag
{
    s64 pVtbl;
    u8 unk8[24];
    btlMouthUpdateTarget_tag *pUnit;
    s16 soundSlot;
    s16 slotId;
    u8 pad_2c[4];
};
SIZE_ASSERT(btlMouthUpdate_tag, 48);
OFFSET_ASSERT(btlMouthUpdate_tag, pVtbl, 0);
OFFSET_ASSERT(btlMouthUpdate_tag, unk8, 8);
OFFSET_ASSERT(btlMouthUpdate_tag, pUnit, 32);
OFFSET_ASSERT(btlMouthUpdate_tag, soundSlot, 40);
OFFSET_ASSERT(btlMouthUpdate_tag, slotId, 42);

#ifdef __cplusplus
struct btlVoiceCue
{
    s64 m_pUnit;
    u8 unk10[24];
    btlVoiceCueParam_tag *unk28;
    virtual ~btlVoiceCue();
};
#else
struct btlVoiceCue
{
    btlVoiceCue_vtbl *__vftable;
    s64 m_pUnit;
    u8 unk10[24];
    btlVoiceCueParam_tag *unk28;
};
#endif
SIZE_ASSERT(btlVoiceCue, 48);
OFFSET_ASSERT(btlVoiceCue, m_pUnit, 8);
OFFSET_ASSERT(btlVoiceCue, unk10, 16);
OFFSET_ASSERT(btlVoiceCue, unk28, 40);

struct btlVoiceCueParam_tag
{
    u8 unk0[8];
    s64 unk8;
};
SIZE_ASSERT(btlVoiceCueParam_tag, 16);
OFFSET_ASSERT(btlVoiceCueParam_tag, unk0, 0);
OFFSET_ASSERT(btlVoiceCueParam_tag, unk8, 8);

struct btlVoiceCue_vtbl
{
    void *vf0;
    void(*vf1)(btlVoiceCue *);
};
SIZE_ASSERT(btlVoiceCue_vtbl, 16);
OFFSET_ASSERT(btlVoiceCue_vtbl, vf0, 0);
OFFSET_ASSERT(btlVoiceCue_vtbl, vf1, 8);

struct btlVoiceEnemyParam_tag
{
    s64 pData;
    u8 unk8[42];
    s16 flags;
    u8 unk34[4];
};
SIZE_ASSERT(btlVoiceEnemyParam_tag, 56);
OFFSET_ASSERT(btlVoiceEnemyParam_tag, pData, 0);
OFFSET_ASSERT(btlVoiceEnemyParam_tag, unk8, 8);
OFFSET_ASSERT(btlVoiceEnemyParam_tag, flags, 50);
OFFSET_ASSERT(btlVoiceEnemyParam_tag, unk34, 52);

struct btlVoiceObject_tag
{
    u8 unk0[24];
    btlVoicePlayTarget_tag *pOwner;
    btlVoiceCue *pCue;
    u8 unk28[2];
    s16 flags;
    u8 pad_2c[4];
};
SIZE_ASSERT(btlVoiceObject_tag, 48);
OFFSET_ASSERT(btlVoiceObject_tag, unk0, 0);
OFFSET_ASSERT(btlVoiceObject_tag, pOwner, 24);
OFFSET_ASSERT(btlVoiceObject_tag, pCue, 32);
OFFSET_ASSERT(btlVoiceObject_tag, unk28, 40);
OFFSET_ASSERT(btlVoiceObject_tag, flags, 42);

struct btlVoicePlayTarget_tag
{
    u8 unk0[8];
    s64 pInfo;
};
SIZE_ASSERT(btlVoicePlayTarget_tag, 16);
OFFSET_ASSERT(btlVoicePlayTarget_tag, unk0, 0);
OFFSET_ASSERT(btlVoicePlayTarget_tag, pInfo, 8);

struct btlVoiceRequest_tag
{
    u8 unk0[32];
    s64 pState;
    s16 index;
    s16 count;
    u8 unk2c[4];
};
SIZE_ASSERT(btlVoiceRequest_tag, 48);
OFFSET_ASSERT(btlVoiceRequest_tag, unk0, 0);
OFFSET_ASSERT(btlVoiceRequest_tag, pState, 32);
OFFSET_ASSERT(btlVoiceRequest_tag, index, 40);
OFFSET_ASSERT(btlVoiceRequest_tag, count, 42);
OFFSET_ASSERT(btlVoiceRequest_tag, unk2c, 44);

#ifdef __cplusplus
namespace gfw { 
struct List_8_t_10_t
{
    gfw_List_8_t_10_t_0_t *m_pOps;
    u8 unk8[40];
    f32 m_Radius;
    u8 pad_34[4];
};
}
#else
struct gfw_List_8_t_10_t
{
    gfw_List_8_t_10_t_0_t *m_pOps;
    u8 unk8[40];
    f32 m_Radius;
    u8 pad_34[4];
};
#endif
SIZE_ASSERT(gfw_List_8_t_10_t, 56);
OFFSET_ASSERT(gfw_List_8_t_10_t, m_pOps, 0);
OFFSET_ASSERT(gfw_List_8_t_10_t, unk8, 8);
OFFSET_ASSERT(gfw_List_8_t_10_t, m_Radius, 48);

#ifdef __cplusplus
namespace gfw { 
struct List_8_t_10_t_0_t
{
    u8 unk0[16];
    s64 m_pfnUpdate;
    s64 unk18;
};
}
#else
struct gfw_List_8_t_10_t_0_t
{
    u8 unk0[16];
    s64 m_pfnUpdate;
    s64 unk18;
};
#endif
SIZE_ASSERT(gfw_List_8_t_10_t_0_t, 32);
OFFSET_ASSERT(gfw_List_8_t_10_t_0_t, unk0, 0);
OFFSET_ASSERT(gfw_List_8_t_10_t_0_t, m_pfnUpdate, 16);
OFFSET_ASSERT(gfw_List_8_t_10_t_0_t, unk18, 24);

#ifdef __cplusplus
namespace gfw { 
struct SmartPointerBase
{
    gfw_SmartPointerBase_0_t *_vptr_;
    gfw_SmartPointerBase *m_pPrev;
    gfw_SmartPointerBase *m_pNext;
};
}
#else
struct gfw_SmartPointerBase
{
    gfw_SmartPointerBase_0_t *_vptr_;
    gfw_SmartPointerBase *m_pPrev;
    gfw_SmartPointerBase *m_pNext;
};
#endif
SIZE_ASSERT(gfw_SmartPointerBase, 24);
OFFSET_ASSERT(gfw_SmartPointerBase, _vptr_, 0);
OFFSET_ASSERT(gfw_SmartPointerBase, m_pPrev, 8);
OFFSET_ASSERT(gfw_SmartPointerBase, m_pNext, 16);

#ifdef __cplusplus
namespace gfw { 
template <class T0>
struct SmartPointer
{
    gfw_SmartPointerBase base;
    gfw_SmartPointer_18_t *m_p;
};
}
#else
struct gfw_SmartPointer
{
    gfw_SmartPointerBase base;
    gfw_SmartPointer_18_t *m_p;
};
#endif
SIZE_ASSERT(gfw_SmartPointer, 32);
OFFSET_ASSERT(gfw_SmartPointer, base, 0);
OFFSET_ASSERT(gfw_SmartPointer, m_p, 24);

#ifdef __cplusplus
namespace gfw { 
struct SmartPointerBase_0_t
{
    u8 unk0[8];
    s64 m_pObject;
};
}
#else
struct gfw_SmartPointerBase_0_t
{
    u8 unk0[8];
    s64 m_pObject;
};
#endif
SIZE_ASSERT(gfw_SmartPointerBase_0_t, 16);
OFFSET_ASSERT(gfw_SmartPointerBase_0_t, unk0, 0);
OFFSET_ASSERT(gfw_SmartPointerBase_0_t, m_pObject, 8);

#ifdef __cplusplus
namespace gfw { 
struct SmartPointer_18_t
{
    s64 m_pUnit;
    u8 unk10[8];
    gfw_SmartPointer_18_t_18_t *m_pLink;
    u8 unk20[8];
    gfw_SmartPointer_18_t_28_t *m_pSource;
    gfw_SmartPointer_18_t_30_t *m_pNode;
    u8 unk38[24];
    gfw_SmartPointer_18_t_50_t *m_pParent;
    gfw_SmartPointer_18_t_58_t *m_pSlot;
    virtual ~SmartPointer_18_t();
};
}
#else
struct gfw_SmartPointer_18_t
{
    gfw_SmartPointer_18_t_vtbl *__vftable;
    s64 m_pUnit;
    u8 unk10[8];
    gfw_SmartPointer_18_t_18_t *m_pLink;
    u8 unk20[8];
    gfw_SmartPointer_18_t_28_t *m_pSource;
    gfw_SmartPointer_18_t_30_t *m_pNode;
    u8 unk38[24];
    gfw_SmartPointer_18_t_50_t *m_pParent;
    gfw_SmartPointer_18_t_58_t *m_pSlot;
};
#endif
SIZE_ASSERT(gfw_SmartPointer_18_t, 96);
OFFSET_ASSERT(gfw_SmartPointer_18_t, m_pUnit, 8);
OFFSET_ASSERT(gfw_SmartPointer_18_t, unk10, 16);
OFFSET_ASSERT(gfw_SmartPointer_18_t, m_pLink, 24);
OFFSET_ASSERT(gfw_SmartPointer_18_t, unk20, 32);
OFFSET_ASSERT(gfw_SmartPointer_18_t, m_pSource, 40);
OFFSET_ASSERT(gfw_SmartPointer_18_t, m_pNode, 48);
OFFSET_ASSERT(gfw_SmartPointer_18_t, unk38, 56);
OFFSET_ASSERT(gfw_SmartPointer_18_t, m_pParent, 80);
OFFSET_ASSERT(gfw_SmartPointer_18_t, m_pSlot, 88);

#ifdef __cplusplus
namespace gfw { 
struct SmartPointer_18_t_18_t
{
    s64 m_pOwner;
    virtual ~SmartPointer_18_t_18_t();
};
}
#else
struct gfw_SmartPointer_18_t_18_t
{
    gfw_SmartPointer_18_t_18_t_vtbl *__vftable;
    s64 m_pOwner;
};
#endif
SIZE_ASSERT(gfw_SmartPointer_18_t_18_t, 16);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t, m_pOwner, 8);

#ifdef __cplusplus
namespace gfw { 
struct SmartPointer_18_t_18_t_vtbl
{
    void *vf0;
    void(*vf1)(gfw_SmartPointer_18_t_18_t *);
    void *vf2;
    void *vf3;
    void *vf4;
    void *vf5;
    void *vf6;
    void *vf7;
    void *vf8;
    void *vf9;
    void *vf10;
    void *vf11;
    void *vf12;
    void *vf13;
    void *vf14;
    void *vf15;
    void *vf16;
    void *vf17;
    void *vf18;
    void *vf19;
    void *vf20;
    void *vf21;
    void *vf22;
    void *vf23;
    void *vf24;
    void *vf25;
    void *vf26;
    void *vf27;
    void *vf28;
    void *vf29;
    void *vf30;
    void *vf31;
    void *vf32;
    void *vf33;
    void *vf34;
    void *vf35;
    void *vf36;
    void *vf37;
    void *vf38;
    void *vf39;
    void *vf40;
    void *vf41;
    void *vf42;
    void *vf43;
    void *vf44;
    void *vf45;
    void *vf46;
    void *vf47;
    void *vf48;
    void *vf49;
    void *vf50;
    void *vf51;
    void *vf52;
    void *vf53;
    void *vf54;
    void *vf55;
    void *vf56;
    void *vf57;
    void *vf58;
    void *vf59;
    void *vf60;
    void *vf61;
    void *vf62;
    void *vf63;
    void *vf64;
    void *vf65;
    void *vf66;
    void *vf67;
    void *vf68;
    void *vf69;
    void *vf70;
    void *vf71;
    void *vf72;
    void *vf73;
    void *vf74;
    void *vf75;
    void *vf76;
    void *vf77;
    void *vf78;
    void *vf79;
    void *vf80;
    void *vf81;
    void *vf82;
    void *vf83;
    void *vf84;
    void *vf85;
    void *vf86;
    void *vf87;
    void *vf88;
    void *vf89;
    void *vf90;
    void *vf91;
    void *vf92;
    void *vf93;
    void *vf94;
    void *vf95;
    void *vf96;
    void *vf97;
    void *vf98;
    void *vf99;
    void *vf100;
    void *vf101;
    void *vf102;
    void *vf103;
    void *vf104;
    void *vf105;
    void *vf106;
    void *vf107;
    void *vf108;
    void *vf109;
    void *vf110;
    void *vf111;
    void *vf112;
    void *vf113;
    void *vf114;
    void *vf115;
    void *vf116;
    void *vf117;
    void *vf118;
    void *vf119;
    void *vf120;
    void *vf121;
    void *vf122;
    void *vf123;
    void *vf124;
    void *vf125;
    void *vf126;
    void *vf127;
    void *vf128;
    void *vf129;
    void *vf130;
    void *vf131;
    void *vf132;
    void *vf133;
    void *vf134;
    void *vf135;
    void *vf136;
    void *vf137;
    void *vf138;
    void *vf139;
    void *vf140;
    void *vf141;
    void *vf142;
    void *vf143;
    void *vf144;
    void *vf145;
    void *vf146;
    void *vf147;
    void *vf148;
    void *vf149;
    void *vf150;
    void *vf151;
    void *vf152;
    void *vf153;
    void *vf154;
    void *vf155;
    void *vf156;
    void *vf157;
    void *vf158;
    void *vf159;
    void *vf160;
    void *vf161;
    void *vf162;
    void *vf163;
    void *vf164;
    void *vf165;
    void *vf166;
    void *vf167;
    void *vf168;
    void *vf169;
    void *vf170;
    void *vf171;
    void *vf172;
    void *vf173;
    void *vf174;
    void *vf175;
    void *vf176;
    void *vf177;
    void *vf178;
    void *vf179;
    void *vf180;
    void *vf181;
    void *vf182;
    void *vf183;
    void *vf184;
    void *vf185;
    void *vf186;
    void *vf187;
    void *vf188;
    void *vf189;
    void *vf190;
    void *vf191;
    void *vf192;
    void *vf193;
    void *vf194;
    void *vf195;
    void *vf196;
    void *vf197;
    void *vf198;
    void *vf199;
    void *vf200;
    void *vf201;
    s64(*vf202)(gfw_SmartPointer_18_t_18_t *);
};
}
#else
struct gfw_SmartPointer_18_t_18_t_vtbl
{
    void *vf0;
    void(*vf1)(gfw_SmartPointer_18_t_18_t *);
    void *vf2;
    void *vf3;
    void *vf4;
    void *vf5;
    void *vf6;
    void *vf7;
    void *vf8;
    void *vf9;
    void *vf10;
    void *vf11;
    void *vf12;
    void *vf13;
    void *vf14;
    void *vf15;
    void *vf16;
    void *vf17;
    void *vf18;
    void *vf19;
    void *vf20;
    void *vf21;
    void *vf22;
    void *vf23;
    void *vf24;
    void *vf25;
    void *vf26;
    void *vf27;
    void *vf28;
    void *vf29;
    void *vf30;
    void *vf31;
    void *vf32;
    void *vf33;
    void *vf34;
    void *vf35;
    void *vf36;
    void *vf37;
    void *vf38;
    void *vf39;
    void *vf40;
    void *vf41;
    void *vf42;
    void *vf43;
    void *vf44;
    void *vf45;
    void *vf46;
    void *vf47;
    void *vf48;
    void *vf49;
    void *vf50;
    void *vf51;
    void *vf52;
    void *vf53;
    void *vf54;
    void *vf55;
    void *vf56;
    void *vf57;
    void *vf58;
    void *vf59;
    void *vf60;
    void *vf61;
    void *vf62;
    void *vf63;
    void *vf64;
    void *vf65;
    void *vf66;
    void *vf67;
    void *vf68;
    void *vf69;
    void *vf70;
    void *vf71;
    void *vf72;
    void *vf73;
    void *vf74;
    void *vf75;
    void *vf76;
    void *vf77;
    void *vf78;
    void *vf79;
    void *vf80;
    void *vf81;
    void *vf82;
    void *vf83;
    void *vf84;
    void *vf85;
    void *vf86;
    void *vf87;
    void *vf88;
    void *vf89;
    void *vf90;
    void *vf91;
    void *vf92;
    void *vf93;
    void *vf94;
    void *vf95;
    void *vf96;
    void *vf97;
    void *vf98;
    void *vf99;
    void *vf100;
    void *vf101;
    void *vf102;
    void *vf103;
    void *vf104;
    void *vf105;
    void *vf106;
    void *vf107;
    void *vf108;
    void *vf109;
    void *vf110;
    void *vf111;
    void *vf112;
    void *vf113;
    void *vf114;
    void *vf115;
    void *vf116;
    void *vf117;
    void *vf118;
    void *vf119;
    void *vf120;
    void *vf121;
    void *vf122;
    void *vf123;
    void *vf124;
    void *vf125;
    void *vf126;
    void *vf127;
    void *vf128;
    void *vf129;
    void *vf130;
    void *vf131;
    void *vf132;
    void *vf133;
    void *vf134;
    void *vf135;
    void *vf136;
    void *vf137;
    void *vf138;
    void *vf139;
    void *vf140;
    void *vf141;
    void *vf142;
    void *vf143;
    void *vf144;
    void *vf145;
    void *vf146;
    void *vf147;
    void *vf148;
    void *vf149;
    void *vf150;
    void *vf151;
    void *vf152;
    void *vf153;
    void *vf154;
    void *vf155;
    void *vf156;
    void *vf157;
    void *vf158;
    void *vf159;
    void *vf160;
    void *vf161;
    void *vf162;
    void *vf163;
    void *vf164;
    void *vf165;
    void *vf166;
    void *vf167;
    void *vf168;
    void *vf169;
    void *vf170;
    void *vf171;
    void *vf172;
    void *vf173;
    void *vf174;
    void *vf175;
    void *vf176;
    void *vf177;
    void *vf178;
    void *vf179;
    void *vf180;
    void *vf181;
    void *vf182;
    void *vf183;
    void *vf184;
    void *vf185;
    void *vf186;
    void *vf187;
    void *vf188;
    void *vf189;
    void *vf190;
    void *vf191;
    void *vf192;
    void *vf193;
    void *vf194;
    void *vf195;
    void *vf196;
    void *vf197;
    void *vf198;
    void *vf199;
    void *vf200;
    void *vf201;
    s64(*vf202)(gfw_SmartPointer_18_t_18_t *);
};
#endif
SIZE_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, 1624);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf0, 0);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf1, 8);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf2, 16);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf3, 24);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf4, 32);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf5, 40);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf6, 48);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf7, 56);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf8, 64);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf9, 72);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf10, 80);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf11, 88);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf12, 96);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf13, 104);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf14, 112);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf15, 120);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf16, 128);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf17, 136);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf18, 144);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf19, 152);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf20, 160);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf21, 168);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf22, 176);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf23, 184);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf24, 192);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf25, 200);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf26, 208);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf27, 216);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf28, 224);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf29, 232);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf30, 240);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf31, 248);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf32, 256);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf33, 264);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf34, 272);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf35, 280);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf36, 288);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf37, 296);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf38, 304);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf39, 312);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf40, 320);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf41, 328);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf42, 336);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf43, 344);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf44, 352);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf45, 360);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf46, 368);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf47, 376);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf48, 384);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf49, 392);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf50, 400);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf51, 408);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf52, 416);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf53, 424);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf54, 432);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf55, 440);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf56, 448);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf57, 456);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf58, 464);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf59, 472);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf60, 480);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf61, 488);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf62, 496);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf63, 504);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf64, 512);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf65, 520);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf66, 528);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf67, 536);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf68, 544);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf69, 552);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf70, 560);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf71, 568);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf72, 576);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf73, 584);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf74, 592);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf75, 600);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf76, 608);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf77, 616);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf78, 624);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf79, 632);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf80, 640);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf81, 648);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf82, 656);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf83, 664);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf84, 672);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf85, 680);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf86, 688);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf87, 696);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf88, 704);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf89, 712);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf90, 720);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf91, 728);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf92, 736);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf93, 744);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf94, 752);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf95, 760);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf96, 768);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf97, 776);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf98, 784);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf99, 792);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf100, 800);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf101, 808);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf102, 816);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf103, 824);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf104, 832);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf105, 840);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf106, 848);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf107, 856);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf108, 864);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf109, 872);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf110, 880);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf111, 888);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf112, 896);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf113, 904);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf114, 912);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf115, 920);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf116, 928);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf117, 936);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf118, 944);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf119, 952);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf120, 960);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf121, 968);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf122, 976);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf123, 984);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf124, 992);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf125, 1000);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf126, 1008);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf127, 1016);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf128, 1024);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf129, 1032);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf130, 1040);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf131, 1048);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf132, 1056);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf133, 1064);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf134, 1072);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf135, 1080);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf136, 1088);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf137, 1096);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf138, 1104);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf139, 1112);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf140, 1120);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf141, 1128);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf142, 1136);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf143, 1144);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf144, 1152);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf145, 1160);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf146, 1168);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf147, 1176);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf148, 1184);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf149, 1192);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf150, 1200);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf151, 1208);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf152, 1216);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf153, 1224);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf154, 1232);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf155, 1240);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf156, 1248);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf157, 1256);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf158, 1264);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf159, 1272);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf160, 1280);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf161, 1288);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf162, 1296);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf163, 1304);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf164, 1312);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf165, 1320);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf166, 1328);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf167, 1336);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf168, 1344);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf169, 1352);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf170, 1360);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf171, 1368);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf172, 1376);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf173, 1384);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf174, 1392);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf175, 1400);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf176, 1408);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf177, 1416);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf178, 1424);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf179, 1432);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf180, 1440);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf181, 1448);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf182, 1456);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf183, 1464);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf184, 1472);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf185, 1480);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf186, 1488);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf187, 1496);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf188, 1504);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf189, 1512);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf190, 1520);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf191, 1528);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf192, 1536);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf193, 1544);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf194, 1552);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf195, 1560);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf196, 1568);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf197, 1576);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf198, 1584);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf199, 1592);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf200, 1600);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf201, 1608);
OFFSET_ASSERT(gfw_SmartPointer_18_t_18_t_vtbl, vf202, 1616);

#ifdef __cplusplus
namespace gfw { 
struct SmartPointer_18_t_28_t
{
    u8 unk0[8];
    s64 m_pRef;
};
}
#else
struct gfw_SmartPointer_18_t_28_t
{
    u8 unk0[8];
    s64 m_pRef;
};
#endif
SIZE_ASSERT(gfw_SmartPointer_18_t_28_t, 16);
OFFSET_ASSERT(gfw_SmartPointer_18_t_28_t, unk0, 0);
OFFSET_ASSERT(gfw_SmartPointer_18_t_28_t, m_pRef, 8);

#ifdef __cplusplus
namespace gfw { 
struct SmartPointer_18_t_30_t
{
    s64 m_pUnit;
    u8 unk10[24];
    gfw_SmartPointer_18_t_30_t_28_t *m_pLink;
    virtual ~SmartPointer_18_t_30_t();
};
}
#else
struct gfw_SmartPointer_18_t_30_t
{
    gfw_SmartPointer_18_t_30_t_vtbl *__vftable;
    s64 m_pUnit;
    u8 unk10[24];
    gfw_SmartPointer_18_t_30_t_28_t *m_pLink;
};
#endif
SIZE_ASSERT(gfw_SmartPointer_18_t_30_t, 48);
OFFSET_ASSERT(gfw_SmartPointer_18_t_30_t, m_pUnit, 8);
OFFSET_ASSERT(gfw_SmartPointer_18_t_30_t, unk10, 16);
OFFSET_ASSERT(gfw_SmartPointer_18_t_30_t, m_pLink, 40);

#ifdef __cplusplus
namespace gfw { 
struct SmartPointer_18_t_30_t_28_t
{
    u8 unk0[8];
    s64 m_pRef;
};
}
#else
struct gfw_SmartPointer_18_t_30_t_28_t
{
    u8 unk0[8];
    s64 m_pRef;
};
#endif
SIZE_ASSERT(gfw_SmartPointer_18_t_30_t_28_t, 16);
OFFSET_ASSERT(gfw_SmartPointer_18_t_30_t_28_t, unk0, 0);
OFFSET_ASSERT(gfw_SmartPointer_18_t_30_t_28_t, m_pRef, 8);

#ifdef __cplusplus
namespace gfw { 
struct SmartPointer_18_t_30_t_vtbl
{
    void *vf0;
    void(*vf1)(gfw_SmartPointer_18_t_30_t *);
    void *vf2;
    void *vf3;
    s64(*vf4)(gfw_SmartPointer_18_t_30_t *);
};
}
#else
struct gfw_SmartPointer_18_t_30_t_vtbl
{
    void *vf0;
    void(*vf1)(gfw_SmartPointer_18_t_30_t *);
    void *vf2;
    void *vf3;
    s64(*vf4)(gfw_SmartPointer_18_t_30_t *);
};
#endif
SIZE_ASSERT(gfw_SmartPointer_18_t_30_t_vtbl, 40);
OFFSET_ASSERT(gfw_SmartPointer_18_t_30_t_vtbl, vf0, 0);
OFFSET_ASSERT(gfw_SmartPointer_18_t_30_t_vtbl, vf1, 8);
OFFSET_ASSERT(gfw_SmartPointer_18_t_30_t_vtbl, vf2, 16);
OFFSET_ASSERT(gfw_SmartPointer_18_t_30_t_vtbl, vf3, 24);
OFFSET_ASSERT(gfw_SmartPointer_18_t_30_t_vtbl, vf4, 32);

#ifdef __cplusplus
namespace gfw { 
struct SmartPointer_18_t_50_t
{
    s64 m_pRef;
    virtual ~SmartPointer_18_t_50_t();
};
}
#else
struct gfw_SmartPointer_18_t_50_t
{
    gfw_SmartPointer_18_t_50_t_vtbl *__vftable;
    s64 m_pRef;
};
#endif
SIZE_ASSERT(gfw_SmartPointer_18_t_50_t, 16);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t, m_pRef, 8);

#ifdef __cplusplus
namespace gfw { 
struct SmartPointer_18_t_50_t_vtbl
{
    void *vf0;
    void(*vf1)(gfw_SmartPointer_18_t_50_t *);
    void *vf2;
    void *vf3;
    void *vf4;
    void *vf5;
    void *vf6;
    void *vf7;
    void *vf8;
    void *vf9;
    void *vf10;
    void *vf11;
    void(*vf12)(gfw_SmartPointer_18_t_50_t *, gfw_List_8_t_10_t **, s64, s64, s64);
    void *vf13;
    void *vf14;
    void *vf15;
    void *vf16;
    void *vf17;
    void *vf18;
    void *vf19;
    void *vf20;
    void *vf21;
    void *vf22;
    void(*vf23)(gfw_SmartPointer_18_t_50_t *, s64, u64, long double, long double, long double);
    void *vf24;
    void(*vf25)(gfw_SmartPointer_18_t_50_t *, u64, u64, long double, long double, long double);
    void *vf26;
    void *vf27;
    void *vf28;
    void *vf29;
    void *vf30;
    void *vf31;
    void *vf32;
    void *vf33;
    void *vf34;
    void *vf35;
    void *vf36;
    void *vf37;
    void *vf38;
    void *vf39;
    void *vf40;
    void *vf41;
    void *vf42;
    void *vf43;
    void *vf44;
    void(*vf45)(gfw_SmartPointer_18_t_50_t *, gfw_SmartPointer *, s64, long double, long double, long double);
    f32(*vf46)(gfw_SmartPointer_18_t_50_t *);
    void *vf47;
    void *vf48;
    void *vf49;
    void *vf50;
    void *vf51;
    void *vf52;
    void *vf53;
    void *vf54;
    void *vf55;
    void *vf56;
    void *vf57;
    void *vf58;
    void *vf59;
    void *vf60;
    void *vf61;
    void *vf62;
    void *vf63;
    void *vf64;
    void *vf65;
    void *vf66;
    void *vf67;
    void *vf68;
    void *vf69;
    void *vf70;
    void *vf71;
    void *vf72;
    void *vf73;
    void *vf74;
    void *vf75;
    void *vf76;
    void *vf77;
    void *vf78;
    void *vf79;
    void *vf80;
    void *vf81;
    void *vf82;
    void *vf83;
    void *vf84;
    void *vf85;
    void *vf86;
    void *vf87;
    void *vf88;
    void *vf89;
    void *vf90;
    void *vf91;
    void *vf92;
    void *vf93;
    void *vf94;
    void *vf95;
    void *vf96;
    void *vf97;
    void *vf98;
    void *vf99;
    void *vf100;
    void *vf101;
    void *vf102;
    void *vf103;
    void *vf104;
    void *vf105;
    void *vf106;
    void *vf107;
    void *vf108;
    void *vf109;
    void *vf110;
    void *vf111;
    void *vf112;
    void *vf113;
    void *vf114;
    void *vf115;
    void *vf116;
    void *vf117;
    void *vf118;
    void *vf119;
    void *vf120;
    void *vf121;
    void *vf122;
    void *vf123;
    void *vf124;
    void *vf125;
    void *vf126;
    void *vf127;
    void *vf128;
    void *vf129;
    void *vf130;
    void *vf131;
    void *vf132;
    void *vf133;
    void *vf134;
    void *vf135;
    void *vf136;
    void *vf137;
    void *vf138;
    void *vf139;
    void *vf140;
    void *vf141;
    void *vf142;
    void *vf143;
    void *vf144;
    void *vf145;
    void *vf146;
    void *vf147;
    void *vf148;
    void *vf149;
    void *vf150;
    void *vf151;
    void *vf152;
    void *vf153;
    void *vf154;
    void *vf155;
    void *vf156;
    void *vf157;
    void *vf158;
    void *vf159;
    void *vf160;
    void *vf161;
    void *vf162;
    void *vf163;
    void *vf164;
    void *vf165;
    void *vf166;
    void *vf167;
    void *vf168;
    void *vf169;
    void *vf170;
    void *vf171;
    void *vf172;
    void *vf173;
    void *vf174;
    void *vf175;
    void *vf176;
    void *vf177;
    void *vf178;
    void *vf179;
    void *vf180;
    void *vf181;
    void *vf182;
    void *vf183;
    void *vf184;
    void(*vf185)(gfw_SmartPointer_18_t_50_t *);
};
}
#else
struct gfw_SmartPointer_18_t_50_t_vtbl
{
    void *vf0;
    void(*vf1)(gfw_SmartPointer_18_t_50_t *);
    void *vf2;
    void *vf3;
    void *vf4;
    void *vf5;
    void *vf6;
    void *vf7;
    void *vf8;
    void *vf9;
    void *vf10;
    void *vf11;
    void(*vf12)(gfw_SmartPointer_18_t_50_t *, gfw_List_8_t_10_t **, s64, s64, s64);
    void *vf13;
    void *vf14;
    void *vf15;
    void *vf16;
    void *vf17;
    void *vf18;
    void *vf19;
    void *vf20;
    void *vf21;
    void *vf22;
    void(*vf23)(gfw_SmartPointer_18_t_50_t *, s64, u64, long double, long double, long double);
    void *vf24;
    void(*vf25)(gfw_SmartPointer_18_t_50_t *, u64, u64, long double, long double, long double);
    void *vf26;
    void *vf27;
    void *vf28;
    void *vf29;
    void *vf30;
    void *vf31;
    void *vf32;
    void *vf33;
    void *vf34;
    void *vf35;
    void *vf36;
    void *vf37;
    void *vf38;
    void *vf39;
    void *vf40;
    void *vf41;
    void *vf42;
    void *vf43;
    void *vf44;
    void(*vf45)(gfw_SmartPointer_18_t_50_t *, gfw_SmartPointer *, s64, long double, long double, long double);
    f32(*vf46)(gfw_SmartPointer_18_t_50_t *);
    void *vf47;
    void *vf48;
    void *vf49;
    void *vf50;
    void *vf51;
    void *vf52;
    void *vf53;
    void *vf54;
    void *vf55;
    void *vf56;
    void *vf57;
    void *vf58;
    void *vf59;
    void *vf60;
    void *vf61;
    void *vf62;
    void *vf63;
    void *vf64;
    void *vf65;
    void *vf66;
    void *vf67;
    void *vf68;
    void *vf69;
    void *vf70;
    void *vf71;
    void *vf72;
    void *vf73;
    void *vf74;
    void *vf75;
    void *vf76;
    void *vf77;
    void *vf78;
    void *vf79;
    void *vf80;
    void *vf81;
    void *vf82;
    void *vf83;
    void *vf84;
    void *vf85;
    void *vf86;
    void *vf87;
    void *vf88;
    void *vf89;
    void *vf90;
    void *vf91;
    void *vf92;
    void *vf93;
    void *vf94;
    void *vf95;
    void *vf96;
    void *vf97;
    void *vf98;
    void *vf99;
    void *vf100;
    void *vf101;
    void *vf102;
    void *vf103;
    void *vf104;
    void *vf105;
    void *vf106;
    void *vf107;
    void *vf108;
    void *vf109;
    void *vf110;
    void *vf111;
    void *vf112;
    void *vf113;
    void *vf114;
    void *vf115;
    void *vf116;
    void *vf117;
    void *vf118;
    void *vf119;
    void *vf120;
    void *vf121;
    void *vf122;
    void *vf123;
    void *vf124;
    void *vf125;
    void *vf126;
    void *vf127;
    void *vf128;
    void *vf129;
    void *vf130;
    void *vf131;
    void *vf132;
    void *vf133;
    void *vf134;
    void *vf135;
    void *vf136;
    void *vf137;
    void *vf138;
    void *vf139;
    void *vf140;
    void *vf141;
    void *vf142;
    void *vf143;
    void *vf144;
    void *vf145;
    void *vf146;
    void *vf147;
    void *vf148;
    void *vf149;
    void *vf150;
    void *vf151;
    void *vf152;
    void *vf153;
    void *vf154;
    void *vf155;
    void *vf156;
    void *vf157;
    void *vf158;
    void *vf159;
    void *vf160;
    void *vf161;
    void *vf162;
    void *vf163;
    void *vf164;
    void *vf165;
    void *vf166;
    void *vf167;
    void *vf168;
    void *vf169;
    void *vf170;
    void *vf171;
    void *vf172;
    void *vf173;
    void *vf174;
    void *vf175;
    void *vf176;
    void *vf177;
    void *vf178;
    void *vf179;
    void *vf180;
    void *vf181;
    void *vf182;
    void *vf183;
    void *vf184;
    void(*vf185)(gfw_SmartPointer_18_t_50_t *);
};
#endif
SIZE_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, 1488);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf0, 0);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf1, 8);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf2, 16);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf3, 24);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf4, 32);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf5, 40);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf6, 48);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf7, 56);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf8, 64);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf9, 72);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf10, 80);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf11, 88);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf12, 96);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf13, 104);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf14, 112);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf15, 120);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf16, 128);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf17, 136);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf18, 144);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf19, 152);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf20, 160);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf21, 168);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf22, 176);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf23, 184);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf24, 192);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf25, 200);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf26, 208);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf27, 216);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf28, 224);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf29, 232);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf30, 240);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf31, 248);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf32, 256);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf33, 264);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf34, 272);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf35, 280);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf36, 288);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf37, 296);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf38, 304);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf39, 312);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf40, 320);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf41, 328);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf42, 336);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf43, 344);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf44, 352);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf45, 360);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf46, 368);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf47, 376);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf48, 384);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf49, 392);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf50, 400);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf51, 408);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf52, 416);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf53, 424);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf54, 432);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf55, 440);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf56, 448);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf57, 456);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf58, 464);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf59, 472);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf60, 480);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf61, 488);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf62, 496);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf63, 504);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf64, 512);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf65, 520);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf66, 528);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf67, 536);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf68, 544);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf69, 552);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf70, 560);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf71, 568);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf72, 576);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf73, 584);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf74, 592);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf75, 600);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf76, 608);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf77, 616);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf78, 624);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf79, 632);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf80, 640);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf81, 648);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf82, 656);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf83, 664);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf84, 672);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf85, 680);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf86, 688);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf87, 696);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf88, 704);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf89, 712);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf90, 720);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf91, 728);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf92, 736);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf93, 744);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf94, 752);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf95, 760);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf96, 768);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf97, 776);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf98, 784);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf99, 792);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf100, 800);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf101, 808);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf102, 816);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf103, 824);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf104, 832);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf105, 840);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf106, 848);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf107, 856);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf108, 864);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf109, 872);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf110, 880);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf111, 888);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf112, 896);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf113, 904);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf114, 912);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf115, 920);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf116, 928);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf117, 936);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf118, 944);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf119, 952);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf120, 960);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf121, 968);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf122, 976);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf123, 984);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf124, 992);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf125, 1000);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf126, 1008);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf127, 1016);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf128, 1024);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf129, 1032);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf130, 1040);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf131, 1048);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf132, 1056);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf133, 1064);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf134, 1072);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf135, 1080);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf136, 1088);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf137, 1096);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf138, 1104);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf139, 1112);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf140, 1120);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf141, 1128);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf142, 1136);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf143, 1144);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf144, 1152);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf145, 1160);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf146, 1168);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf147, 1176);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf148, 1184);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf149, 1192);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf150, 1200);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf151, 1208);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf152, 1216);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf153, 1224);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf154, 1232);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf155, 1240);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf156, 1248);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf157, 1256);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf158, 1264);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf159, 1272);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf160, 1280);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf161, 1288);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf162, 1296);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf163, 1304);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf164, 1312);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf165, 1320);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf166, 1328);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf167, 1336);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf168, 1344);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf169, 1352);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf170, 1360);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf171, 1368);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf172, 1376);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf173, 1384);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf174, 1392);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf175, 1400);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf176, 1408);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf177, 1416);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf178, 1424);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf179, 1432);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf180, 1440);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf181, 1448);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf182, 1456);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf183, 1464);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf184, 1472);
OFFSET_ASSERT(gfw_SmartPointer_18_t_50_t_vtbl, vf185, 1480);

#ifdef __cplusplus
namespace gfw { 
struct SmartPointer_18_t_58_t
{
    u8 unk0[104];
    gfw_SmartPointer_18_t_58_t_68_t *unk68;
};
}
#else
struct gfw_SmartPointer_18_t_58_t
{
    u8 unk0[104];
    gfw_SmartPointer_18_t_58_t_68_t *unk68;
};
#endif
SIZE_ASSERT(gfw_SmartPointer_18_t_58_t, 112);
OFFSET_ASSERT(gfw_SmartPointer_18_t_58_t, unk0, 0);
OFFSET_ASSERT(gfw_SmartPointer_18_t_58_t, unk68, 104);

#ifdef __cplusplus
namespace gfw { 
struct SmartPointer_18_t_58_t_68_t
{
    u8 unk0[272];
    gfw_SmartPointer_18_t_58_t_68_t_110_t *unk110;
};
}
#else
struct gfw_SmartPointer_18_t_58_t_68_t
{
    u8 unk0[272];
    gfw_SmartPointer_18_t_58_t_68_t_110_t *unk110;
};
#endif
SIZE_ASSERT(gfw_SmartPointer_18_t_58_t_68_t, 280);
OFFSET_ASSERT(gfw_SmartPointer_18_t_58_t_68_t, unk0, 0);
OFFSET_ASSERT(gfw_SmartPointer_18_t_58_t_68_t, unk110, 272);

#ifdef __cplusplus
namespace gfw { 
struct SmartPointer_18_t_58_t_68_t_110_t
{
    u8 unk0[32];
    gfw_SmartPointer_18_t_58_t_68_t_110_t_20_t *unk20;
};
}
#else
struct gfw_SmartPointer_18_t_58_t_68_t_110_t
{
    u8 unk0[32];
    gfw_SmartPointer_18_t_58_t_68_t_110_t_20_t *unk20;
};
#endif
SIZE_ASSERT(gfw_SmartPointer_18_t_58_t_68_t_110_t, 40);
OFFSET_ASSERT(gfw_SmartPointer_18_t_58_t_68_t_110_t, unk0, 0);
OFFSET_ASSERT(gfw_SmartPointer_18_t_58_t_68_t_110_t, unk20, 32);

#ifdef __cplusplus
namespace gfw { 
struct SmartPointer_18_t_58_t_68_t_110_t_20_t
{
    u8 unk0[8];
    s64 unk8;
};
}
#else
struct gfw_SmartPointer_18_t_58_t_68_t_110_t_20_t
{
    u8 unk0[8];
    s64 unk8;
};
#endif
SIZE_ASSERT(gfw_SmartPointer_18_t_58_t_68_t_110_t_20_t, 16);
OFFSET_ASSERT(gfw_SmartPointer_18_t_58_t_68_t_110_t_20_t, unk0, 0);
OFFSET_ASSERT(gfw_SmartPointer_18_t_58_t_68_t_110_t_20_t, unk8, 8);

#ifdef __cplusplus
namespace gfw { 
struct SmartPointer_18_t_vtbl
{
    void *vf0;
    void(*vf1)(gfw_SmartPointer_18_t *);
    s64(*vf2)(gfw_SmartPointer_18_t *);
    void(*vf3)(gfw_SmartPointer_18_t *);
    s64(*vf4)(gfw_SmartPointer_18_t *);
    void *vf5;
    s64(*vf6)(gfw_SmartPointer_18_t *);
    void(*vf7)(gfw_SmartPointer_18_t *, btl_Package *);
    s64(*vf8)(gfw_SmartPointer_18_t *, long double);
    void *vf9;
    void *vf10;
    s64(*vf11)(gfw_SmartPointer_18_t *, s64);
    s64(*vf12)(gfw_SmartPointer_18_t *);
    void *vf13;
    void *vf14;
    s64(*vf15)(gfw_SmartPointer_18_t *);
    s64(*vf16)(gfw_SmartPointer_18_t *);
    void *vf17;
    void *vf18;
    void(*vf19)(gfw_SmartPointer_18_t *, void *);
    void *vf20;
    void *vf21;
    void *vf22;
    void(*vf23)(gfw_SmartPointer_18_t *, s64, btl_Action *);
    void(*vf24)(gfw_SmartPointer_18_t *, s64, btl_Action *);
    void(*vf25)(gfw_SmartPointer_18_t *);
    void(*vf26)(gfw_SmartPointer_18_t *, btl_Package *);
    s64(*vf27)(gfw_SmartPointer_18_t *);
    void *vf28;
    void *vf29;
    void *vf30;
    void(*vf31)(gfw_SmartPointer_18_t *, btl_Package *, s64);
    s64(*vf32)(gfw_SmartPointer_18_t *, btl_Package *);
    void *vf33;
    void(*vf34)(gfw_SmartPointer_18_t *);
    void(*vf35)(gfw_SmartPointer_18_t *, void *);
    void *vf36;
    void(*vf37)(gfw_SmartPointer_18_t *, s64);
    void *vf38;
    void *vf39;
    void *vf40;
    void *vf41;
    void *vf42;
    void(*vf43)(gfw_SmartPointer_18_t *, long double);
    void *vf44;
    void(*vf45)(gfw_SmartPointer_18_t *, s64 *, s64, f32, f32, f32);
    s64(*vf46)(gfw_SmartPointer_18_t *, gfw_SmartPointer *, const char **, btl_Package *, const char **, u64);
    void *vf47;
    s64(*vf48)(gfw_SmartPointer_18_t *);
    s64(*vf49)(gfw_SmartPointer_18_t *, s64, gfw_SmartPointerBase_0_t **, u64);
    s64(*vf50)(gfw_SmartPointer_18_t *, btl_Package *, const char **, u64);
    void(*vf51)(gfw_SmartPointer_18_t *, btl_Package *, const char **, u64);
    void *vf52;
    void(*vf53)(gfw_SmartPointer_18_t *, btlPersonaCutinParam_tag *);
    void *vf54;
    void *vf55;
    void *vf56;
    s64(*vf57)(gfw_SmartPointer_18_t *, btl_Package *, const char **, u64);
    void *vf58;
    void(*vf59)(gfw_SmartPointer_18_t *, btl_Package *);
    s64(*vf60)(gfw_SmartPointer_18_t *, s64, u64);
    void *vf61;
    void *vf62;
    void(*vf63)(gfw_SmartPointer_18_t *, btl_Package *);
    void *vf64;
    s64(*vf65)(gfw_SmartPointer_18_t *, u64 *);
    void *vf66;
    s64(*vf67)(gfw_SmartPointer_18_t *, void *);
    void(*vf68)(gfw_SmartPointer_18_t *, s64, u64, long double, long double);
    void *vf69;
    void *vf70;
    void *vf71;
    void *vf72;
    void *vf73;
    void *vf74;
    void *vf75;
    void(*vf76)(gfw_SmartPointer_18_t *, btl_Package *, u64);
    void(*vf77)(gfw_SmartPointer_18_t *, s64, f32, long double);
    void *vf78;
    void(*vf79)(gfw_SmartPointer_18_t *, btl_Package *);
    s64(*vf80)(gfw_SmartPointer_18_t *);
    void *vf81;
    void *vf82;
    void *vf83;
    void *vf84;
    void *vf85;
    void *vf86;
    void *vf87;
    void *vf88;
    void *vf89;
    void *vf90;
    void *vf91;
    void *vf92;
    void *vf93;
    void *vf94;
    void *vf95;
    void *vf96;
    void *vf97;
    void *vf98;
    void *vf99;
    void *vf100;
    void *vf101;
    void *vf102;
    void *vf103;
    void *vf104;
    void(*vf105)(gfw_SmartPointer_18_t *, btl_Package *);
    void *vf106;
    void *vf107;
    void(*vf108)(gfw_SmartPointer_18_t *, s64, f32, f32, f32);
    void *vf109;
    void *vf110;
    void *vf111;
    void *vf112;
    void *vf113;
    void *vf114;
    void *vf115;
    void *vf116;
    void *vf117;
    void *vf118;
    void *vf119;
    void *vf120;
    s64(*vf121)(gfw_SmartPointer_18_t *);
    void *vf122;
    void *vf123;
    void *vf124;
    void *vf125;
    void *vf126;
    void *vf127;
    void *vf128;
    void *vf129;
    void *vf130;
    void *vf131;
    void *vf132;
    void *vf133;
    void *vf134;
    void *vf135;
    void *vf136;
    void *vf137;
    void(*vf138)(gfw_SmartPointer_18_t *, u64, s64, u64, btl_event_CutsceneParameter *, s64, s64, f32, f32, long double);
    void *vf139;
    void *vf140;
    void *vf141;
    void *vf142;
    void *vf143;
    void *vf144;
    void *vf145;
    void *vf146;
    void *vf147;
    void *vf148;
    void *vf149;
    void *vf150;
    void *vf151;
    void *vf152;
    void *vf153;
    void *vf154;
    void *vf155;
    void *vf156;
    void *vf157;
    void *vf158;
    void *vf159;
    void *vf160;
    void *vf161;
    void *vf162;
    void *vf163;
    void *vf164;
    void *vf165;
    void *vf166;
    void *vf167;
    void *vf168;
    void *vf169;
    void *vf170;
    void *vf171;
    void *vf172;
    void *vf173;
    void *vf174;
    void *vf175;
    void *vf176;
    void *vf177;
    void *vf178;
    void *vf179;
    void *vf180;
    void *vf181;
    void *vf182;
    void *vf183;
    void *vf184;
    void(*vf185)(gfw_SmartPointer_18_t *);
    void *vf186;
    void *vf187;
    void *vf188;
    void *vf189;
    void *vf190;
    void *vf191;
    void *vf192;
    void *vf193;
    void *vf194;
    void *vf195;
    f32(*vf196)(gfw_SmartPointer_18_t *);
    void *vf197;
    void *vf198;
    void *vf199;
    void *vf200;
    void *vf201;
    void *vf202;
    void *vf203;
    void *vf204;
    void *vf205;
    void *vf206;
    void *vf207;
    void *vf208;
    void *vf209;
    void *vf210;
    void(*vf211)(gfw_SmartPointer_18_t *, s64);
};
}
#else
struct gfw_SmartPointer_18_t_vtbl
{
    void *vf0;
    void(*vf1)(gfw_SmartPointer_18_t *);
    s64(*vf2)(gfw_SmartPointer_18_t *);
    void(*vf3)(gfw_SmartPointer_18_t *);
    s64(*vf4)(gfw_SmartPointer_18_t *);
    void *vf5;
    s64(*vf6)(gfw_SmartPointer_18_t *);
    void(*vf7)(gfw_SmartPointer_18_t *, btl_Package *);
    s64(*vf8)(gfw_SmartPointer_18_t *, long double);
    void *vf9;
    void *vf10;
    s64(*vf11)(gfw_SmartPointer_18_t *, s64);
    s64(*vf12)(gfw_SmartPointer_18_t *);
    void *vf13;
    void *vf14;
    s64(*vf15)(gfw_SmartPointer_18_t *);
    s64(*vf16)(gfw_SmartPointer_18_t *);
    void *vf17;
    void *vf18;
    void(*vf19)(gfw_SmartPointer_18_t *, void *);
    void *vf20;
    void *vf21;
    void *vf22;
    void(*vf23)(gfw_SmartPointer_18_t *, s64, btl_Action *);
    void(*vf24)(gfw_SmartPointer_18_t *, s64, btl_Action *);
    void(*vf25)(gfw_SmartPointer_18_t *);
    void(*vf26)(gfw_SmartPointer_18_t *, btl_Package *);
    s64(*vf27)(gfw_SmartPointer_18_t *);
    void *vf28;
    void *vf29;
    void *vf30;
    void(*vf31)(gfw_SmartPointer_18_t *, btl_Package *, s64);
    s64(*vf32)(gfw_SmartPointer_18_t *, btl_Package *);
    void *vf33;
    void(*vf34)(gfw_SmartPointer_18_t *);
    void(*vf35)(gfw_SmartPointer_18_t *, void *);
    void *vf36;
    void(*vf37)(gfw_SmartPointer_18_t *, s64);
    void *vf38;
    void *vf39;
    void *vf40;
    void *vf41;
    void *vf42;
    void(*vf43)(gfw_SmartPointer_18_t *, long double);
    void *vf44;
    void(*vf45)(gfw_SmartPointer_18_t *, s64 *, s64, f32, f32, f32);
    s64(*vf46)(gfw_SmartPointer_18_t *, gfw_SmartPointer *, const char **, btl_Package *, const char **, u64);
    void *vf47;
    s64(*vf48)(gfw_SmartPointer_18_t *);
    s64(*vf49)(gfw_SmartPointer_18_t *, s64, gfw_SmartPointerBase_0_t **, u64);
    s64(*vf50)(gfw_SmartPointer_18_t *, btl_Package *, const char **, u64);
    void(*vf51)(gfw_SmartPointer_18_t *, btl_Package *, const char **, u64);
    void *vf52;
    void(*vf53)(gfw_SmartPointer_18_t *, btlPersonaCutinParam_tag *);
    void *vf54;
    void *vf55;
    void *vf56;
    s64(*vf57)(gfw_SmartPointer_18_t *, btl_Package *, const char **, u64);
    void *vf58;
    void(*vf59)(gfw_SmartPointer_18_t *, btl_Package *);
    s64(*vf60)(gfw_SmartPointer_18_t *, s64, u64);
    void *vf61;
    void *vf62;
    void(*vf63)(gfw_SmartPointer_18_t *, btl_Package *);
    void *vf64;
    s64(*vf65)(gfw_SmartPointer_18_t *, u64 *);
    void *vf66;
    s64(*vf67)(gfw_SmartPointer_18_t *, void *);
    void(*vf68)(gfw_SmartPointer_18_t *, s64, u64, long double, long double);
    void *vf69;
    void *vf70;
    void *vf71;
    void *vf72;
    void *vf73;
    void *vf74;
    void *vf75;
    void(*vf76)(gfw_SmartPointer_18_t *, btl_Package *, u64);
    void(*vf77)(gfw_SmartPointer_18_t *, s64, f32, long double);
    void *vf78;
    void(*vf79)(gfw_SmartPointer_18_t *, btl_Package *);
    s64(*vf80)(gfw_SmartPointer_18_t *);
    void *vf81;
    void *vf82;
    void *vf83;
    void *vf84;
    void *vf85;
    void *vf86;
    void *vf87;
    void *vf88;
    void *vf89;
    void *vf90;
    void *vf91;
    void *vf92;
    void *vf93;
    void *vf94;
    void *vf95;
    void *vf96;
    void *vf97;
    void *vf98;
    void *vf99;
    void *vf100;
    void *vf101;
    void *vf102;
    void *vf103;
    void *vf104;
    void(*vf105)(gfw_SmartPointer_18_t *, btl_Package *);
    void *vf106;
    void *vf107;
    void(*vf108)(gfw_SmartPointer_18_t *, s64, f32, f32, f32);
    void *vf109;
    void *vf110;
    void *vf111;
    void *vf112;
    void *vf113;
    void *vf114;
    void *vf115;
    void *vf116;
    void *vf117;
    void *vf118;
    void *vf119;
    void *vf120;
    s64(*vf121)(gfw_SmartPointer_18_t *);
    void *vf122;
    void *vf123;
    void *vf124;
    void *vf125;
    void *vf126;
    void *vf127;
    void *vf128;
    void *vf129;
    void *vf130;
    void *vf131;
    void *vf132;
    void *vf133;
    void *vf134;
    void *vf135;
    void *vf136;
    void *vf137;
    void(*vf138)(gfw_SmartPointer_18_t *, u64, s64, u64, btl_event_CutsceneParameter *, s64, s64, f32, f32, long double);
    void *vf139;
    void *vf140;
    void *vf141;
    void *vf142;
    void *vf143;
    void *vf144;
    void *vf145;
    void *vf146;
    void *vf147;
    void *vf148;
    void *vf149;
    void *vf150;
    void *vf151;
    void *vf152;
    void *vf153;
    void *vf154;
    void *vf155;
    void *vf156;
    void *vf157;
    void *vf158;
    void *vf159;
    void *vf160;
    void *vf161;
    void *vf162;
    void *vf163;
    void *vf164;
    void *vf165;
    void *vf166;
    void *vf167;
    void *vf168;
    void *vf169;
    void *vf170;
    void *vf171;
    void *vf172;
    void *vf173;
    void *vf174;
    void *vf175;
    void *vf176;
    void *vf177;
    void *vf178;
    void *vf179;
    void *vf180;
    void *vf181;
    void *vf182;
    void *vf183;
    void *vf184;
    void(*vf185)(gfw_SmartPointer_18_t *);
    void *vf186;
    void *vf187;
    void *vf188;
    void *vf189;
    void *vf190;
    void *vf191;
    void *vf192;
    void *vf193;
    void *vf194;
    void *vf195;
    f32(*vf196)(gfw_SmartPointer_18_t *);
    void *vf197;
    void *vf198;
    void *vf199;
    void *vf200;
    void *vf201;
    void *vf202;
    void *vf203;
    void *vf204;
    void *vf205;
    void *vf206;
    void *vf207;
    void *vf208;
    void *vf209;
    void *vf210;
    void(*vf211)(gfw_SmartPointer_18_t *, s64);
};
#endif
SIZE_ASSERT(gfw_SmartPointer_18_t_vtbl, 1696);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf0, 0);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf1, 8);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf2, 16);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf3, 24);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf4, 32);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf5, 40);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf6, 48);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf7, 56);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf8, 64);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf9, 72);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf10, 80);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf11, 88);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf12, 96);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf13, 104);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf14, 112);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf15, 120);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf16, 128);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf17, 136);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf18, 144);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf19, 152);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf20, 160);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf21, 168);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf22, 176);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf23, 184);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf24, 192);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf25, 200);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf26, 208);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf27, 216);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf28, 224);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf29, 232);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf30, 240);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf31, 248);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf32, 256);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf33, 264);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf34, 272);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf35, 280);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf36, 288);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf37, 296);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf38, 304);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf39, 312);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf40, 320);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf41, 328);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf42, 336);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf43, 344);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf44, 352);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf45, 360);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf46, 368);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf47, 376);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf48, 384);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf49, 392);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf50, 400);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf51, 408);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf52, 416);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf53, 424);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf54, 432);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf55, 440);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf56, 448);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf57, 456);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf58, 464);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf59, 472);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf60, 480);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf61, 488);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf62, 496);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf63, 504);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf64, 512);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf65, 520);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf66, 528);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf67, 536);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf68, 544);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf69, 552);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf70, 560);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf71, 568);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf72, 576);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf73, 584);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf74, 592);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf75, 600);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf76, 608);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf77, 616);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf78, 624);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf79, 632);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf80, 640);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf81, 648);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf82, 656);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf83, 664);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf84, 672);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf85, 680);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf86, 688);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf87, 696);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf88, 704);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf89, 712);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf90, 720);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf91, 728);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf92, 736);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf93, 744);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf94, 752);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf95, 760);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf96, 768);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf97, 776);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf98, 784);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf99, 792);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf100, 800);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf101, 808);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf102, 816);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf103, 824);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf104, 832);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf105, 840);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf106, 848);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf107, 856);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf108, 864);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf109, 872);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf110, 880);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf111, 888);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf112, 896);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf113, 904);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf114, 912);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf115, 920);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf116, 928);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf117, 936);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf118, 944);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf119, 952);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf120, 960);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf121, 968);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf122, 976);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf123, 984);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf124, 992);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf125, 1000);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf126, 1008);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf127, 1016);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf128, 1024);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf129, 1032);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf130, 1040);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf131, 1048);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf132, 1056);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf133, 1064);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf134, 1072);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf135, 1080);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf136, 1088);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf137, 1096);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf138, 1104);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf139, 1112);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf140, 1120);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf141, 1128);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf142, 1136);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf143, 1144);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf144, 1152);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf145, 1160);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf146, 1168);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf147, 1176);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf148, 1184);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf149, 1192);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf150, 1200);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf151, 1208);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf152, 1216);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf153, 1224);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf154, 1232);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf155, 1240);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf156, 1248);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf157, 1256);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf158, 1264);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf159, 1272);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf160, 1280);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf161, 1288);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf162, 1296);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf163, 1304);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf164, 1312);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf165, 1320);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf166, 1328);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf167, 1336);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf168, 1344);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf169, 1352);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf170, 1360);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf171, 1368);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf172, 1376);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf173, 1384);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf174, 1392);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf175, 1400);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf176, 1408);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf177, 1416);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf178, 1424);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf179, 1432);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf180, 1440);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf181, 1448);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf182, 1456);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf183, 1464);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf184, 1472);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf185, 1480);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf186, 1488);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf187, 1496);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf188, 1504);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf189, 1512);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf190, 1520);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf191, 1528);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf192, 1536);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf193, 1544);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf194, 1552);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf195, 1560);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf196, 1568);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf197, 1576);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf198, 1584);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf199, 1592);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf200, 1600);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf201, 1608);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf202, 1616);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf203, 1624);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf204, 1632);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf205, 1640);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf206, 1648);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf207, 1656);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf208, 1664);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf209, 1672);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf210, 1680);
OFFSET_ASSERT(gfw_SmartPointer_18_t_vtbl, vf211, 1688);

#ifdef __cplusplus
extern "C" {
#endif
s64 btlSoundBattleBankCreate(gfw_SmartPointer *a0);
s64 btlRequestVoice(btlVoiceRequest_tag *a0, s64 a1, s64 a2, s32 a3);
s64 btlSoundBpCreate(gfw_SmartPointer *a0);
s64 btlSoundBossBe0201Create(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBe0210Create(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBe0210CreateAlt(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBe0213Create(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBe0214Create(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBe0218Create(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBeCreateByUnitIdTable(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBe0221Create(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBe0217Create(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBe0219And0220Create(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBe0232Create(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBe0228And0229Create(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBeCreateByUnitIdRemap(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBeCreateByUnitId(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBeCreateByUnitIdAlt(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBe0239Create(gfw_SmartPointer *a0);
s64 btlSoundBossBeCreateByUnitIdMapped(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBe0499Create(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBe0502Create(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBankCreate1(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBankCreate2(gfw_SmartPointer *a0);
s64 btlSoundBossBankCreate3(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBankCreate4(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBankCreate5(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBankCreate6(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBankCreate7(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBankCreate8(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBankCreate9(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBankCreate10(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBankCreate11(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBankCreate12(gfw_SmartPointer *a0, long double a1);
s64 btlSoundBossBankCreate13(gfw_SmartPointer *a0);
void btlResetVoiceSlots(void);
void btlNoop(void);
bool btlMouthPlay(btlMouthUpdate_tag *a0);
bool btlMouthIsPlaying(btlMouthUpdate_tag *a0);
void btlUnitVoicePlay(btlVoiceObject_tag *a0, btl_Package *a1, u32 a2, s32 a3);
void btlMouthFadeOut(btlMouthUpdate_tag *a0, s32 slot, s32 a2);
bool btlMouthStop(btlMouthUpdate_tag *a0);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
namespace btl { namespace voice { namespace Enemy { btlVoiceEnemyParam_tag *Create(datUnit_tag*a1); } } }
#endif
