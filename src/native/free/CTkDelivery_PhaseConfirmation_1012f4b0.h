/* CTkDelivery_PhaseConfirmation_1012f4b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkDelivery_PhaseConfirmation(struct o_1012f410_0 *self, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkDelivery_PhaseConfirmation(a0, a1, a2) (XI_SP(a1) CTkDelivery_PhaseConfirmation((struct o_1012f410_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
