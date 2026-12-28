/* DmsgText_GetCell_wrapper_10257e00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t DmsgText_GetCell_wrapper(struct o_1007bb90_v29 *p1, struct o_100964a0_v10 *p2, uintptr_t p3, uintptr_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_GetCell_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) DmsgText_GetCell_wrapper((struct o_1007bb90_v29 *)(uintptr_t)(a0), (struct o_100964a0_v10 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
#endif
