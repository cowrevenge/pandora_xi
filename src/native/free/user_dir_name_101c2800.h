/* user_dir_name_101c2800 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t user_dir_name(struct o_101c2800_0 *self, struct o_10001e70_v187 *arg1, uint32_t in_df, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define user_dir_name(a0, a1, a2, a3, a4) user_dir_name((struct o_101c2800_0 *)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4))
#endif
