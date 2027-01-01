/* CIwConfirm_OnDrawPrimitive_shared_step_1023bf50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CIwConfirm_OnDrawPrimitive_shared_step(struct o_1003e450_2 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CIwConfirm_OnDrawPrimitive_shared_step(a0) CIwConfirm_OnDrawPrimitive_shared_step((struct o_1003e450_2 *)(uintptr_t)(a0))
#endif
