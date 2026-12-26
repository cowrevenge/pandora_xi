/* delivery_request_set_item_and_flag_100f8240 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void delivery_request_set_item_and_flag(uintptr_t param_1, struct o_100f8240_1 *param_2, struct o_100f8240_1 *param_3, uintptr_t *out_eax, struct o_100f8240_1 **out_ecx, struct o_100f8240_1 **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define delivery_request_set_item_and_flag(a0, a1, a2, a3, a4, a5) delivery_request_set_item_and_flag((uintptr_t)(uintptr_t)(a0), (struct o_100f8240_1 *)(uintptr_t)(a1), (struct o_100f8240_1 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (struct o_100f8240_1 **)(uintptr_t)(a4), (struct o_100f8240_1 **)(uintptr_t)(a5))
#endif
