/* DynVB_do_SignedUniformTimes_10044590 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t DynVB_do_SignedUniformTimes(uint32_t pnx_entry, void *self, uint32_t arg2, uintptr_t in_eax, uint32_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct x_menu_lnowin *machine_esi, uintptr_t arg_0x4, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DynVB_do_SignedUniformTimes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a8) DynVB_do_SignedUniformTimes(((a0) == 0x100445dcu ? 1u : (a0) == 0x10044618u ? 2u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct x_menu_lnowin *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
#endif
