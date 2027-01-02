/* MenuPanels_string_scan_small_1022f290 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t MenuPanels_string_scan_small(struct o_10001520_v178 *arg1, uint32_t in_df, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanels_string_scan_small(a0, a1, a2, a3) MenuPanels_string_scan_small((struct o_10001520_v178 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
