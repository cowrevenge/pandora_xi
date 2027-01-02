/* CTkDelivery_PhaseSetbackCheck_10130000 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkDelivery_PhaseSetbackCheck(struct o_10130000_0 *self, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkDelivery_PhaseSetbackCheck(a0, a1, a2) (XI_SP(a1) CTkDelivery_PhaseSetbackCheck((struct o_10130000_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
