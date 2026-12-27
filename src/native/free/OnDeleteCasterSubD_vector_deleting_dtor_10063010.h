/* OnDeleteCasterSubD_vector_deleting_dtor_10063010 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t OnDeleteCasterSubD_vector_deleting_dtor(void *self, uint32_t flag, uintptr_t eax, uintptr_t ebp, uint32_t ecx, uintptr_t edi, uint32_t edx, uint32_t in_ebx, uint32_t in_fswx, uintptr_t saved_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define OnDeleteCasterSubD_vector_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a10) OnDeleteCasterSubD_vector_deleting_dtor((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11))))
#endif
