/* sqshTriMeshLoad_in_file_sqshTriMesh_a_102b5340 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqshTriMeshLoad_in_file_sqshTriMesh_a(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshTriMeshLoad_in_file_sqshTriMesh_a(a0, a1, a2, a3) (XI_SP(a0) sqshTriMeshLoad_in_file_sqshTriMesh_a((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
