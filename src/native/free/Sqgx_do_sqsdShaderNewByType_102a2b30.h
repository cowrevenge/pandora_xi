/* Sqgx_do_sqsdShaderNewByType_102a2b30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Sqgx_do_sqsdShaderNewByType(uint32_t pnx_entry, struct o_102a2b30_1 *arg1, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, struct o_102a2b30_5 *machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Sqgx_do_sqsdShaderNewByType(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) Sqgx_do_sqsdShaderNewByType(((a0) == 0x102a2b9fu ? 1u : (a0) == 0x102a2ba6u ? 2u : (a0) == 0x102a2bb3u ? 3u : 0u), (struct o_102a2b30_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_102a2b30_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
