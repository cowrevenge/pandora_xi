/* CXiAtelActor_UnlinkCasterAttachments_10085c90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiAtelActor_UnlinkCasterAttachments(uint32_t pnx_entry, struct o_10085c90_1 *self, struct o_10085c90_2 *arg1, struct o_10085c90_3 *in_eax, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiAtelActor_UnlinkCasterAttachments(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CXiAtelActor_UnlinkCasterAttachments(((a0) == 0x10085c99u ? 1u : (a0) == 0x10085ca2u ? 2u : (a0) == 0x10085ca6u ? 3u : (a0) == 0x10085cafu ? 4u : (a0) == 0x10085cb3u ? 5u : (a0) == 0x10085cb7u ? 6u : (a0) == 0x10085cd1u ? 7u : (a0) == 0x10085ce7u ? 8u : 0u), (struct o_10085c90_1 *)(uintptr_t)(a1), (struct o_10085c90_2 *)(uintptr_t)(a2), (struct o_10085c90_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
