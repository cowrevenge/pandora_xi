/* XiAtelMess_XiAtelMess_MesDecode_inner_step_b_100bda10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiAtelMess_XiAtelMess_MesDecode_inner_step_b(uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelMess_XiAtelMess_MesDecode_inner_step_b(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a0) XiAtelMess_XiAtelMess_MesDecode_inner_step_b((uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
#endif
