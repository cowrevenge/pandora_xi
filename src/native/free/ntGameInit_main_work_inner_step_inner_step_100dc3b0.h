/* ntGameInit_main_work_inner_step_inner_step_100dc3b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ntGameInit_main_work_inner_step_inner_step(uint32_t pnx_entry, struct o_10001520_v178 *arg1, uint32_t in_df, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntGameInit_main_work_inner_step_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) ntGameInit_main_work_inner_step_inner_step(((a0) == 0x100dc3c6u ? 1u : (a0) == 0x100dc3cau ? 2u : (a0) == 0x100dc3d3u ? 3u : (a0) == 0x100dc3deu ? 4u : (a0) == 0x100dc3e2u ? 5u : (a0) == 0x100dc3ebu ? 6u : 0u), (struct o_10001520_v178 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
