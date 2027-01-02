/* KaMenuBuff_KaMenuBuff_get_icon_texture_10227f40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KaMenuBuff_KaMenuBuff_get_icon_texture(struct o_10227f40_0 *self, uintptr_t eax, uintptr_t ecx, uint32_t esi, uintptr_t *out_ecx, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaMenuBuff_KaMenuBuff_get_icon_texture(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) KaMenuBuff_KaMenuBuff_get_icon_texture((struct o_10227f40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6))))
#endif
