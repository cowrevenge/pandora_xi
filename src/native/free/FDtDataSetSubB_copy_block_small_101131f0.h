/* FDtDataSetSubB_copy_block_small_101131f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FDtDataSetSubB_copy_block_small(struct o_10003710_v50 *arg3, uint32_t in_df, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtDataSetSubB_copy_block_small(a0, a1, a2) FDtDataSetSubB_copy_block_small((struct o_10003710_v50 *)(uintptr_t)(a0), (a1), (a2))
#endif
