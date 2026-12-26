/* known_copy_block_small_100e60f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t known_copy_block_small(uintptr_t arg1, uint32_t arg3, uint32_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define known_copy_block_small(a0, a1, a2) known_copy_block_small((uintptr_t)(uintptr_t)(a0), (a1), (a2))
#endif
