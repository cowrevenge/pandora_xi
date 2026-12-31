/* sqgxTextureGetSurface_10281c10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqgxTextureGetSurface(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqgxTextureGetSurface(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) sqgxTextureGetSurface(((a0) == 0x10281c2bu ? 1u : (a0) == 0x10281c2fu ? 2u : (a0) == 0x10281c39u ? 3u : (a0) == 0x10281c3au ? 4u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
#endif
