/* sqgxShaderRegisterCallback_102848c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqgxShaderRegisterCallback(uint32_t pnx_entry, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqgxShaderRegisterCallback(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a2) sqgxShaderRegisterCallback(((a0) == 0x102848ccu ? 1u : (a0) == 0x102848d7u ? 2u : (a0) == 0x102848dcu ? 3u : (a0) == 0x102848e0u ? 4u : (a0) == 0x102848e5u ? 5u : (a0) == 0x10284906u ? 6u : (a0) == 0x1028490du ? 7u : 0u), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
#endif
