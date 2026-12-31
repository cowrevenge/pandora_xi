/* sqsdShaderNewByType_102a1ee0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_102a1ee0_v21 *sqsdShaderNewByType(uint32_t pnx_entry, void *self, struct o_102a1ee0_2 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqsdShaderNewByType(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) sqsdShaderNewByType(((a0) == 0x102a1ef1u ? 1u : (a0) == 0x102a1ef8u ? 2u : (a0) == 0x102a1efdu ? 3u : 0u), (void *)(uintptr_t)(a1), (struct o_102a1ee0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
