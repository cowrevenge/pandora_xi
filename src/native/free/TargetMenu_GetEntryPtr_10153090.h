/* TargetMenu_GetEntryPtr_10153090 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TargetMenu_GetEntryPtr(struct o_10153090_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_GetEntryPtr(a0, a1, a2, a3) TargetMenu_GetEntryPtr((struct o_10153090_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
