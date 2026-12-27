/* CTkDelivery_return_false_h_1012e520 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkDelivery_return_false_h(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkDelivery_return_false_h(a0) CTkDelivery_return_false_h((uintptr_t *)(uintptr_t)(a0))
#endif
