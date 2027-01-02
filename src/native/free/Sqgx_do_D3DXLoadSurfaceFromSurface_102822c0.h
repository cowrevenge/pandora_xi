/* Sqgx_do_D3DXLoadSurfaceFromSurface_102822c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Sqgx_do_D3DXLoadSurfaceFromSurface(uint32_t pnx_entry, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Sqgx_do_D3DXLoadSurfaceFromSurface(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) Sqgx_do_D3DXLoadSurfaceFromSurface(((a0) == 0x102822dbu ? 1u : (a0) == 0x102822fdu ? 2u : (a0) == 0x10282307u ? 3u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
