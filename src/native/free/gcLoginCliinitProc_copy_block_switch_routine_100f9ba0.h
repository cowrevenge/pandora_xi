/* gcLoginCliinitProc_copy_block_switch_routine_100f9ba0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcLoginCliinitProc_copy_block_switch_routine(struct o_100f9ba0_0 *dest, struct o_100f9ba0_1 *src, uint32_t eax, uintptr_t edi, uint32_t edx, uintptr_t esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcLoginCliinitProc_copy_block_switch_routine(a0, a1, a2, a3, a4, a5, a6) gcLoginCliinitProc_copy_block_switch_routine((struct o_100f9ba0_0 *)(uintptr_t)(a0), (struct o_100f9ba0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
#endif
