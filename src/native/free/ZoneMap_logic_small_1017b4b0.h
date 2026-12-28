/* ZoneMap_logic_small_1017b4b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ZoneMap_logic_small(struct o_1017b4b0_0 *self, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneMap_logic_small(a0, a1) ((uint32_t)(uintptr_t)ZoneMap_logic_small((struct o_1017b4b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
#endif
