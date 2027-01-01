/* vec4_copy_1027a720 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t vec4_copy(struct o_1000f790_1 *param_1, struct o_1000f790_1 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define vec4_copy(a0, a1) vec4_copy((struct o_1000f790_1 *)(uintptr_t)(a0), (struct o_1000f790_1 *)(uintptr_t)(a1))
#endif
