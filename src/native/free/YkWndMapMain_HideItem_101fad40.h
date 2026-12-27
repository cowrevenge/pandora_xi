/* YkWndMapMain_HideItem_101fad40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndMapMain_HideItem(struct o_101fad40_0 *self, uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMapMain_HideItem(a0, a1) YkWndMapMain_HideItem((struct o_101fad40_0 *)(uintptr_t)(a0), (a1))
#endif
