/* SqsnScene_SetItemFloat14_wrapper_10271bf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqsnScene_SetItemFloat14_wrapper(struct o_1024fe10_v6 *self, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqsnScene_SetItemFloat14_wrapper(a0, a1, a2, a3, a4) SqsnScene_SetItemFloat14_wrapper((struct o_1024fe10_v6 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
