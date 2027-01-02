/* pol_viewer_api_slot_480_wrapper_100f1d00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void pol_viewer_api_slot_480_wrapper(struct o_1004e8d0_v10344 *param_1, uintptr_t in_eax, void *in_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define pol_viewer_api_slot_480_wrapper(a0, a1, a2, a3) pol_viewer_api_slot_480_wrapper((struct o_1004e8d0_v10344 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (void *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
