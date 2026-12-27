/* SqmoPlaybackChannel_bit_math_routine_10293560 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SqmoPlaybackChannel_bit_math_routine(struct o_10293560_0 *arg1, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqmoPlaybackChannel_bit_math_routine(a0, a1, a2, a3, a4, a5, a6) SqmoPlaybackChannel_bit_math_routine((struct o_10293560_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))
#endif
