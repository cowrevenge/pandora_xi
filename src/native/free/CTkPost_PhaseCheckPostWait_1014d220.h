/* CTkPost_PhaseCheckPostWait_1014d220 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkPost_PhaseCheckPostWait(struct o_1014d1d0_0 *self, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkPost_PhaseCheckPostWait(a0, a1, a2) CTkPost_PhaseCheckPostWait((struct o_1014d1d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
#endif
