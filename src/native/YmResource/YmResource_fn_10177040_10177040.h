/* YmResource_fn_10177040_10177040 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmResource_fn_10177040(struct o_10005130_v363 *param_1, uint32_t in_ecx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmResource_fn_10177040(a0, a1, a2) YmResource_fn_10177040((struct o_10005130_v363 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
