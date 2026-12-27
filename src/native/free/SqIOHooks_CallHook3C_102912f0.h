/* SqIOHooks_CallHook3C_102912f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqIOHooks_CallHook3C(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqIOHooks_CallHook3C(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) SqIOHooks_CallHook3C(((a0) == 0x102912fbu ? 1u : (a0) == 0x10291301u ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
