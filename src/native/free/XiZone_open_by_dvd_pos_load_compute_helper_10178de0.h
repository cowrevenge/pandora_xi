/* XiZone_open_by_dvd_pos_load_compute_helper_10178de0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiZone_open_by_dvd_pos_load_compute_helper(uintptr_t param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiZone_open_by_dvd_pos_load_compute_helper(a0, a1) XiZone_open_by_dvd_pos_load_compute_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
