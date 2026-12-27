/* DmsgText_do_GetEntryPtr_a_1015d5f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t DmsgText_do_GetEntryPtr_a(void *self, struct o_10156600_0 *arg1, struct o_10154a00_v19 *arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_do_GetEntryPtr_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) DmsgText_do_GetEntryPtr_a((void *)(uintptr_t)(a0), (struct o_10156600_0 *)(uintptr_t)(a1), (struct o_10154a00_v19 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
