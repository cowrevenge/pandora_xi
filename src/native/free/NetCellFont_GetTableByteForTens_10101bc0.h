/* NetCellFont_GetTableByteForTens_10101bc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t NetCellFont_GetTableByteForTens(uint32_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_GetTableByteForTens(a0, a1) (XI_SP(a0) NetCellFont_GetTableByteForTens((a1)))
#endif
