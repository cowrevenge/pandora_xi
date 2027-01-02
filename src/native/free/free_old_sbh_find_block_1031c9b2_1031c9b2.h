/* free_old_sbh_find_block_1031c9b2_1031c9b2 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t free_old_sbh_find_block_1031c9b2(uintptr_t arg1, struct o_10005a40_v6732 *arg2, struct o_100013c0_t3 *arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_old_sbh_find_block_1031c9b2(a0, a1, a2, a3) ((uint32_t)(uintptr_t)free_old_sbh_find_block_1031c9b2((uintptr_t)(uintptr_t)(a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
