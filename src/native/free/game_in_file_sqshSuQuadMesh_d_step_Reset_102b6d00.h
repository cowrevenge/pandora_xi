/* game_in_file_sqshSuQuadMesh_d_step_Reset_102b6d00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void game_in_file_sqshSuQuadMesh_d_step_Reset(struct o_102b6d00_0 *arg1, uint32_t in_df, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_in_file_sqshSuQuadMesh_d_step_Reset(a0, a1, a2, a3, a4, a5) game_in_file_sqshSuQuadMesh_d_step_Reset((struct o_102b6d00_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
