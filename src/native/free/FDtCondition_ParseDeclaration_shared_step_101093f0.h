/* FDtCondition_ParseDeclaration_shared_step_101093f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FDtCondition_ParseDeclaration_shared_step(struct o_101093f0_0 *self, uintptr_t arg1, uint32_t in_df, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtCondition_ParseDeclaration_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)FDtCondition_ParseDeclaration_shared_step((struct o_101093f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3)))
#endif
