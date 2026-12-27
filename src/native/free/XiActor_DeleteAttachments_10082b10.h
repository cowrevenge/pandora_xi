/* XiActor_DeleteAttachments_10082b10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiActor_DeleteAttachments(uint32_t pnx_entry, struct o_10082b10_1 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_10082b10_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_DeleteAttachments(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) XiActor_DeleteAttachments(((a0) == 0x10082b1au ? 1u : (a0) == 0x10082b26u ? 2u : (a0) == 0x10082b2du ? 3u : (a0) == 0x10082b39u ? 4u : 0u), (struct o_10082b10_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10082b10_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
