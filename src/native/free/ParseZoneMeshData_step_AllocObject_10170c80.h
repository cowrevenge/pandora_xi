/* ParseZoneMeshData_step_AllocObject_10170c80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ParseZoneMeshData_step_AllocObject(uint32_t pnx_entry, struct o_10170c80_1 *self, uint32_t in_df, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct x_XiDateTime *machine_eax, uintptr_t machine_edi, struct o_10170c80_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ParseZoneMeshData_step_AllocObject(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a10) ParseZoneMeshData_step_AllocObject(((a0) == 0x10170c90u ? 1u : (a0) == 0x10170ca7u ? 2u : (a0) == 0x10170cb6u ? 3u : 0u), (struct o_10170c80_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct x_XiDateTime *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10170c80_1 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
