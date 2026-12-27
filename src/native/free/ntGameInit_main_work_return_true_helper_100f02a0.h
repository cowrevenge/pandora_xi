/* ntGameInit_main_work_return_true_helper_100f02a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ntGameInit_main_work_return_true_helper(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntGameInit_main_work_return_true_helper(a0) ntGameInit_main_work_return_true_helper((uintptr_t *)(uintptr_t)(a0))
#endif
