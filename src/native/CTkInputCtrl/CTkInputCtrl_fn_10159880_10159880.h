/* CTkInputCtrl_fn_10159880_10159880 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkInputCtrl_fn_10159880(uintptr_t self, struct o_10004f10_18 *arg0, struct o_10004f10_18 *arg1, uint32_t flag, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkInputCtrl_fn_10159880(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) CTkInputCtrl_fn_10159880((uintptr_t)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (struct o_10004f10_18 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
