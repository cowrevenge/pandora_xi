/* YkWndBank_YkWndBank_get_title_string_101db0a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndBank_YkWndBank_get_title_string(uint32_t pnx_entry, struct o_1003ba20_v296 **self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndBank_YkWndBank_get_title_string(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndBank_YkWndBank_get_title_string(((a0) == 0x101db0aau ? 1u : (a0) == 0x101db0bau ? 2u : (a0) == 0x101db0c2u ? 3u : (a0) == 0x101db0cbu ? 4u : (a0) == 0x101db0d2u ? 5u : (a0) == 0x101db0e2u ? 6u : (a0) == 0x101db0f2u ? 7u : (a0) == 0x101db102u ? 8u : (a0) == 0x101db112u ? 9u : (a0) == 0x101db122u ? 10u : (a0) == 0x101db132u ? 11u : (a0) == 0x101db142u ? 12u : (a0) == 0x101db152u ? 13u : (a0) == 0x101db162u ? 14u : (a0) == 0x101db172u ? 15u : (a0) == 0x101db182u ? 16u : (a0) == 0x101db192u ? 17u : (a0) == 0x101db1a2u ? 18u : (a0) == 0x101db1b2u ? 19u : (a0) == 0x101db1c2u ? 20u : (a0) == 0x101db1d2u ? 21u : 0u), (struct o_1003ba20_v296 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
#endif
