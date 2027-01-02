/* sqshQuadMeshLoad_in_file_sqshQuadMesh_102b5d30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqshQuadMeshLoad_in_file_sqshQuadMesh(struct o_102b5d30_v4 **param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshQuadMeshLoad_in_file_sqshQuadMesh(a0, a1, a2, a3, a4) (XI_SP(a1) sqshQuadMeshLoad_in_file_sqshQuadMesh((struct o_102b5d30_v4 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
