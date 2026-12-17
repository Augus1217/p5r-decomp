#pragma once

#include "types.h"
#include "forward.h"

struct CriMvEasyFileReaderMem
{
    s64 m_unk0;
    u8 m_unk8[8];
    s64 m_unk10;
    s64 m_unk18;
    u8 m_unk20[8];
    s64 m_unk28;
    s64 m_unk30;
    u8 m_unk38[8];
    s64 m_unk40;
    s64 m_unk48;
    s64 Create(_criheap_struct*a0);
    s64 Destroy();
    void Open(char*a0);
    void Close();
    s64 Read(unsigned char*a0, long a1);
    s64 GetOpenStatus();
    s64 GetReadStatus();
    s64 GetCloseStatus();
    s64 GetReadSize();
    s64 Seek(long a0, CriMvFileReaderInterface_SeekOrigin a1);
    s64 GetFileSize();
    ~CriMvEasyFileReaderMem();
};
SIZE_ASSERT(CriMvEasyFileReaderMem, 80);
OFFSET_ASSERT(CriMvEasyFileReaderMem, m_unk0, 0);
OFFSET_ASSERT(CriMvEasyFileReaderMem, m_unk8, 8);
OFFSET_ASSERT(CriMvEasyFileReaderMem, m_unk10, 16);
OFFSET_ASSERT(CriMvEasyFileReaderMem, m_unk18, 24);
OFFSET_ASSERT(CriMvEasyFileReaderMem, m_unk20, 32);
OFFSET_ASSERT(CriMvEasyFileReaderMem, m_unk28, 40);
OFFSET_ASSERT(CriMvEasyFileReaderMem, m_unk30, 48);
OFFSET_ASSERT(CriMvEasyFileReaderMem, m_unk38, 56);
OFFSET_ASSERT(CriMvEasyFileReaderMem, m_unk40, 64);
OFFSET_ASSERT(CriMvEasyFileReaderMem, m_unk48, 72);
