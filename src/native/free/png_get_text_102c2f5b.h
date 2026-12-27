/* png_get_text_102c2f5b - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t png_get_text(uint32_t *arg4, uint32_t arg1, struct o_102c2f5b_2 *arg2, uint32_t *arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_get_text(a0, a1, a2, a3, a4) png_get_text((uint32_t *)(uintptr_t)(a0), (a1), (struct o_102c2f5b_2 *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
