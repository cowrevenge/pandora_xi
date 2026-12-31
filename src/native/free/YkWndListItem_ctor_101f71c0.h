/* YkWndListItem_ctor_101f71c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndListItem_ctor(uint32_t arg1, uint32_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndListItem_ctor(a0, a1) ((uint32_t)(uintptr_t)YkWndListItem_ctor((a0), (a1)))
#endif
