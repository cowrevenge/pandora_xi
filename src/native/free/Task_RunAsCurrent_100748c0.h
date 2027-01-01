/* Task_RunAsCurrent_100748c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Task_RunAsCurrent(struct o_10056b20_v74 *param_1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Task_RunAsCurrent(a0, a1) Task_RunAsCurrent((struct o_10056b20_v74 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
