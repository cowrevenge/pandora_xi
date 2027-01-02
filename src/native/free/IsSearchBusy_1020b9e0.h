/* IsSearchBusy_1020b9e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t IsSearchBusy(struct o_10142e80_v480 *self, uint32_t initial_eax, uint32_t a0, uint32_t a1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define IsSearchBusy(a0, a1, a2, a3) IsSearchBusy((struct o_10142e80_v480 *)(uintptr_t)(a0), (a1), (a2), (a3))
#endif
