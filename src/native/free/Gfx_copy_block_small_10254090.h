/* Gfx_copy_block_small_10254090 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Gfx_copy_block_small(struct o_10254090_0 *param_1, struct o_10001520_v178 *param_2, uint32_t param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Gfx_copy_block_small(a0, a1, a2) ((uint32_t)(uintptr_t)Gfx_copy_block_small((struct o_10254090_0 *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (a2)))
#endif
