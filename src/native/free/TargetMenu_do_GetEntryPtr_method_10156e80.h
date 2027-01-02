/* TargetMenu_do_GetEntryPtr_method_10156e80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TargetMenu_do_GetEntryPtr_method(struct o_100c0500_v2409 *arg1, struct o_100186c0_v21 *arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_do_GetEntryPtr_method(a0, a1, a2, a3, a4, a5) (XI_SP(a3) TargetMenu_do_GetEntryPtr_method((struct o_100c0500_v2409 *)(uintptr_t)(a0), (struct o_100186c0_v21 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
