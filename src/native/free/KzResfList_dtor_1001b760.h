/* KzResfList_dtor_1001b760 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KzResfList_dtor(struct o_1001b760_0 *self, uint32_t saved_esi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzResfList_dtor(a0, a1, a2, a3) (XI_SP(a2) KzResfList_dtor((struct o_1001b760_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
