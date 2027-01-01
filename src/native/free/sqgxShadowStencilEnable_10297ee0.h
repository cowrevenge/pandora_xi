/* sqgxShadowStencilEnable_10297ee0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqgxShadowStencilEnable(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqgxShadowStencilEnable(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) sqgxShadowStencilEnable(((a0) == 0x10297efau ? 1u : (a0) == 0x10297f0au ? 2u : (a0) == 0x10297f1cu ? 3u : (a0) == 0x10297f2eu ? 4u : (a0) == 0x10297f40u ? 5u : (a0) == 0x10297f52u ? 6u : (a0) == 0x10297f64u ? 7u : (a0) == 0x10297f76u ? 8u : (a0) == 0x10297f88u ? 9u : (a0) == 0x10297f89u ? 10u : (a0) == 0x10297f8eu ? 11u : (a0) == 0x10297fa3u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
