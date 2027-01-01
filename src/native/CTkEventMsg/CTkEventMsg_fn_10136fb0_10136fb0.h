/* CTkEventMsg_fn_10136fb0_10136fb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkEventMsg_fn_10136fb0(struct o_10136fb0_0 *self, uint32_t final_edx, struct o_101177d0_v1058 *result, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkEventMsg_fn_10136fb0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkEventMsg_fn_10136fb0((struct o_10136fb0_0 *)(uintptr_t)(a0), (a1), (struct o_101177d0_v1058 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
