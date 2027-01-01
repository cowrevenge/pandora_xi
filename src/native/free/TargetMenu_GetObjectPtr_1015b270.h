/* TargetMenu_GetObjectPtr_1015b270 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TargetMenu_GetObjectPtr(struct o_100be060_v811 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_GetObjectPtr(a0, a1) TargetMenu_GetObjectPtr((struct o_100be060_v811 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
