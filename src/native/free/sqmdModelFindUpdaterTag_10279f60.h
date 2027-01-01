/* sqmdModelFindUpdaterTag_10279f60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqmdModelFindUpdaterTag(uint32_t pnx_entry, void *self, struct o_10278010_v1125 *arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmdModelFindUpdaterTag(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) sqmdModelFindUpdaterTag(((a0) == 0x10279f74u ? 1u : (a0) == 0x10279f7bu ? 2u : (a0) == 0x10279f82u ? 3u : (a0) == 0x10279f8au ? 4u : (a0) == 0x10279f9eu ? 5u : (a0) == 0x10279fa9u ? 6u : (a0) == 0x10279fb2u ? 7u : (a0) == 0x10279fbbu ? 8u : 0u), (void *)(uintptr_t)(a1), (struct o_10278010_v1125 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
#endif
