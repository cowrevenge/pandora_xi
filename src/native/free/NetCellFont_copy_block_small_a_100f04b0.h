/* NetCellFont_copy_block_small_a_100f04b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t NetCellFont_copy_block_small_a(struct x_XiDateTime *arg1, uint32_t in_df, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_copy_block_small_a(a0, a1, a2) NetCellFont_copy_block_small_a((struct x_XiDateTime *)(uintptr_t)(a0), (a1), (a2))
#endif
