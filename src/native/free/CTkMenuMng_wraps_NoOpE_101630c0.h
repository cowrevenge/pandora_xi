/* CTkMenuMng_wraps_NoOpE_101630c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkMenuMng_wraps_NoOpE(struct o_101630c0_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuMng_wraps_NoOpE(a0, a1) (XI_SP(a1) CTkMenuMng_wraps_NoOpE((struct o_101630c0_0 *)(uintptr_t)(a0)))
#endif
