/* CMoDisintegrateProgElem_ScalarDeletingDtor_shared_step_10063c60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoDisintegrateProgElem_ScalarDeletingDtor_shared_step(struct o_10063c60_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoDisintegrateProgElem_ScalarDeletingDtor_shared_step(a0, a1, a2, a3) CMoDisintegrateProgElem_ScalarDeletingDtor_shared_step((struct o_10063c60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
#endif
