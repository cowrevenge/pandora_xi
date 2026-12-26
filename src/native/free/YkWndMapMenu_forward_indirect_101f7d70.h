/* YkWndMapMenu_forward_indirect_101f7d70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndMapMenu_forward_indirect(uintptr_t *out_eax, struct o_101f7d80_0 **out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMapMenu_forward_indirect(a0, a1, a2) YkWndMapMenu_forward_indirect((uintptr_t *)(uintptr_t)(a0), (struct o_101f7d80_0 **)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
