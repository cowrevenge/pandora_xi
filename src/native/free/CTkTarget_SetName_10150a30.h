/* CTkTarget_SetName_10150a30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkTarget_SetName(struct o_10150a30_0 *self, uintptr_t arg1, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkTarget_SetName(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CTkTarget_SetName((struct o_10150a30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
