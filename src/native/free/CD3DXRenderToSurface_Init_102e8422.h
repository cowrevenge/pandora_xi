/* CD3DXRenderToSurface_Init_102e8422 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXRenderToSurface_Init(uint32_t pnx_entry, struct o_102e8422_1 *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, struct o_1000f790_v127 **arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_esi, struct o_102e8422_1 *machine_esi, uintptr_t *out_ebp, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXRenderToSurface_Init(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a12) CD3DXRenderToSurface_Init(((a0) == 0x102e842fu ? 1u : (a0) == 0x102e8436u ? 2u : (a0) == 0x102e843cu ? 3u : (a0) == 0x102e8443u ? 4u : (a0) == 0x102e846cu ? 5u : 0u), (struct o_102e8422_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_1000f790_v127 **)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (struct o_102e8422_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
