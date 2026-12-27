/* init_D3DXMatrixRotationYawPitchRoll_102d7e3e - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t init_D3DXMatrixRotationYawPitchRoll(void *self, uint32_t arg1, uint32_t in_edx, float arg_0x8, float arg_0xc, float arg_0x10, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define init_D3DXMatrixRotationYawPitchRoll(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a3) init_D3DXMatrixRotationYawPitchRoll((void *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
