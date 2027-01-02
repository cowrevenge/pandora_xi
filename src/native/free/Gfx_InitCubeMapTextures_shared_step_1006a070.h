/* Gfx_InitCubeMapTextures_shared_step_1006a070 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Gfx_InitCubeMapTextures_shared_step(struct o_1006a070_0 *self, struct o_10005720_v4 **arg1, uint32_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Gfx_InitCubeMapTextures_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) Gfx_InitCubeMapTextures_shared_step((struct o_1006a070_0 *)(uintptr_t)(a0), (struct o_10005720_v4 **)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
