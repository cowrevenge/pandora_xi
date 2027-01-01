/* YkWndItem_DrawCursor_101f2780 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndItem_DrawCursor(struct o_101f2780_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItem_DrawCursor(a0) YkWndItem_DrawCursor((struct o_101f2780_0 *)(uintptr_t)(a0))
#endif
