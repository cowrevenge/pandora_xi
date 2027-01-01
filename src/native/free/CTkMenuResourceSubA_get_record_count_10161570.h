/* CTkMenuResourceSubA_get_record_count_10161570 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkMenuResourceSubA_get_record_count(struct o_10073b80_v15 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuResourceSubA_get_record_count(a0, a1) CTkMenuResourceSubA_get_record_count((struct o_10073b80_v15 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
