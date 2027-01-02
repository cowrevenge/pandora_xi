/* sqmdIO_path_has_extension_1028a1f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t sqmdIO_path_has_extension(struct o_1026ea20_2 *arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_ebx, uintptr_t *out_ebx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmdIO_path_has_extension(a0, a1, a2, a3, a4, a5) (XI_SP(a4) sqmdIO_path_has_extension((struct o_1026ea20_2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
