/* sqTimerNow_102750b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqTimerNow(uint32_t pnx_entry, void *self, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqTimerNow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a3) sqTimerNow(((a0) == 0x102750bcu ? 1u : (a0) == 0x102750c7u ? 2u : (a0) == 0x102750cbu ? 3u : (a0) == 0x102750dfu ? 4u : (a0) == 0x102750e9u ? 5u : (a0) == 0x102750ecu ? 6u : (a0) == 0x102750f7u ? 7u : (a0) == 0x1027510au ? 8u : (a0) == 0x10275115u ? 9u : (a0) == 0x1027514bu ? 10u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
