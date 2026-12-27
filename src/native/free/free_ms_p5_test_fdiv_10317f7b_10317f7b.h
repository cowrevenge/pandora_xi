/* free_ms_p5_test_fdiv_10317f7b_10317f7b - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_ms_p5_test_fdiv_10317f7b(uint32_t pnx_entry, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_ms_p5_test_fdiv_10317f7b(a0, a1, a2, a3, a4, a5) free_ms_p5_test_fdiv_10317f7b(((a0) == 0x10317fb0u ? 1u : (a0) == 0x10317fb5u ? 2u : 0u), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))
#endif
