/* macro_set_default_name_wrapper_wrapper_101a7690 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t macro_set_default_name_wrapper_wrapper(struct o_101a7440_v7 *arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define macro_set_default_name_wrapper_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) macro_set_default_name_wrapper_wrapper((struct o_101a7440_v7 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
#endif
