/* KaMagicData_clear_block_small_1022c000 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KaMagicData_clear_block_small(uint32_t arg1, struct o_1022c000_1 *arg2, uint32_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaMagicData_clear_block_small(a0, a1, a2) KaMagicData_clear_block_small((a0), (struct o_1022c000_1 *)(uintptr_t)(a1), (a2))
#endif
