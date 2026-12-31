/* YkWndConquestMain_YkWndConquestMain_request_region_data_on_open_101e8000 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndConquestMain_YkWndConquestMain_request_region_data_on_open(struct o_101e8000_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndConquestMain_YkWndConquestMain_request_region_data_on_open(a0, a1, a2, a3, a4) (XI_SP(a1) YkWndConquestMain_YkWndConquestMain_request_region_data_on_open((struct o_101e8000_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
