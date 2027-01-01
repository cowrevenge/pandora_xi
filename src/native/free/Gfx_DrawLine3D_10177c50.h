/* Gfx_DrawLine3D_10177c50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Gfx_DrawLine3D(uint32_t arg4, uint32_t arg5, uint32_t arg6, struct o_1000d950_0 *arg1, struct o_1000d950_0 *arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Gfx_DrawLine3D(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) Gfx_DrawLine3D((a0), (a1), (a2), (struct o_1000d950_0 *)(uintptr_t)(a3), (struct o_1000d950_0 *)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
