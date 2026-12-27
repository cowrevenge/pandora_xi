/* CTkDelivery_MoveToDelivery_1012f380 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkDelivery_MoveToDelivery(struct o_1012f380_0 *self, struct o_1012f380_1 *arg1, uint32_t arg2, uint32_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkDelivery_MoveToDelivery(a0, a1, a2, a3) CTkDelivery_MoveToDelivery((struct o_1012f380_0 *)(uintptr_t)(a0), (struct o_1012f380_1 *)(uintptr_t)(a1), (a2), (a3))
#endif
