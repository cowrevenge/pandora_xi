/* macro_copy_name_checked_wrapper_a_101a74a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t macro_copy_name_checked_wrapper_a(void *self, struct o_101a7440_v7 *arg1, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define macro_copy_name_checked_wrapper_a(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)macro_copy_name_checked_wrapper_a((void *)(uintptr_t)(a0), (struct o_101a7440_v7 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6)))
#endif
