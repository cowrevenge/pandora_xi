/* KmItem_SortSet_1021c7a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KmItem_SortSet(struct o_101f4160_2 *self, uint32_t arg0, uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KmItem_SortSet(a0, a1, a2) ((uint32_t)(uintptr_t)KmItem_SortSet((struct o_101f4160_2 *)(uintptr_t)(a0), (a1), (a2)))
#endif
