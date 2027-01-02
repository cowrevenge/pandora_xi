/* YmElem_fn_10044cf0_10044cf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YmElem_fn_10044cf0(uint32_t pnx_entry, struct o_10044cf0_1 *self, uintptr_t in_eax, struct o_10044cf0_1 *in_ecx, uintptr_t machine_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmElem_fn_10044cf0(a0, a1, a2, a3, a4, a5) YmElem_fn_10044cf0(((a0) == 0x10044cfau ? 1u : (a0) == 0x10044cfdu ? 2u : (a0) == 0x10044d07u ? 3u : (a0) == 0x10044d0au ? 4u : (a0) == 0x10044d14u ? 5u : (a0) == 0x10044d24u ? 6u : 0u), (struct o_10044cf0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10044cf0_1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
