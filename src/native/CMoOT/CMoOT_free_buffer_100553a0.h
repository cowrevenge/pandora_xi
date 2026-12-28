/* CMoOT_free_buffer_100553a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoOT_free_buffer(struct o_1000be50_v51 *param_1, uintptr_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoOT_free_buffer(a0, a1, a2, a3) CMoOT_free_buffer((struct o_1000be50_v51 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
#endif
