/* FsSkb__GetCurrentKeyTableData_wrapper_a_101afb80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsSkb__GetCurrentKeyTableData_wrapper_a(struct o_101aebe0_0 *self, uintptr_t eax, uintptr_t ecx, uint32_t entry_edi, uintptr_t entry_esi, uintptr_t esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsSkb__GetCurrentKeyTableData_wrapper_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) FsSkb__GetCurrentKeyTableData_wrapper_a((struct o_101aebe0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
#endif
