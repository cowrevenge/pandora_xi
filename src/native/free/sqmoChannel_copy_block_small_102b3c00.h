/* sqmoChannel_copy_block_small_102b3c00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t sqmoChannel_copy_block_small(struct o_102b3c00_0 *arg1, uint32_t arg2, struct o_10001e70_v183 *arg3, uint32_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmoChannel_copy_block_small(a0, a1, a2, a3) sqmoChannel_copy_block_small((struct o_102b3c00_0 *)(uintptr_t)(a0), (a1), (struct o_10001e70_v183 *)(uintptr_t)(a2), (a3))
#endif
