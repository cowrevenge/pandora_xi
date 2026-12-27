/* CYyModel_Destructor_shared_step_a_100252f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CYyModel_Destructor_shared_step_a(struct o_100252f0_0 *self, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyModel_Destructor_shared_step_a(a0, a1, a2) (XI_SP(a1) CYyModel_Destructor_shared_step_a((struct o_100252f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
