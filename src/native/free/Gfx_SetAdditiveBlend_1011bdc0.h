/* Gfx_SetAdditiveBlend_1011bdc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Gfx_SetAdditiveBlend(uint32_t pnx_entry, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Gfx_SetAdditiveBlend(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) Gfx_SetAdditiveBlend(((a0) == 0x1011bdd5u ? 1u : (a0) == 0x1011bdebu ? 2u : (a0) == 0x1011be01u ? 3u : 0u), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
#endif
