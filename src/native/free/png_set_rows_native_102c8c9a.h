/* png_set_rows_native_102c8c9a - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_102c8c9a_0 *png_set_rows_native(struct o_102c8c9a_0 *arg1, uint32_t arg2, uint32_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_set_rows_native(a0, a1, a2) ((uint32_t)(uintptr_t)png_set_rows_native((struct o_102c8c9a_0 *)(uintptr_t)(a0), (a1), (a2)))
#endif
