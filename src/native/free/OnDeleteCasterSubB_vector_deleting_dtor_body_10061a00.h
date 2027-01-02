/* OnDeleteCasterSubB_vector_deleting_dtor_body_10061a00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void OnDeleteCasterSubB_vector_deleting_dtor_body(struct o_100196e0_v1 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define OnDeleteCasterSubB_vector_deleting_dtor_body(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) OnDeleteCasterSubB_vector_deleting_dtor_body((struct o_100196e0_v1 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
