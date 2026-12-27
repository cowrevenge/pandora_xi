/* evb_clear_block_small_10004e90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t evb_clear_block_small(struct o_10004e90_0 *self, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define evb_clear_block_small(a0, a1, a2) ((uint32_t)(uintptr_t)evb_clear_block_small((struct o_10004e90_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
