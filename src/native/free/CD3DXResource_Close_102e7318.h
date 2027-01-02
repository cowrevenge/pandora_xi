/* CD3DXResource_Close_102e7318 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CD3DXResource_Close(uint32_t pnx_entry, struct o_10052800_0 *self, uintptr_t in_eax, uintptr_t in_esi, struct o_10052800_0 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXResource_Close(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CD3DXResource_Close(((a0) == 0x102e7321u ? 1u : (a0) == 0x102e7328u ? 2u : 0u), (struct o_10052800_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10052800_0 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
