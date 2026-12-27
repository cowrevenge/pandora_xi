/* zone_map_find_object_by_id_wrapper_1017ad40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t zone_map_find_object_by_id_wrapper(uintptr_t arg1, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define zone_map_find_object_by_id_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)zone_map_find_object_by_id_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
