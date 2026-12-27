/* YkWndListItem_global_state_small_101f7180 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndListItem_global_state_small(uint32_t entry_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndListItem_global_state_small(a0, a1) YkWndListItem_global_state_small((a0), (uintptr_t *)(uintptr_t)(a1))
#endif
