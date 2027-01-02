/* pol_viewer_api_stub_table_tail_10311570 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t pol_viewer_api_stub_table_tail(void *self, uint32_t in_cf, uintptr_t in_eax, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define pol_viewer_api_stub_table_tail(a0, a1, a2, a3) ((uint32_t)(uintptr_t)pol_viewer_api_stub_table_tail((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3)))
#endif
