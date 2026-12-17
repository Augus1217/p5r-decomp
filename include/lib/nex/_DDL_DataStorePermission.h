#pragma once

#include "types.h"
#include "forward.h"

namespace nn { namespace nex { 
struct _DDL_DataStorePermission
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9;
    u8 m_unka[6];
    s64 m_unk10;
    s64 m_unk18;
    s64 operator=(nn_nex__DDL_DataStorePermission const&a0);
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStorePermission const&a1);
    static s64 Extract(nn_nex_Message*a0, nn_nex__DDL_DataStorePermission*a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStorePermission, 32);
OFFSET_ASSERT(nn_nex__DDL_DataStorePermission, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStorePermission, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStorePermission, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_DataStorePermission, m_unka, 10);
OFFSET_ASSERT(nn_nex__DDL_DataStorePermission, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStorePermission, m_unk18, 24);

namespace nn { namespace nex { 
struct _DDL_DataStorePersistenceInfo
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    s64 m_unk10;
    u16 m_unk18;
    u8 m_unk1a[6];
    s64 m_unk20;
    static s64 Extract(nn_nex_Message*a0, nn_nex__DDL_DataStorePersistenceInfo*a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStorePersistenceInfo, 40);
OFFSET_ASSERT(nn_nex__DDL_DataStorePersistenceInfo, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStorePersistenceInfo, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStorePersistenceInfo, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_DataStorePersistenceInfo, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStorePersistenceInfo, m_unk18, 24);
OFFSET_ASSERT(nn_nex__DDL_DataStorePersistenceInfo, m_unk1a, 26);
OFFSET_ASSERT(nn_nex__DDL_DataStorePersistenceInfo, m_unk20, 32);

namespace nn { namespace nex { 
struct _DDL_DataStorePersistenceInitParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[1];
    u16 m_unka;
    u8 m_unkc;
    u8 m_unkd[3];
    s64 operator=(nn_nex__DDL_DataStorePersistenceInitParam const&a0);
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStorePersistenceInitParam const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStorePersistenceInitParam, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStorePersistenceInitParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStorePersistenceInitParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStorePersistenceInitParam, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_DataStorePersistenceInitParam, m_unka, 10);
OFFSET_ASSERT(nn_nex__DDL_DataStorePersistenceInitParam, m_unkc, 12);
OFFSET_ASSERT(nn_nex__DDL_DataStorePersistenceInitParam, m_unkd, 13);

namespace nn { namespace nex { 
struct _DDL_DataStorePersistenceTarget
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    s64 m_unk10;
    u16 m_unk18;
    u8 m_unk1a[6];
    s64 operator=(nn_nex__DDL_DataStorePersistenceTarget const&a0);
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStorePersistenceTarget const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStorePersistenceTarget, 32);
OFFSET_ASSERT(nn_nex__DDL_DataStorePersistenceTarget, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStorePersistenceTarget, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStorePersistenceTarget, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_DataStorePersistenceTarget, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStorePersistenceTarget, m_unk18, 24);
OFFSET_ASSERT(nn_nex__DDL_DataStorePersistenceTarget, m_unk1a, 26);

namespace nn { namespace nex { 
struct _DDL_DataStorePrepareGetParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[63];
    s64 m_unk48;
    s64 m_unk50;
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStorePrepareGetParam const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStorePrepareGetParam, 88);
OFFSET_ASSERT(nn_nex__DDL_DataStorePrepareGetParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStorePrepareGetParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStorePrepareGetParam, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_DataStorePrepareGetParam, m_unk48, 72);
OFFSET_ASSERT(nn_nex__DDL_DataStorePrepareGetParam, m_unk50, 80);

namespace nn { namespace nex { 
struct _DDL_DataStorePrepareGetParamV1
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[7];
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStorePrepareGetParamV1 const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStorePrepareGetParamV1, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStorePrepareGetParamV1, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStorePrepareGetParamV1, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStorePrepareGetParamV1, m_unk9, 9);

namespace nn { namespace nex { 
struct _DDL_DataStorePreparePostParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[3];
    s32 m_unkc;
    u8 m_unk10[40];
    u16 m_unk38;
    u8 m_unk3a[70];
    u8 m_unk80;
    u8 m_unk81;
    u8 m_unk82[6];
    s64 m_unk88;
    s64 m_unk90;
    u8 m_unk98[16];
    u8 m_unka8;
    u8 m_unka9;
    u8 m_unkaa[6];
    s64 m_unkb0;
    s64 m_unkb8;
    u8 m_unkc0[8];
    s32 m_unkc8;
    u16 m_unkcc;
    u8 m_unkce[2];
    s32 m_unkd0;
    u8 m_unkd4[4];
    s64 m_unkd8;
    s64 m_unke0;
    u8 m_unke8[8];
    s64 m_unkf0;
    s64 m_unkf8;
    u8 m_unk100[16];
    u8 m_unk110;
    u8 m_unk111[1];
    u16 m_unk112;
    u8 m_unk114;
    u8 m_unk115[3];
    s64 m_unk118;
    s64 m_unk120;
    s64 operator=(nn_nex__DDL_DataStorePreparePostParam const&a0);
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStorePreparePostParam const&a1);
    void CopyEntries(long a0, long a1);
    _DDL_DataStorePreparePostParam(nn_nex__DDL_DataStorePreparePostParam const&a0);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStorePreparePostParam, 296);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unkc, 12);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unk38, 56);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unk3a, 58);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unk80, 128);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unk81, 129);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unk82, 130);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unk88, 136);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unk90, 144);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unk98, 152);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unka8, 168);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unka9, 169);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unkaa, 170);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unkb0, 176);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unkb8, 184);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unkc0, 192);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unkc8, 200);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unkcc, 204);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unkce, 206);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unkd0, 208);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unkd4, 212);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unkd8, 216);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unke0, 224);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unke8, 232);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unkf0, 240);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unkf8, 248);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unk100, 256);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unk110, 272);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unk111, 273);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unk112, 274);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unk114, 276);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unk115, 277);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unk118, 280);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParam, m_unk120, 288);

namespace nn { namespace nex { 
struct _DDL_DataStorePreparePostParamV1
{
    s64 m_unk0;
    u8 m_unk8;
    u8 m_unk9[3];
    s32 m_unkc;
    s64 m_unk10;
    u8 m_unk18[32];
    u16 m_unk38;
    u8 m_unk3a[47];
    u8 m_unk69;
    u8 m_unk6a[14];
    s64 m_unk78;
    u8 m_unk80;
    u8 m_unk81;
    u8 m_unk82[6];
    s64 m_unk88;
    s64 m_unk90;
    u8 m_unk98[8];
    s64 m_unka0;
    u8 m_unka8;
    u8 m_unka9;
    u8 m_unkaa[6];
    s64 m_unkb0;
    s64 m_unkb8;
    u8 m_unkc0[8];
    s32 m_unkc8;
    u16 m_unkcc;
    u8 m_unkce[2];
    s32 m_unkd0;
    u8 m_unkd4[4];
    s64 m_unkd8;
    s64 m_unke0;
    u8 m_unke8[8];
    s64 m_unkf0;
    s64 m_unkf8;
    ~_DDL_DataStorePreparePostParamV1();
    s64 Destroy();
    s64 operator=(nn_nex__DDL_DataStorePreparePostParamV1 const&a0);
    s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStorePreparePostParamV1 const&a1);
    s64 Delete();
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, 256);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unkc, 12);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unk10, 16);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unk18, 24);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unk38, 56);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unk3a, 58);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unk69, 105);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unk6a, 106);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unk78, 120);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unk80, 128);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unk81, 129);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unk82, 130);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unk88, 136);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unk90, 144);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unk98, 152);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unka0, 160);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unka8, 168);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unka9, 169);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unkaa, 170);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unkb0, 176);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unkb8, 184);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unkc0, 192);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unkc8, 200);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unkcc, 204);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unkce, 206);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unkd0, 208);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unkd4, 212);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unkd8, 216);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unke0, 224);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unke8, 232);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unkf0, 240);
OFFSET_ASSERT(nn_nex__DDL_DataStorePreparePostParamV1, m_unkf8, 248);

namespace nn { namespace nex { 
struct _DDL_DataStorePrepareUpdateParam
{
    u8 m_unk0[8];
    u8 m_unk8;
    u8 m_unk9[31];
    s64 m_unk28;
    s64 m_unk30;
    static s64 Add(nn_nex_Message*a0, nn_nex__DDL_DataStorePrepareUpdateParam const&a1);
};
} }
SIZE_ASSERT(nn_nex__DDL_DataStorePrepareUpdateParam, 56);
OFFSET_ASSERT(nn_nex__DDL_DataStorePrepareUpdateParam, m_unk0, 0);
OFFSET_ASSERT(nn_nex__DDL_DataStorePrepareUpdateParam, m_unk8, 8);
OFFSET_ASSERT(nn_nex__DDL_DataStorePrepareUpdateParam, m_unk9, 9);
OFFSET_ASSERT(nn_nex__DDL_DataStorePrepareUpdateParam, m_unk28, 40);
OFFSET_ASSERT(nn_nex__DDL_DataStorePrepareUpdateParam, m_unk30, 48);
