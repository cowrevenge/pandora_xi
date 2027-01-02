/* bumpmap_assemble_shader_10177240 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t bumpmap_assemble_shader(uint32_t pnx_entry, uintptr_t self, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define bumpmap_assemble_shader(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) bumpmap_assemble_shader(((a0) == 0x10177259u ? 1u : (a0) == 0x10177261u ? 2u : (a0) == 0x10177267u ? 3u : (a0) == 0x10177279u ? 4u : (a0) == 0x1017727du ? 5u : (a0) == 0x1017729du ? 6u : (a0) == 0x101772adu ? 7u : (a0) == 0x101772bfu ? 8u : (a0) == 0x101772c9u ? 9u : (a0) == 0x101772cau ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15))))
#endif
