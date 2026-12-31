/* sqhiNodeRemoveChild_10291f60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqhiNodeRemoveChild(uint32_t pnx_entry, void *self, struct o_10291f60_2 *arg1, struct o_10291f60_3 *arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqhiNodeRemoveChild(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) sqhiNodeRemoveChild(((a0) == 0x10291f76u ? 1u : (a0) == 0x10291f7au ? 2u : (a0) == 0x10291f84u ? 3u : (a0) == 0x10291f8cu ? 4u : (a0) == 0x10291f8fu ? 5u : (a0) == 0x10291f96u ? 6u : (a0) == 0x10291f9au ? 7u : (a0) == 0x10291faeu ? 8u : (a0) == 0x10291fbau ? 9u : (a0) == 0x10291fc1u ? 10u : 0u), (void *)(uintptr_t)(a1), (struct o_10291f60_2 *)(uintptr_t)(a2), (struct o_10291f60_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
