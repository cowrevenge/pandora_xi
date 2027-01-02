/* text_ctor_wrapper_a_step__shareData_1010a720 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t text_ctor_wrapper_a_step__shareData(uintptr_t self, struct o_1010a720_1 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define text_ctor_wrapper_a_step__shareData(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) text_ctor_wrapper_a_step__shareData((uintptr_t)(uintptr_t)(a0), (struct o_1010a720_1 *)(uintptr_t)(a1))))
#endif
