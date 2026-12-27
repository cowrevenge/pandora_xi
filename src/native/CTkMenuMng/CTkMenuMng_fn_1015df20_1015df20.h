/* CTkMenuMng_fn_1015df20_1015df20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkMenuMng_fn_1015df20(uint32_t param_1, uint32_t in_eax, void *in_esi, uintptr_t *out_ecx, uint32_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuMng_fn_1015df20(a0, a1, a2, a3, a4, a5, a6) CTkMenuMng_fn_1015df20((a0), (a1), (void *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a6))
#endif
