/* png_read_transform_info_102bf550 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_read_transform_info(uintptr_t arg1, struct o_102bf550_1 *arg2, uint32_t in_df, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_read_transform_info(a0, a1, a2, a3) png_read_transform_info((uintptr_t)(uintptr_t)(a0), (struct o_102bf550_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3))
#endif
