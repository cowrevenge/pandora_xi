/* XiAtelMess_MesDecode_step_ctor_shared_step_100bdb80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiAtelMess_MesDecode_step_ctor_shared_step(struct o_100bdb80_0 *arg1, struct o_100bdb80_1 *arg2, uint8_t *arg3, uintptr_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelMess_MesDecode_step_ctor_shared_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiAtelMess_MesDecode_step_ctor_shared_step((struct o_100bdb80_0 *)(uintptr_t)(a0), (struct o_100bdb80_1 *)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
