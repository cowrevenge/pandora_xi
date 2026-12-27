/* NetCellFont_HalfKanaToFullWidth_10124360 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void NetCellFont_HalfKanaToFullWidth(struct o_100eb1b0_v3 *arg1, uint32_t arg2, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_HalfKanaToFullWidth(a0, a1, a2) NetCellFont_HalfKanaToFullWidth((struct o_100eb1b0_v3 *)(uintptr_t)(a0), (a1), (a2))
#endif
