/* soldier_list_filename_101d7000 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void soldier_list_filename(uintptr_t *param_1, uint32_t in_eax, uint32_t in_edi, struct o_101d7000_3 *in_esi, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define soldier_list_filename(a0, a1, a2, a3, a4, a5) soldier_list_filename((uintptr_t *)(uintptr_t)(a0), (a1), (a2), (struct o_101d7000_3 *)(uintptr_t)(a3), (a5))
#endif
