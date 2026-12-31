/* CTkPostSubB_wraps_assign_next_row_index_1014db50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkPostSubB_wraps_assign_next_row_index(struct o_1014db50_0 *param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkPostSubB_wraps_assign_next_row_index(a0, a1, a2, a3) CTkPostSubB_wraps_assign_next_row_index((struct o_1014db50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
