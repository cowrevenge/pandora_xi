/* macro_copy_name_checked_wrapper_a_wrapper_101a7650 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t macro_copy_name_checked_wrapper_a_wrapper(struct o_101a7440_v7 *param1, uint32_t param2, uint32_t eax, void *ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define macro_copy_name_checked_wrapper_a_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) macro_copy_name_checked_wrapper_a_wrapper((struct o_101a7440_v7 *)(uintptr_t)(a0), (a1), (a2), (void *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
