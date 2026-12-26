/* YkWndItemUse_get_use_target_1015b6c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndItemUse_get_use_target(struct o_1015b6c0_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItemUse_get_use_target(a0) ((uint32_t)(uintptr_t)YkWndItemUse_get_use_target((struct o_1015b6c0_0 *)(uintptr_t)(a0)))
#endif
