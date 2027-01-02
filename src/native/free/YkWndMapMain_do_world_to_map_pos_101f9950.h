/* YkWndMapMain_do_world_to_map_pos_101f9950 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndMapMain_do_world_to_map_pos(struct o_101f9950_0 *self, uint32_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uint32_t arg_0x14, uintptr_t arg_0x18, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMapMain_do_world_to_map_pos(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a1) YkWndMapMain_do_world_to_map_pos((struct o_101f9950_0 *)(uintptr_t)(a0), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
