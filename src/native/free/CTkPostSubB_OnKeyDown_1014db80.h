/* CTkPostSubB_OnKeyDown_1014db80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkPostSubB_OnKeyDown(uint32_t pnx_entry, struct o_1014db80_1 *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkPostSubB_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) CTkPostSubB_OnKeyDown(((a0) == 0x1014db8au ? 1u : (a0) == 0x1014db91u ? 2u : (a0) == 0x1014db9bu ? 3u : (a0) == 0x1014dba5u ? 4u : (a0) == 0x1014dba8u ? 5u : (a0) == 0x1014dbabu ? 6u : (a0) == 0x1014dbb4u ? 7u : (a0) == 0x1014dbdeu ? 8u : (a0) == 0x1014dbe7u ? 9u : (a0) == 0x1014dc11u ? 10u : (a0) == 0x1014dc17u ? 11u : 0u), (struct o_1014db80_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
