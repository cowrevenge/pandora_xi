/* YkWndMapMain_YkWndMapMain_request_region_map_on_open_101fa660 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndMapMain_YkWndMapMain_request_region_map_on_open(struct o_101fa660_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMapMain_YkWndMapMain_request_region_map_on_open(a0, a1, a2, a3, a4) (XI_SP(a2) YkWndMapMain_YkWndMapMain_request_region_map_on_open((struct o_101fa660_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
