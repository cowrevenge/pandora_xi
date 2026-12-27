/* KzOSM_fn_10029bb0_10029bb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KzOSM_fn_10029bb0(struct o_10029bb0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzOSM_fn_10029bb0(a0) KzOSM_fn_10029bb0((struct o_10029bb0_0 *)(uintptr_t)(a0))
#endif
