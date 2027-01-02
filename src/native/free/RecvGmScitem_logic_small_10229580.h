/* RecvGmScitem_logic_small_10229580 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t RecvGmScitem_logic_small(struct o_100224d0_v747 *self, uint32_t arg0, uint32_t arg1, uint32_t eax_in, uint32_t edx_in, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvGmScitem_logic_small(a0, a1, a2, a3, a4, a5) RecvGmScitem_logic_small((struct o_100224d0_v747 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))
#endif
