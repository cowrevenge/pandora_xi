/* FsWindowConfigMenuSubB_OnDrawPrimitive_101997a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsWindowConfigMenuSubB_OnDrawPrimitive(uint32_t pnx_entry, struct o_101997a0_1 *self, uint32_t in_esi, struct o_101997a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsWindowConfigMenuSubB_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) FsWindowConfigMenuSubB_OnDrawPrimitive(((a0) == 0x101997b0u ? 1u : (a0) == 0x101997ccu ? 2u : (a0) == 0x101997e9u ? 3u : (a0) == 0x101997f4u ? 4u : (a0) == 0x101997ffu ? 5u : 0u), (struct o_101997a0_1 *)(uintptr_t)(a1), (a2), (struct o_101997a0_1 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
