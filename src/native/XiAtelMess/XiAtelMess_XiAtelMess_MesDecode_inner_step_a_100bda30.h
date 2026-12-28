/* XiAtelMess_XiAtelMess_MesDecode_inner_step_a_100bda30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiAtelMess_XiAtelMess_MesDecode_inner_step_a(uint32_t eax, uint32_t ecx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelMess_XiAtelMess_MesDecode_inner_step_a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) XiAtelMess_XiAtelMess_MesDecode_inner_step_a((a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
#endif
