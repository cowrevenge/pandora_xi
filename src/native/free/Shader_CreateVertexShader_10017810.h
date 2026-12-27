/* Shader_CreateVertexShader_10017810 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Shader_CreateVertexShader(struct o_10017810_0 *self, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Shader_CreateVertexShader(a0, a1, a2, a3, a4, a5) (XI_SP(a2) Shader_CreateVertexShader((struct o_10017810_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
