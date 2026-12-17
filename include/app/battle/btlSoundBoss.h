#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x10.
typedef struct btlMouthUpdateTargetLink_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlMouthUpdateTargetLink;
SIZE_ASSERT(btlMouthUpdateTargetLink, 16);
OFFSET_ASSERT(btlMouthUpdateTargetLink, unk0, 0);
OFFSET_ASSERT(btlMouthUpdateTargetLink, unk8, 8);

/// Size 0x30.
typedef struct btlMouthUpdateTarget_tag
{
    u8 unk0[8]; ///< 0x0
    datUnit *pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlMouthUpdateTargetLink *unk28; ///< 0x28
} btlMouthUpdateTarget;
SIZE_ASSERT(btlMouthUpdateTarget, 48);
OFFSET_ASSERT(btlMouthUpdateTarget, unk0, 0);
OFFSET_ASSERT(btlMouthUpdateTarget, pUnit, 8);
OFFSET_ASSERT(btlMouthUpdateTarget, unk10, 16);
OFFSET_ASSERT(btlMouthUpdateTarget, unk28, 40);

/// Size 0x30.
typedef struct btlMouthUpdate_tag
{
    s64 pVtbl; ///< 0x0
    datUnit *pDatUnit; ///< 0x8
    s32 flags; ///< 0x10
    u8 unk14[12]; ///< 0x14
    btlMouthUpdateTarget *pUnit; ///< 0x20
    s16 soundSlot; ///< 0x28
    s16 slotId; ///< 0x2A
    u8 pad_2c[4]; ///< 0x2C
} btlMouthUpdate;
SIZE_ASSERT(btlMouthUpdate, 48);
OFFSET_ASSERT(btlMouthUpdate, pVtbl, 0);
OFFSET_ASSERT(btlMouthUpdate, pDatUnit, 8);
OFFSET_ASSERT(btlMouthUpdate, flags, 16);
OFFSET_ASSERT(btlMouthUpdate, unk14, 20);
OFFSET_ASSERT(btlMouthUpdate, pUnit, 32);
OFFSET_ASSERT(btlMouthUpdate, soundSlot, 40);
OFFSET_ASSERT(btlMouthUpdate, slotId, 42);

#ifdef __cplusplus
/// Size 0x30.
class btlVoiceCue
{
public:
    s64 m_pUnit; ///< 0x8
    u8 unk10[24]; ///< 0x10
    btlVoiceCueParam *unk28; ///< 0x28

    virtual ~btlVoiceCue();
};
SIZE_ASSERT(btlVoiceCue, 48);
OFFSET_ASSERT(btlVoiceCue, m_pUnit, 8);
OFFSET_ASSERT(btlVoiceCue, unk10, 16);
OFFSET_ASSERT(btlVoiceCue, unk28, 40);
#endif

/// Size 0x10.
typedef struct btlVoiceCueParam_tag
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
} btlVoiceCueParam;
SIZE_ASSERT(btlVoiceCueParam, 16);
OFFSET_ASSERT(btlVoiceCueParam, unk0, 0);
OFFSET_ASSERT(btlVoiceCueParam, unk8, 8);

/// Size 0x38.
typedef struct btlVoiceEnemyParam_tag
{
    s64 pData; ///< 0x0
    u8 unk8[42]; ///< 0x8
    s16 flags; ///< 0x32
    u8 unk34[4]; ///< 0x34
} btlVoiceEnemyParam;
SIZE_ASSERT(btlVoiceEnemyParam, 56);
OFFSET_ASSERT(btlVoiceEnemyParam, pData, 0);
OFFSET_ASSERT(btlVoiceEnemyParam, unk8, 8);
OFFSET_ASSERT(btlVoiceEnemyParam, flags, 50);
OFFSET_ASSERT(btlVoiceEnemyParam, unk34, 52);

/// Size 0x30.
typedef struct btlVoiceObject_tag
{
    s64 pVtbl; ///< 0x0
    datUnit *pUnit; ///< 0x8
    u8 unk10[8]; ///< 0x10
    btlVoicePlayTarget *pOwner; ///< 0x18
#ifdef __cplusplus
    btlVoiceCue *pCue; ///< 0x20
#else
    void *pCue; ///< 0x20
#endif
    u8 unk28[2]; ///< 0x28
    s16 flags; ///< 0x2A
    u8 pad_2c[4]; ///< 0x2C
} btlVoiceObject;
SIZE_ASSERT(btlVoiceObject, 48);
OFFSET_ASSERT(btlVoiceObject, pVtbl, 0);
OFFSET_ASSERT(btlVoiceObject, pUnit, 8);
OFFSET_ASSERT(btlVoiceObject, unk10, 16);
OFFSET_ASSERT(btlVoiceObject, pOwner, 24);
OFFSET_ASSERT(btlVoiceObject, pCue, 32);
OFFSET_ASSERT(btlVoiceObject, unk28, 40);
OFFSET_ASSERT(btlVoiceObject, flags, 42);

/// Size 0x10.
typedef struct btlVoicePlayTarget_tag
{
    u8 unk0[8]; ///< 0x0
    s64 pInfo; ///< 0x8
} btlVoicePlayTarget;
SIZE_ASSERT(btlVoicePlayTarget, 16);
OFFSET_ASSERT(btlVoicePlayTarget, unk0, 0);
OFFSET_ASSERT(btlVoicePlayTarget, pInfo, 8);

/// Size 0x30.
typedef struct btlVoiceRequest_tag
{
    u8 unk0[32]; ///< 0x0
    s64 pState; ///< 0x20
    s16 index; ///< 0x28
    s16 count; ///< 0x2A
    u8 unk2c[4]; ///< 0x2C
} btlVoiceRequest;
SIZE_ASSERT(btlVoiceRequest, 48);
OFFSET_ASSERT(btlVoiceRequest, unk0, 0);
OFFSET_ASSERT(btlVoiceRequest, pState, 32);
OFFSET_ASSERT(btlVoiceRequest, index, 40);
OFFSET_ASSERT(btlVoiceRequest, count, 42);
OFFSET_ASSERT(btlVoiceRequest, unk2c, 44);

#ifdef __cplusplus
namespace gfw { 
/// Size 0x38.
struct List_8_t_10_t
{
    gfw::List_8_t_10_t_0_t *m_pOps; ///< 0x0
    s64 field_8; ///< 0x8
    u8 unk10[32]; ///< 0x10
    f32 m_Radius; ///< 0x30
    u8 pad_34[4]; ///< 0x34
};
}
SIZE_ASSERT(gfw::List_8_t_10_t, 56);
OFFSET_ASSERT(gfw::List_8_t_10_t, m_pOps, 0);
OFFSET_ASSERT(gfw::List_8_t_10_t, field_8, 8);
OFFSET_ASSERT(gfw::List_8_t_10_t, unk10, 16);
OFFSET_ASSERT(gfw::List_8_t_10_t, m_Radius, 48);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x20.
struct List_8_t_10_t_0_t
{
    u8 unk0[16]; ///< 0x0
    s64 m_pfnUpdate; ///< 0x10
    s64 unk18; ///< 0x18
};
}
SIZE_ASSERT(gfw::List_8_t_10_t_0_t, 32);
OFFSET_ASSERT(gfw::List_8_t_10_t_0_t, unk0, 0);
OFFSET_ASSERT(gfw::List_8_t_10_t_0_t, m_pfnUpdate, 16);
OFFSET_ASSERT(gfw::List_8_t_10_t_0_t, unk18, 24);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x18.
class SmartPointerBase
{
public:
    gfw::SmartPointerBase *m_pPrev; ///< 0x8
    gfw::SmartPointerBase *m_pNext; ///< 0x10

    virtual void vf0();
    virtual void vf1();
};
}
SIZE_ASSERT(gfw::SmartPointerBase, 24);
OFFSET_ASSERT(gfw::SmartPointerBase, m_pPrev, 8);
OFFSET_ASSERT(gfw::SmartPointerBase, m_pNext, 16);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x20.
template <class T0>
class SmartPointer : public SmartPointerBase
{
public:
    gfw::SmartPointer_18_t *m_p; ///< 0x18
};
}
SIZE_ASSERT(gfw::SmartPointer<>, 32);
OFFSET_ASSERT(gfw::SmartPointer<>, m_p, 24);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x10.
struct SmartPointerBase_0_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pObject; ///< 0x8
};
}
SIZE_ASSERT(gfw::SmartPointerBase_0_t, 16);
OFFSET_ASSERT(gfw::SmartPointerBase_0_t, unk0, 0);
OFFSET_ASSERT(gfw::SmartPointerBase_0_t, m_pObject, 8);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x60.
class SmartPointer_18_t
{
public:
    s64 m_pUnit; ///< 0x8
    u8 unk10[4]; ///< 0x10
    f32 m_Mode; ///< 0x14
    gfw::SmartPointer_18_t_18_t *m_pLink; ///< 0x18
    void *m_pTarget; ///< 0x20
    gfw::SmartPointer_18_t_28_t *m_pSource; ///< 0x28
    gfw::SmartPointer_18_t_30_t *m_pNode; ///< 0x30
    u8 unk38[4]; ///< 0x38
    s32 m_Count; ///< 0x3C
    u8 unk40[2]; ///< 0x40
    s16 m_Bits; ///< 0x42
    u8 unk44[5]; ///< 0x44
    s8 m_Flags; ///< 0x49
    u8 unk4a[6]; ///< 0x4A
    gfw::SmartPointer_18_t_50_t *m_pParent; ///< 0x50
    gfw::SmartPointer_18_t_58_t *m_pSlot; ///< 0x58

    virtual ~SmartPointer_18_t();
};
}
SIZE_ASSERT(gfw::SmartPointer_18_t, 96);
OFFSET_ASSERT(gfw::SmartPointer_18_t, m_pUnit, 8);
OFFSET_ASSERT(gfw::SmartPointer_18_t, unk10, 16);
OFFSET_ASSERT(gfw::SmartPointer_18_t, m_Mode, 20);
OFFSET_ASSERT(gfw::SmartPointer_18_t, m_pLink, 24);
OFFSET_ASSERT(gfw::SmartPointer_18_t, m_pTarget, 32);
OFFSET_ASSERT(gfw::SmartPointer_18_t, m_pSource, 40);
OFFSET_ASSERT(gfw::SmartPointer_18_t, m_pNode, 48);
OFFSET_ASSERT(gfw::SmartPointer_18_t, unk38, 56);
OFFSET_ASSERT(gfw::SmartPointer_18_t, m_Count, 60);
OFFSET_ASSERT(gfw::SmartPointer_18_t, unk40, 64);
OFFSET_ASSERT(gfw::SmartPointer_18_t, m_Bits, 66);
OFFSET_ASSERT(gfw::SmartPointer_18_t, unk44, 68);
OFFSET_ASSERT(gfw::SmartPointer_18_t, m_Flags, 73);
OFFSET_ASSERT(gfw::SmartPointer_18_t, unk4a, 74);
OFFSET_ASSERT(gfw::SmartPointer_18_t, m_pParent, 80);
OFFSET_ASSERT(gfw::SmartPointer_18_t, m_pSlot, 88);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x10.
class SmartPointer_18_t_18_t
{
public:
    s64 m_pOwner; ///< 0x8

    virtual ~SmartPointer_18_t_18_t();
};
}
SIZE_ASSERT(gfw::SmartPointer_18_t_18_t, 16);
OFFSET_ASSERT(gfw::SmartPointer_18_t_18_t, m_pOwner, 8);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x10.
struct SmartPointer_18_t_28_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pRef; ///< 0x8
};
}
SIZE_ASSERT(gfw::SmartPointer_18_t_28_t, 16);
OFFSET_ASSERT(gfw::SmartPointer_18_t_28_t, unk0, 0);
OFFSET_ASSERT(gfw::SmartPointer_18_t_28_t, m_pRef, 8);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x30.
class SmartPointer_18_t_30_t
{
public:
    s64 m_pUnit; ///< 0x8
    void *m_pRef; ///< 0x10
    u8 unk18[8]; ///< 0x18
    void *m_pSlot; ///< 0x20
    gfw::SmartPointer_18_t_30_t_28_t *m_pLink; ///< 0x28

    virtual ~SmartPointer_18_t_30_t();
};
}
SIZE_ASSERT(gfw::SmartPointer_18_t_30_t, 48);
OFFSET_ASSERT(gfw::SmartPointer_18_t_30_t, m_pUnit, 8);
OFFSET_ASSERT(gfw::SmartPointer_18_t_30_t, m_pRef, 16);
OFFSET_ASSERT(gfw::SmartPointer_18_t_30_t, unk18, 24);
OFFSET_ASSERT(gfw::SmartPointer_18_t_30_t, m_pSlot, 32);
OFFSET_ASSERT(gfw::SmartPointer_18_t_30_t, m_pLink, 40);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x10.
struct SmartPointer_18_t_30_t_28_t
{
    u8 unk0[8]; ///< 0x0
    s64 m_pRef; ///< 0x8
};
}
SIZE_ASSERT(gfw::SmartPointer_18_t_30_t_28_t, 16);
OFFSET_ASSERT(gfw::SmartPointer_18_t_30_t_28_t, unk0, 0);
OFFSET_ASSERT(gfw::SmartPointer_18_t_30_t_28_t, m_pRef, 8);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x10.
class SmartPointer_18_t_50_t
{
public:
    s64 m_pRef; ///< 0x8

    virtual ~SmartPointer_18_t_50_t();
};
}
SIZE_ASSERT(gfw::SmartPointer_18_t_50_t, 16);
OFFSET_ASSERT(gfw::SmartPointer_18_t_50_t, m_pRef, 8);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x70.
struct SmartPointer_18_t_58_t
{
    s64 m_pVtbl; ///< 0x0
    u8 unk8[40]; ///< 0x8
    s32 m_IsActive; ///< 0x30
    u8 unk34[36]; ///< 0x34
    s32 m_Index; ///< 0x58
    u8 unk5c[12]; ///< 0x5C
    gfw::SmartPointer_18_t_58_t_68_t *unk68; ///< 0x68
};
}
SIZE_ASSERT(gfw::SmartPointer_18_t_58_t, 112);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t, m_pVtbl, 0);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t, unk8, 8);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t, m_IsActive, 48);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t, unk34, 52);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t, m_Index, 88);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t, unk5c, 92);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t, unk68, 104);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x118.
struct SmartPointer_18_t_58_t_68_t
{
    u8 unk0[272]; ///< 0x0
    gfw::SmartPointer_18_t_58_t_68_t_110_t *unk110; ///< 0x110
};
}
SIZE_ASSERT(gfw::SmartPointer_18_t_58_t_68_t, 280);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t_68_t, unk0, 0);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t_68_t, unk110, 272);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x28.
struct SmartPointer_18_t_58_t_68_t_110_t
{
    u8 unk0[32]; ///< 0x0
    gfw::SmartPointer_18_t_58_t_68_t_110_t_20_t *unk20; ///< 0x20
};
}
SIZE_ASSERT(gfw::SmartPointer_18_t_58_t_68_t_110_t, 40);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t_68_t_110_t, unk0, 0);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t_68_t_110_t, unk20, 32);
#endif

#ifdef __cplusplus
namespace gfw { 
/// Size 0x10.
struct SmartPointer_18_t_58_t_68_t_110_t_20_t
{
    u8 unk0[8]; ///< 0x0
    s64 unk8; ///< 0x8
};
}
SIZE_ASSERT(gfw::SmartPointer_18_t_58_t_68_t_110_t_20_t, 16);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t_68_t_110_t_20_t, unk0, 0);
OFFSET_ASSERT(gfw::SmartPointer_18_t_58_t_68_t_110_t_20_t, unk8, 8);
#endif

#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
s64 btlSoundBattleBankCreate(gfw::SmartPointer<> *a0);
#else
s64 btlSoundBattleBankCreate(void *a0);
#endif
s64 btlRequestVoice(btlVoiceRequest *a0, s64 a1, s64 a2, s32 a3);
#ifdef __cplusplus
s64 btlSoundBpCreate(gfw::SmartPointer<> *a0);
#else
s64 btlSoundBpCreate(void *a0);
#endif
#ifdef __cplusplus
s64 btlSoundBossBe0201Create(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBe0201Create(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBe0210Create(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBe0210Create(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBe0210CreateAlt(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBe0210CreateAlt(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBe0213Create(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBe0213Create(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBe0214Create(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBe0214Create(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBe0218Create(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBe0218Create(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBeCreateByUnitIdTable(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBeCreateByUnitIdTable(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBe0221Create(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBe0221Create(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBe0217Create(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBe0217Create(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBe0219And0220Create(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBe0219And0220Create(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBe0232Create(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBe0232Create(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBe0228And0229Create(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBe0228And0229Create(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBeCreateByUnitIdRemap(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBeCreateByUnitIdRemap(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBeCreateByUnitId(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBeCreateByUnitId(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBeCreateByUnitIdAlt(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBeCreateByUnitIdAlt(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBe0239Create(gfw::SmartPointer<> *a0);
#else
s64 btlSoundBossBe0239Create(void *a0);
#endif
#ifdef __cplusplus
s64 btlSoundBossBeCreateByUnitIdMapped(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBeCreateByUnitIdMapped(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBe0499Create(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBe0499Create(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBe0502Create(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBe0502Create(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBankCreate1(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBankCreate1(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBankCreate2(gfw::SmartPointer<> *a0);
#else
s64 btlSoundBossBankCreate2(void *a0);
#endif
#ifdef __cplusplus
s64 btlSoundBossBankCreate3(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBankCreate3(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBankCreate4(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBankCreate4(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBankCreate5(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBankCreate5(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBankCreate6(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBankCreate6(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBankCreate7(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBankCreate7(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBankCreate8(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBankCreate8(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBankCreate9(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBankCreate9(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBankCreate10(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBankCreate10(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBankCreate11(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBankCreate11(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBankCreate12(gfw::SmartPointer<> *a0, long double a1);
#else
s64 btlSoundBossBankCreate12(void *a0, long double a1);
#endif
#ifdef __cplusplus
s64 btlSoundBossBankCreate13(gfw::SmartPointer<> *a0);
#else
s64 btlSoundBossBankCreate13(void *a0);
#endif
void btlResetVoiceSlots(void);
void btlNoop(void);
bool btlMouthPlay(btlMouthUpdate *a0);
bool btlMouthIsPlaying(btlMouthUpdate *a0);
#ifdef __cplusplus
void btlUnitVoicePlay(btlVoiceObject *a0, btl::Package *a1, u32 a2, s32 a3);
#else
void btlUnitVoicePlay(btlVoiceObject *a0, void *a1, u32 a2, s32 a3);
#endif
void btlMouthFadeOut(btlMouthUpdate *a0, s32 slot, s32 a2);
bool btlMouthStop(btlMouthUpdate *a0);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
namespace btl { namespace voice { namespace Enemy { btlVoiceEnemyParam *Create(datUnit *a1); } } }
#endif
