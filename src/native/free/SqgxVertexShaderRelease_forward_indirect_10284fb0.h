/* SqgxVertexShaderRelease_forward_indirect_10284fb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10001520_v178 *SqgxVertexShaderRelease_forward_indirect(void *self, uint32_t in_edx, uintptr_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqgxVertexShaderRelease_forward_indirect(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) SqgxVertexShaderRelease_forward_indirect((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3))))
#endif
