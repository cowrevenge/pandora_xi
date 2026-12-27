/* gcZone_copy_block_small_100facd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gcZone_copy_block_small(uint32_t param_1, uint32_t param_2, uintptr_t param_3, uint32_t eax, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcZone_copy_block_small(a0, a1, a2, a3, a4, a5) gcZone_copy_block_small((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
