/* OnDeleteCasterSubE_vector_deleting_dtor_10063040 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t OnDeleteCasterSubE_vector_deleting_dtor(struct o_10063040_0 *self, uint32_t eax, uint32_t ebp, uint32_t ecx, uint32_t edi, uint32_t arg_0x4, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define OnDeleteCasterSubE_vector_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) OnDeleteCasterSubE_vector_deleting_dtor((struct o_10063040_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a6), (uintptr_t)(uintptr_t)(a7))))
#endif
