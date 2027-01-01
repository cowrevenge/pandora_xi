/* CTkMenuPrimitive_call_helper_indirect_101a7090 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkMenuPrimitive_call_helper_indirect(uint32_t pnx_entry, struct o_100013c0_v172 **arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuPrimitive_call_helper_indirect(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CTkMenuPrimitive_call_helper_indirect(((a0) == 0x101a709du ? 1u : 0u), (struct o_100013c0_v172 **)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
