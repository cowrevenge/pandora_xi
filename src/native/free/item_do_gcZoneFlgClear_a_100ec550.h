/* item_do_gcZoneFlgClear_a_100ec550 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t item_do_gcZoneFlgClear_a(struct o_100ec550_0 *arg3, uint32_t in_df, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_do_gcZoneFlgClear_a(a0, a1, a2, a3, a4) (XI_SP(a2) item_do_gcZoneFlgClear_a((struct o_100ec550_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
