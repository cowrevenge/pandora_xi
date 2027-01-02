/* OnDeleteCasterSubF_vector_deleting_dtor_10063090 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t OnDeleteCasterSubF_vector_deleting_dtor(struct o_10063090_0 *self, uint32_t flag, uint32_t eax, uint32_t ebp, uint32_t ebx, uint32_t ecx, uint32_t edi, uintptr_t edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define OnDeleteCasterSubF_vector_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a8) OnDeleteCasterSubF_vector_deleting_dtor((struct o_10063090_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9))))
#endif
