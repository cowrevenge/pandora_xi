/* Quat_SetIdentityChained_wrapper_a_10034090 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Quat_SetIdentityChained_wrapper_a(uint32_t saved_edi, uint32_t saved_esi, uintptr_t *out_edi, uintptr_t *out_esi, uint32_t in_eax, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Quat_SetIdentityChained_wrapper_a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)Quat_SetIdentityChained_wrapper_a((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4), (a5)))
#endif
