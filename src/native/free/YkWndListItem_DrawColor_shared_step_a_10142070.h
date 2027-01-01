/* YkWndListItem_DrawColor_shared_step_a_10142070 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10001e70_v187 *YkWndListItem_DrawColor_shared_step_a(uint32_t pnx_entry, uintptr_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndListItem_DrawColor_shared_step_a(a0, a1) ((uint32_t)(uintptr_t)YkWndListItem_DrawColor_shared_step_a(((a0) == 0x10142080u ? 1u : (a0) == 0x10142085u ? 2u : 0u), (uintptr_t)(uintptr_t)(a1)))
#endif
