/* FFwTextLabelSubA_draw_string_with_shadow_10131000 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FFwTextLabelSubA_draw_string_with_shadow(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFwTextLabelSubA_draw_string_with_shadow(a0, a1, a2, a3, a4) (XI_SP(a4) FFwTextLabelSubA_draw_string_with_shadow(((a0) == 0x1013101du ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
#endif
