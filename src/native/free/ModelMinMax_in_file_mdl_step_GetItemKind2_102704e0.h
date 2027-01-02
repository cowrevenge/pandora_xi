/* ModelMinMax_in_file_mdl_step_GetItemKind2_102704e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ModelMinMax_in_file_mdl_step_GetItemKind2(uintptr_t arg1, uintptr_t arg2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ModelMinMax_in_file_mdl_step_GetItemKind2(a0, a1, a2, a3, a4, a5) (XI_SP(a2) ModelMinMax_in_file_mdl_step_GetItemKind2((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
