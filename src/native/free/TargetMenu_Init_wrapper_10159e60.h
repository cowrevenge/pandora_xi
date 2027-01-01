/* TargetMenu_Init_wrapper_10159e60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t TargetMenu_Init_wrapper(uint32_t in_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_Init_wrapper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) TargetMenu_Init_wrapper((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
#endif
