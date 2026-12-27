/* YmSchedulerTask_YmSchedulerTask_call_atexit_c_100571b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmSchedulerTask_YmSchedulerTask_call_atexit_c(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmSchedulerTask_YmSchedulerTask_call_atexit_c(a0, a1, a2, a3) (XI_SP(a2) YmSchedulerTask_YmSchedulerTask_call_atexit_c((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
