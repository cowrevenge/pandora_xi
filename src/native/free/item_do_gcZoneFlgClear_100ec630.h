/* item_do_gcZoneFlgClear_100ec630 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t item_do_gcZoneFlgClear(struct o_100ec630_0 *arg3, uint32_t in_df, uint32_t in_ebx, uintptr_t *out_ebx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_do_gcZoneFlgClear(a0, a1, a2, a3, a4, a5) (XI_SP(a3) item_do_gcZoneFlgClear((struct o_100ec630_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
