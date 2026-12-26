/* vec3_scale_in_place_1004e340 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void vec3_scale_in_place(struct o_1004e340_0 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define vec3_scale_in_place(a0, a1) vec3_scale_in_place((struct o_1004e340_0 *)(uintptr_t)(a0), (a1))
#endif
