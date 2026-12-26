/* Quat_SetIdentityChained_wrapper_100340f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Quat_SetIdentityChained_wrapper(uint32_t in_edi, uintptr_t in_esi, uint32_t saved_edi, struct o_1045b820 *saved_esi, uint32_t *out_edi, struct o_1045b820 **out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Quat_SetIdentityChained_wrapper(a0, a1, a2, a3, a4, a5) Quat_SetIdentityChained_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_1045b820 *)(uintptr_t)(a3), (a4), (struct o_1045b820 **)(uintptr_t)(a5))
#endif
