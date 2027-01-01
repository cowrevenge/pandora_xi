/* CTkDelivery_PhaseCheckPostReceiptWait_1012f450 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkDelivery_PhaseCheckPostReceiptWait(struct o_1012f410_0 *self, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkDelivery_PhaseCheckPostReceiptWait(a0, a1, a2) CTkDelivery_PhaseCheckPostReceiptWait((struct o_1012f410_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
#endif
