/* OnKeyDown_fn_10140090_10140090 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void OnKeyDown_fn_10140090(uint32_t pnx_entry, struct o_10140090_1 *self, uint32_t in_eax, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_edi, struct o_10140090_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define OnKeyDown_fn_10140090(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) OnKeyDown_fn_10140090(((a0) == 0x101400a1u ? 1u : (a0) == 0x101400abu ? 2u : (a0) == 0x101400bdu ? 3u : (a0) == 0x101400c1u ? 4u : (a0) == 0x101400d0u ? 5u : (a0) == 0x101400d9u ? 6u : (a0) == 0x101400eeu ? 7u : (a0) == 0x101400f7u ? 8u : (a0) == 0x1014013au ? 9u : (a0) == 0x1014016fu ? 10u : (a0) == 0x10140178u ? 11u : (a0) == 0x101401e4u ? 12u : (a0) == 0x101401eeu ? 13u : (a0) == 0x101401f7u ? 14u : (a0) == 0x10140203u ? 15u : (a0) == 0x1014020cu ? 16u : (a0) == 0x10140218u ? 17u : (a0) == 0x1014024du ? 18u : 0u), (struct o_10140090_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (struct o_10140090_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
