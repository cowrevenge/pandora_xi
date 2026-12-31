/* png_get_valid_102c2784 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t png_get_valid(uint32_t arg0, struct o_10038e10_v579 *arg1, uint32_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_get_valid(a0, a1, a2) png_get_valid((a0), (struct o_10038e10_v579 *)(uintptr_t)(a1), (a2))
#endif
