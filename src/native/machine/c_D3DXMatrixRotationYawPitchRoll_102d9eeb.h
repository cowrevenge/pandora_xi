/* c_D3DXMatrixRotationYawPitchRoll_102d9eeb - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t c_D3DXMatrixRotationYawPitchRoll_102d9eeb(uint32_t self, uint32_t in_edx, uint32_t in_ebp, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define c_D3DXMatrixRotationYawPitchRoll_102d9eeb(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) c_D3DXMatrixRotationYawPitchRoll_102d9eeb((a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
