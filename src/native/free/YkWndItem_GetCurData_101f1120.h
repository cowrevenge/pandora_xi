/* YkWndItem_GetCurData_101f1120 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_101f1120_r *YkWndItem_GetCurData(struct o_101f1120_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItem_GetCurData(a0, a1) ((uint32_t)(uintptr_t)YkWndItem_GetCurData((struct o_101f1120_0 *)(uintptr_t)(a0)))
#endif
