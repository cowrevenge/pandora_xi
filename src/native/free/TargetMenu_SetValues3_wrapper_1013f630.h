/* TargetMenu_SetValues3_wrapper_1013f630 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t TargetMenu_SetValues3_wrapper(uintptr_t in_eax, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_SetValues3_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a1) TargetMenu_SetValues3_wrapper((uintptr_t)(uintptr_t)(a0), (a2), (a3), (a4), (a5)))
#endif
