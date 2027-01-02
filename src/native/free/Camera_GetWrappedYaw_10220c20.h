/* Camera_GetWrappedYaw_10220c20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Camera_GetWrappedYaw(uint32_t pnx_entry, void *self, uintptr_t in_edx, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Camera_GetWrappedYaw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)Camera_GetWrappedYaw(((a0) == 0x10220c2eu ? 1u : (a0) == 0x10220c32u ? 2u : (a0) == 0x10220c37u ? 3u : (a0) == 0x10220c3eu ? 4u : (a0) == 0x10220c40u ? 5u : (a0) == 0x10220c44u ? 6u : (a0) == 0x10220c59u ? 7u : (a0) == 0x10220c61u ? 8u : (a0) == 0x10220c6eu ? 9u : (a0) == 0x10220c74u ? 10u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
