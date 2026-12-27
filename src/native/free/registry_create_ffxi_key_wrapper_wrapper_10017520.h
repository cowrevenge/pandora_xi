/* registry_create_ffxi_key_wrapper_wrapper_10017520 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void registry_create_ffxi_key_wrapper_wrapper(uintptr_t param_1, struct o_10017520_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define registry_create_ffxi_key_wrapper_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) registry_create_ffxi_key_wrapper_wrapper((uintptr_t)(uintptr_t)(a0), (struct o_10017520_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
