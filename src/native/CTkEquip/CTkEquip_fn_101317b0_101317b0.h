/* CTkEquip_fn_101317b0_101317b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkEquip_fn_101317b0(uint16_t *arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkEquip_fn_101317b0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkEquip_fn_101317b0((uint16_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))))
#endif
