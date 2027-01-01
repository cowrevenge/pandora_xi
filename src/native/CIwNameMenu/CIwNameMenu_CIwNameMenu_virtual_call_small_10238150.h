/* CIwNameMenu_CIwNameMenu_virtual_call_small_10238150 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CIwNameMenu_CIwNameMenu_virtual_call_small(uint32_t pnx_entry, uint32_t arg1, struct o_100013c0_v172 **arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CIwNameMenu_CIwNameMenu_virtual_call_small(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CIwNameMenu_CIwNameMenu_virtual_call_small(((a0) == 0x10238158u ? 1u : (a0) == 0x1023815au ? 2u : (a0) == 0x1023815fu ? 3u : (a0) == 0x1023816du ? 4u : (a0) == 0x1023817au ? 5u : 0u), (a1), (struct o_100013c0_v172 **)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
#endif
