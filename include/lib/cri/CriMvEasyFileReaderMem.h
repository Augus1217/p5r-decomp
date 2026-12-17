#pragma once

#include "types.h"
#include "forward.h"

/// Size 0x50.
class CriMvEasyFileReaderMem
{
public:
    s64 vtable; ///< 0x0
    u8 m_unk8[8]; ///< 0x8
    s64 buffer; ///< 0x10
    s64 file_size; ///< 0x18
    u8 m_unk20[8]; ///< 0x20
    s64 read_pos; ///< 0x28
    s64 data_size; ///< 0x30
    u32 open_state; ///< 0x38
    u32 read_state; ///< 0x3C
    s64 state; ///< 0x40
    s64 m_unk48; ///< 0x48

    s64 Create(_criheap_struct *a0);
    s64 Destroy();
    void Open(char *a0);
    void Close();
    s64 Read(unsigned char *a0, long a1);
    s64 GetOpenStatus();
    s64 GetReadStatus();
    s64 GetCloseStatus();
    s64 GetReadSize();
    s64 Seek(long a0, CriMvFileReaderInterface::SeekOrigin a1);
    s64 GetFileSize();
    ~CriMvEasyFileReaderMem();
};
SIZE_ASSERT(CriMvEasyFileReaderMem, 80);
OFFSET_ASSERT(CriMvEasyFileReaderMem, vtable, 0);
OFFSET_ASSERT(CriMvEasyFileReaderMem, m_unk8, 8);
OFFSET_ASSERT(CriMvEasyFileReaderMem, buffer, 16);
OFFSET_ASSERT(CriMvEasyFileReaderMem, file_size, 24);
OFFSET_ASSERT(CriMvEasyFileReaderMem, m_unk20, 32);
OFFSET_ASSERT(CriMvEasyFileReaderMem, read_pos, 40);
OFFSET_ASSERT(CriMvEasyFileReaderMem, data_size, 48);
OFFSET_ASSERT(CriMvEasyFileReaderMem, open_state, 56);
OFFSET_ASSERT(CriMvEasyFileReaderMem, read_state, 60);
OFFSET_ASSERT(CriMvEasyFileReaderMem, state, 64);
OFFSET_ASSERT(CriMvEasyFileReaderMem, m_unk48, 72);
