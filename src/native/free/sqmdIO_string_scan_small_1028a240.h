/* sqmdIO_string_scan_small_1028a240 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t sqmdIO_string_scan_small(struct o_100fe230_4 *arg1, uint32_t in_df, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmdIO_string_scan_small(a0, a1, a2, a3) sqmdIO_string_scan_small((struct o_100fe230_4 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))
#endif
