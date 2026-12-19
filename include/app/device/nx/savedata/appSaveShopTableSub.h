#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appSaveShopTableSub
{
public:
    void *m_pBuffer; ///< 0x8
    s32 m_Index; ///< 0x10
    u8 m_unk14[4]; ///< 0x14

    virtual s64 ResetTarget();
    virtual appSaveShopTableSub *SetBuffer(void *pBuffer, u64 size);
    virtual s64 GetValue();
    virtual u64 GetDataSize();
    virtual bool Store();
    virtual bool Load();
    virtual bool HasBuffer();
};
SIZE_ASSERT(appSaveShopTableSub, 24);
OFFSET_ASSERT(appSaveShopTableSub, m_pBuffer, 8);
OFFSET_ASSERT(appSaveShopTableSub, m_Index, 16);
OFFSET_ASSERT(appSaveShopTableSub, m_unk14, 20);
