/* YkWndMapMain_ClearGroup_101f9010 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndMapMain_ClearGroup(struct o_101f9010_0 *self, uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMapMain_ClearGroup(a0, a1) YkWndMapMain_ClearGroup((struct o_101f9010_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
