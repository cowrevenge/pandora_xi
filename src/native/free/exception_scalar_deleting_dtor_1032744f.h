/* exception_scalar_deleting_dtor_1032744f - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t exception_scalar_deleting_dtor(void *self, uint32_t flags, uint32_t eax, uint32_t ecx, uint32_t entry_esi, uint32_t esi, uint32_t arg_0x4, uintptr_t *out_esi, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define exception_scalar_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) exception_scalar_deleting_dtor((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a7), (uintptr_t *)(uintptr_t)(a8), (a9))))
#endif
