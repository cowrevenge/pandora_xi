/* game_in_file_sqshQuadMesh_102b63f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_in_file_sqshQuadMesh(uintptr_t arg4, void *arg5, uint32_t arg6, struct o_102b63f0_3 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_in_file_sqshQuadMesh(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) game_in_file_sqshQuadMesh((uintptr_t)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (a2), (struct o_102b63f0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
