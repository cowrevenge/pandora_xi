/* KzOSM_fn_10022fa0_10022fa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KzOSM_fn_10022fa0(uint32_t arg1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzOSM_fn_10022fa0(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) KzOSM_fn_10022fa0((a0), (uintptr_t *)(uintptr_t)(a2))))
#endif
