/* fn_103133e3_103133e3 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t fn_103133e3(struct o_100057d0_v233 *ebp, uint32_t eax, uint32_t ebx, uint32_t esi, uint32_t in_eax, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_103133e3(a0, a1, a2, a3, a4, a5, a6, a7) fn_103133e3((struct o_100057d0_v233 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
