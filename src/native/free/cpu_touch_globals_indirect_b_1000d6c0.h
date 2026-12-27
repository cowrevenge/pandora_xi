/* cpu_touch_globals_indirect_b_1000d6c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void cpu_touch_globals_indirect_b(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define cpu_touch_globals_indirect_b(a0) cpu_touch_globals_indirect_b((uintptr_t *)(uintptr_t)(a0))
#endif
