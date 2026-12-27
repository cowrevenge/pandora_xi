/* search_filter_has_level_1020cdf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void search_filter_has_level(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define search_filter_has_level(a0) search_filter_has_level((uintptr_t *)(uintptr_t)(a0))
#endif
