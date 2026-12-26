/* SetLocate_call_helper_indirect_10017c10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SetLocate_call_helper_indirect(struct o_10017c10_0 *param_1, uint32_t in_eax, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SetLocate_call_helper_indirect(a0, a1, a2) SetLocate_call_helper_indirect((struct o_10017c10_0 *)(uintptr_t)(a0), (a1), (a2))
#endif
