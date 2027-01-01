/* YkWndImage_SetAlphaAuto_101efad0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndImage_SetAlphaAuto(struct o_101efad0_0 *self, uint32_t arg1, uint32_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndImage_SetAlphaAuto(a0, a1, a2) YkWndImage_SetAlphaAuto((struct o_101efad0_0 *)(uintptr_t)(a0), (a1), (a2))
#endif
