/* menu_raid2_fn_102035c0_102035c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t menu_raid2_fn_102035c0(uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_raid2_fn_102035c0(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)menu_raid2_fn_102035c0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
