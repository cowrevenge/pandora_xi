/* sqVtx_GetFieldTypeName_102a9870 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqVtx_GetFieldTypeName(uint32_t pnx_entry, uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqVtx_GetFieldTypeName(a0, a1) ((uint32_t)(uintptr_t)sqVtx_GetFieldTypeName(((a0) == 0x102a9878u ? 1u : (a0) == 0x102a987du ? 2u : (a0) == 0x102a9882u ? 3u : (a0) == 0x102a9889u ? 4u : (a0) == 0x102a988fu ? 5u : (a0) == 0x102a9895u ? 6u : (a0) == 0x102a989bu ? 7u : (a0) == 0x102a98a1u ? 8u : (a0) == 0x102a98a7u ? 9u : (a0) == 0x102a98adu ? 10u : (a0) == 0x102a98b3u ? 11u : (a0) == 0x102a98b9u ? 12u : (a0) == 0x102a98bfu ? 13u : (a0) == 0x102a98c5u ? 14u : (a0) == 0x102a98cbu ? 15u : (a0) == 0x102a98d1u ? 16u : (a0) == 0x102a98d7u ? 17u : 0u), (uintptr_t)(uintptr_t)(a1)))
#endif
