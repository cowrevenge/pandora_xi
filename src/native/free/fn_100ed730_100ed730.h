/* fn_100ed730_100ed730 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t fn_100ed730(uint32_t in_cf, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_100ed730(a0, a1, a2, a3, a4, a5) fn_100ed730((a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))
#endif
