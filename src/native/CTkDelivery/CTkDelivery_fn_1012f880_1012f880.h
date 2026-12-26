/* CTkDelivery_fn_1012f880_1012f880 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkDelivery_fn_1012f880(struct x_CTkDelivery *self, struct o_1012f880_1 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkDelivery_fn_1012f880(a0, a1) CTkDelivery_fn_1012f880((struct x_CTkDelivery *)(uintptr_t)(a0), (struct o_1012f880_1 *)(uintptr_t)(a1))
#endif
