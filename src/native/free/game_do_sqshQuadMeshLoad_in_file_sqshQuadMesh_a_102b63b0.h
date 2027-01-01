/* game_do_sqshQuadMeshLoad_in_file_sqshQuadMesh_a_102b63b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_do_sqshQuadMeshLoad_in_file_sqshQuadMesh_a(uintptr_t param_1, void *param_2, uint32_t param_3, void *param_4, uint32_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_do_sqshQuadMeshLoad_in_file_sqshQuadMesh_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) game_do_sqshQuadMeshLoad_in_file_sqshQuadMesh_a((uintptr_t)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (a2), (void *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
