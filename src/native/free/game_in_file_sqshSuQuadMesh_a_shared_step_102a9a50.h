/* game_in_file_sqshSuQuadMesh_a_shared_step_102a9a50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t game_in_file_sqshSuQuadMesh_a_shared_step(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_eax, struct o_10001e70_v183 *in_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_in_file_sqshSuQuadMesh_a_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)game_in_file_sqshSuQuadMesh_a_shared_step(((a0) == 0x102a9a5cu ? 1u : (a0) == 0x102a9a61u ? 2u : (a0) == 0x102a9a6au ? 3u : (a0) == 0x102a9a6du ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10001e70_v183 *)(uintptr_t)(a3)))
#endif
