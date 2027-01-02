/* YkWndMapMain_world_to_map_pos_101f7570 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndMapMain_world_to_map_pos(void *self, uintptr_t arg1, uint16_t *arg2, uint16_t *arg3, uintptr_t in_edx, float arg_0x10, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMapMain_world_to_map_pos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)YkWndMapMain_world_to_map_pos((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uint16_t *)(uintptr_t)(a2), (uint16_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
