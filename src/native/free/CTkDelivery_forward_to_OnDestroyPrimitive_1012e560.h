/* CTkDelivery_forward_to_OnDestroyPrimitive_1012e560 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkDelivery_forward_to_OnDestroyPrimitive(struct o_100030c0_v14 **self, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkDelivery_forward_to_OnDestroyPrimitive(a0, a1) CTkDelivery_forward_to_OnDestroyPrimitive((struct o_100030c0_v14 **)(uintptr_t)(a0), (a1))
#endif
