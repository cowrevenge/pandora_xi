/* CXiAtelActor_UnlinkTargetAttachments_10085cf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CXiAtelActor_UnlinkTargetAttachments(uint32_t pnx_entry, struct o_10085cf0_1 *self, struct o_10085cf0_2 *arg1, struct o_10085cf0_3 *in_eax, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiAtelActor_UnlinkTargetAttachments(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) CXiAtelActor_UnlinkTargetAttachments(((a0) == 0x10085cf9u ? 1u : (a0) == 0x10085d02u ? 2u : (a0) == 0x10085d06u ? 3u : (a0) == 0x10085d0fu ? 4u : (a0) == 0x10085d13u ? 5u : (a0) == 0x10085d17u ? 6u : (a0) == 0x10085d31u ? 7u : (a0) == 0x10085d47u ? 8u : 0u), (struct o_10085cf0_1 *)(uintptr_t)(a1), (struct o_10085cf0_2 *)(uintptr_t)(a2), (struct o_10085cf0_3 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
