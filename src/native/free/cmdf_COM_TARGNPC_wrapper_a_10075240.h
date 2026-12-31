/* cmdf_COM_TARGNPC_wrapper_a_10075240 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void cmdf_COM_TARGNPC_wrapper_a(struct o_10075220_0 *param_1, struct o_100749d0_0 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define cmdf_COM_TARGNPC_wrapper_a(a0, a1, a2, a3, a4, a5) (XI_SP(a2) cmdf_COM_TARGNPC_wrapper_a((struct o_10075220_0 *)(uintptr_t)(a0), (struct o_100749d0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
