/* NetCellFont_IsNotControlChar_1011d290 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t NetCellFont_IsNotControlChar(uint32_t arg1, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_IsNotControlChar(a0, a1, a2) NetCellFont_IsNotControlChar((a0), (a1))
#endif
