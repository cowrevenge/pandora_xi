/* NetCellFont_do__vsnprintf_inner_step_100d80b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t NetCellFont_do__vsnprintf_inner_step(uintptr_t arg4, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_do__vsnprintf_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) NetCellFont_do__vsnprintf_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
