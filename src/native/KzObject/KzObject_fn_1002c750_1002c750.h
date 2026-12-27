/* KzObject_fn_1002c750_1002c750 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KzObject_fn_1002c750(uint32_t arg_0x4, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzObject_fn_1002c750(a0, a1, a2) KzObject_fn_1002c750((a1), (uintptr_t *)(uintptr_t)(a2))
#endif
