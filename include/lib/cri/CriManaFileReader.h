#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x3D8.
class CriManaFileReader
{
public:
    s64 handle; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    s64 read_offset; ///< 0x10
    s64 buffer; ///< 0x18
    s64 loader; ///< 0x20
    s64 file_size; ///< 0x28
    s64 data_size; ///< 0x30
    s64 copied_size; ///< 0x38
    u8 m_unk40[8]; ///< 0x40
    s32 load_state; ///< 0x48
    s32 read_state; ///< 0x4C
    s32 close_state; ///< 0x50
    s32 is_busy; ///< 0x54
    s64 binder; ///< 0x58
    u16 status; ///< 0x60
    u8 m_unk62[6]; ///< 0x62
    s64 raw_buf; ///< 0x68
    s64 aligned_buf; ///< 0x70
    u8 m_unk78[256]; ///< 0x78
    s32 is_pending; ///< 0x178
    u8 m_unk17c[76]; ///< 0x17C
    s64 lock; ///< 0x1C8
    s64 list_head; ///< 0x1D0
    s64 pending; ///< 0x1D8
    s32 ref_count; ///< 0x1E0
    u8 m_unk1e4[388]; ///< 0x1E4
    s32 ring_index; ///< 0x368
    u8 m_unk36c[76]; ///< 0x36C
    s64 reader_lock; ///< 0x3B8
    s32 state; ///< 0x3C0
    u8 m_unk3c4[4]; ///< 0x3C4
    s64 m_unk3c8; ///< 0x3C8
    s64 m_unk3d0; ///< 0x3D0

    s64 Create(_criheap_struct *a0);
    s64 Destroy();
    s64 Open(char *a0);
    s64 Read(unsigned char *a0, long a1);
    s64 Close();
    s64 GetOpenStatus();
    s64 UpdateReadState();
    s64 UpdateOpenState();
    s64 GetReadSize();
    s64 Seek(long a0, CriMvFileReaderInterface::SeekOrigin a1);
    s64 GetFileSize();
    s64 ExecuteAsyncIO(int a0);
    s64 DoOpenAsync(char *a0);
    s64 IsIoRequestQueued();
    s64 GetStatus();
    void SetDataSrcToUserBinderByPath(void *a0);
    ~CriManaFileReader();
};
SIZE_ASSERT(CriManaFileReader, 984);
OFFSET_ASSERT(CriManaFileReader, handle, 0);
OFFSET_ASSERT(CriManaFileReader, m_unk8, 8);
OFFSET_ASSERT(CriManaFileReader, read_offset, 16);
OFFSET_ASSERT(CriManaFileReader, buffer, 24);
OFFSET_ASSERT(CriManaFileReader, loader, 32);
OFFSET_ASSERT(CriManaFileReader, file_size, 40);
OFFSET_ASSERT(CriManaFileReader, data_size, 48);
OFFSET_ASSERT(CriManaFileReader, copied_size, 56);
OFFSET_ASSERT(CriManaFileReader, m_unk40, 64);
OFFSET_ASSERT(CriManaFileReader, load_state, 72);
OFFSET_ASSERT(CriManaFileReader, read_state, 76);
OFFSET_ASSERT(CriManaFileReader, close_state, 80);
OFFSET_ASSERT(CriManaFileReader, is_busy, 84);
OFFSET_ASSERT(CriManaFileReader, binder, 88);
OFFSET_ASSERT(CriManaFileReader, status, 96);
OFFSET_ASSERT(CriManaFileReader, m_unk62, 98);
OFFSET_ASSERT(CriManaFileReader, raw_buf, 104);
OFFSET_ASSERT(CriManaFileReader, aligned_buf, 112);
OFFSET_ASSERT(CriManaFileReader, m_unk78, 120);
OFFSET_ASSERT(CriManaFileReader, is_pending, 376);
OFFSET_ASSERT(CriManaFileReader, m_unk17c, 380);
OFFSET_ASSERT(CriManaFileReader, lock, 456);
OFFSET_ASSERT(CriManaFileReader, list_head, 464);
OFFSET_ASSERT(CriManaFileReader, pending, 472);
OFFSET_ASSERT(CriManaFileReader, ref_count, 480);
OFFSET_ASSERT(CriManaFileReader, m_unk1e4, 484);
OFFSET_ASSERT(CriManaFileReader, ring_index, 872);
OFFSET_ASSERT(CriManaFileReader, m_unk36c, 876);
OFFSET_ASSERT(CriManaFileReader, reader_lock, 952);
OFFSET_ASSERT(CriManaFileReader, state, 960);
OFFSET_ASSERT(CriManaFileReader, m_unk3c4, 964);
OFFSET_ASSERT(CriManaFileReader, m_unk3c8, 968);
OFFSET_ASSERT(CriManaFileReader, m_unk3d0, 976);
