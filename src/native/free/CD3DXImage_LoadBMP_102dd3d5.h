/* CD3DXImage_LoadBMP_102dd3d5 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXImage_LoadBMP(void *self, struct o_102dd3d5_1 *arg1, uint32_t arg2, uint32_t in_ebx, struct o_1004e4e0_v2 *in_edi, void *in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXImage_LoadBMP(a0, a1, a2, a3, a4, a5, a6, a7) CD3DXImage_LoadBMP((void *)(uintptr_t)(a0), (struct o_102dd3d5_1 *)(uintptr_t)(a1), (a2), (a3), (struct o_1004e4e0_v2 *)(uintptr_t)(a4), (void *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))
#endif
