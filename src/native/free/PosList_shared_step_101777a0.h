/* PosList_shared_step_101777a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void PosList_shared_step(void *self, uint32_t in_df, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define PosList_shared_step(a0, a1, a2, a3) (XI_SP(a2) PosList_shared_step((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
