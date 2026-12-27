/* DmsgText_GetDwordCell_wrapper_10257e30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t DmsgText_GetDwordCell_wrapper(struct o_1007bb90_v29 *arg0, uintptr_t arg1, uint32_t arg2, uint32_t edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_GetDwordCell_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)DmsgText_GetDwordCell_wrapper((struct o_1007bb90_v29 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
