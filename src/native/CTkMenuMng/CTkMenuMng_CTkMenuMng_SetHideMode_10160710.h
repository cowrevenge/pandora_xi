/* CTkMenuMng_CTkMenuMng_SetHideMode_10160710 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkMenuMng_CTkMenuMng_SetHideMode(struct o_10160710_0 *self, uint32_t arg1, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuMng_CTkMenuMng_SetHideMode(a0, a1, a2) CTkMenuMng_CTkMenuMng_SetHideMode((struct o_10160710_0 *)(uintptr_t)(a0), (a1), (a2))
#endif
