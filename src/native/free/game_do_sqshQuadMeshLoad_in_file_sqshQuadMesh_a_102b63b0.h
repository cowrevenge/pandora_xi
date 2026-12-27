/* game_do_sqshQuadMeshLoad_in_file_sqshQuadMesh_a_102b63b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_do_sqshQuadMeshLoad_in_file_sqshQuadMesh_a(void *param_1, struct o_10003710_v50 *param_2, struct o_102b63b0_2 *param_3, uintptr_t param_4, void *param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_do_sqshQuadMeshLoad_in_file_sqshQuadMesh_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) game_do_sqshQuadMeshLoad_in_file_sqshQuadMesh_a((void *)(uintptr_t)(a0), (struct o_10003710_v50 *)(uintptr_t)(a1), (struct o_102b63b0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (void *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
