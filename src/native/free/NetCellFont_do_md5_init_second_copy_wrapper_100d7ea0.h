/* NetCellFont_do_md5_init_second_copy_wrapper_100d7ea0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void NetCellFont_do_md5_init_second_copy_wrapper(uintptr_t arg1, struct o_10002760_0 *arg2, struct o_100be760_v3108 *arg3, uint32_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_do_md5_init_second_copy_wrapper(a0, a1, a2, a3, a4) (XI_SP(a4) NetCellFont_do_md5_init_second_copy_wrapper((uintptr_t)(uintptr_t)(a0), (struct o_10002760_0 *)(uintptr_t)(a1), (struct o_100be760_v3108 *)(uintptr_t)(a2), (a3)))
#endif
