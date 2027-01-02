/* XiLiftActor_OnDrawName_100c38d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiLiftActor_OnDrawName(uint32_t pnx_entry, struct o_100c38d0_1 *self, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiLiftActor_OnDrawName(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) XiLiftActor_OnDrawName(((a0) == 0x100c38eau ? 1u : 0u), (struct o_100c38d0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
#endif
