#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x18.
class appDeviceTicket
{
public:
    void *m_pHandler; ///< 0x8
    s64 m_Context; ///< 0x10

    virtual ~appDeviceTicket();
    virtual appDeviceTicket *Clone();
    virtual s64 CopyTo(appDeviceParam *a0);
    virtual void Reset();
    virtual s64 Free();
    virtual s64 Invoke(u64 *a0);
};
SIZE_ASSERT(appDeviceTicket, 24);
OFFSET_ASSERT(appDeviceTicket, m_pHandler, 8);
OFFSET_ASSERT(appDeviceTicket, m_Context, 16);

/// Size 0x8.
class appDeviceUnit
{
public:
    virtual ~appDeviceUnit();
    virtual bool SaveCheckHeaderMagic(s64 a0, u64 a1);
    virtual s64 SaveDataPackGetSize();
    virtual s64 SaveLoadFromBuffer();
    virtual s64 SaveDataPackWriteDefault();
    virtual s64 SaveDataPackIsItemsReady();
    virtual s64 SaveDataPackCheckRead();
    virtual s64 SaveDataPackCheckWritten();
    virtual s64 ObjectReset();
    appDeviceUnit(s64 a0);
};
SIZE_ASSERT(appDeviceUnit, 8);
