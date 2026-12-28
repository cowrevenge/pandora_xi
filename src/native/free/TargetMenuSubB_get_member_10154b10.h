/* TargetMenuSubB_get_member_10154b10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TargetMenuSubB_get_member(struct o_1003b4e0_v34 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenuSubB_get_member(a0, a1) TargetMenuSubB_get_member((struct o_1003b4e0_v34 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
