#pragma once

#include "types.h"
#include "forward.h"

struct appDeviceTicket_fields
{
    u8 m_unk8[16];
};
SIZE_ASSERT(appDeviceTicket_fields, 16);
OFFSET_ASSERT(appDeviceTicket_fields, m_unk8, 0);

struct appDeviceTicket
{
    appDeviceTicket_fields fields;
    virtual ~appDeviceTicket();
    u64 *Clone();
    s64 CopyTo(appDeviceParam_tag*a0);
    void Reset();
    s64 Free();
    s64 Invoke(unsigned long*a0);
};
SIZE_ASSERT(appDeviceTicket, 24);
OFFSET_ASSERT(appDeviceTicket, fields, 8);

struct appDeviceTicket_vtbl
{
    void *vf0;
    s64(*dtor_del)(void);
    u64 *(*Clone)(void);
    s64(*CopyTo)(u64 *);
    s64(*Reset)(void);
    s64(*Free)(void);
    s64(*Invoke)(u64 *);
};
SIZE_ASSERT(appDeviceTicket_vtbl, 56);
OFFSET_ASSERT(appDeviceTicket_vtbl, vf0, 0);
OFFSET_ASSERT(appDeviceTicket_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceTicket_vtbl, Clone, 16);
OFFSET_ASSERT(appDeviceTicket_vtbl, CopyTo, 24);
OFFSET_ASSERT(appDeviceTicket_vtbl, Reset, 32);
OFFSET_ASSERT(appDeviceTicket_vtbl, Free, 40);
OFFSET_ASSERT(appDeviceTicket_vtbl, Invoke, 48);

struct appDeviceUnit
{
    virtual ~appDeviceUnit();
    appDeviceUnit(long a0);
};
SIZE_ASSERT(appDeviceUnit, 8);

struct appDeviceUnit_vtbl
{
    void(*dtor)(void);
    s64(*dtor_del)(void);
    bool(*SaveCheckHeaderMagic)(s64, u64);
    s64(*SaveDataPackGetSize)(void);
    s64(*SaveLoadFromBuffer)(appSaveBuffer_tag *);
    s64(*SaveDataPackWriteDefault)(void);
    s64(*SaveDataPackIsItemsReady)(void);
    s64(*SaveDataPackCheckRead)(void);
    s64(*SaveDataPackCheckWritten)(void);
    s64(*ObjectReset)(void);
};
SIZE_ASSERT(appDeviceUnit_vtbl, 80);
OFFSET_ASSERT(appDeviceUnit_vtbl, dtor, 0);
OFFSET_ASSERT(appDeviceUnit_vtbl, dtor_del, 8);
OFFSET_ASSERT(appDeviceUnit_vtbl, SaveCheckHeaderMagic, 16);
OFFSET_ASSERT(appDeviceUnit_vtbl, SaveDataPackGetSize, 24);
OFFSET_ASSERT(appDeviceUnit_vtbl, SaveLoadFromBuffer, 32);
OFFSET_ASSERT(appDeviceUnit_vtbl, SaveDataPackWriteDefault, 40);
OFFSET_ASSERT(appDeviceUnit_vtbl, SaveDataPackIsItemsReady, 48);
OFFSET_ASSERT(appDeviceUnit_vtbl, SaveDataPackCheckRead, 56);
OFFSET_ASSERT(appDeviceUnit_vtbl, SaveDataPackCheckWritten, 64);
OFFSET_ASSERT(appDeviceUnit_vtbl, ObjectReset, 72);
