/* pol_viewer_api_slot_a14_wrapper_10216470 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t pol_viewer_api_slot_a14_wrapper(void *param_1, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define pol_viewer_api_slot_a14_wrapper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)pol_viewer_api_slot_a14_wrapper((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
