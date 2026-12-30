// z_stream_s
// Generated from PC_PDB_2019 for the functions of this class.
// padNN: bytes that are not described; they may hold members.
#pragma once
#include "f4_common.h"

struct internal_state;

struct z_stream_s
{
    unsigned char* next_in;   // 0x0
    unsigned int avail_in;   // 0x8
    unsigned long total_in;   // 0xC
    unsigned char* next_out;   // 0x10
    unsigned int avail_out;   // 0x18
    unsigned long total_out;   // 0x1C
    char* msg;   // 0x20
    internal_state* state;   // 0x28
    char pad30[0x10];
    void* opaque;   // 0x40
    int data_type;   // 0x48
    unsigned long adler;   // 0x4C
    unsigned long reserved;   // 0x50
    char pad54[0x4];
};
