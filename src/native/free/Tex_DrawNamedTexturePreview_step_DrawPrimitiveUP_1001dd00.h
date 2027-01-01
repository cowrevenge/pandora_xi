/* Tex_DrawNamedTexturePreview_step_DrawPrimitiveUP_1001dd00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Tex_DrawNamedTexturePreview_step_DrawPrimitiveUP(uint32_t pnx_entry, uintptr_t arg1, uint32_t arg2, float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Tex_DrawNamedTexturePreview_step_DrawPrimitiveUP(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a3) Tex_DrawNamedTexturePreview_step_DrawPrimitiveUP(((a0) == 0x1001ddf2u ? 1u : (a0) == 0x1001de08u ? 2u : (a0) == 0x1001de20u ? 3u : (a0) == 0x1001de38u ? 4u : (a0) == 0x1001de50u ? 5u : (a0) == 0x1001de68u ? 6u : (a0) == 0x1001de80u ? 7u : (a0) == 0x1001de98u ? 8u : (a0) == 0x1001deb0u ? 9u : (a0) == 0x1001dec8u ? 10u : (a0) == 0x1001dee0u ? 11u : (a0) == 0x1001def8u ? 12u : (a0) == 0x1001df0fu ? 13u : (a0) == 0x1001df25u ? 14u : (a0) == 0x1001df3au ? 15u : (a0) == 0x1001df50u ? 16u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
