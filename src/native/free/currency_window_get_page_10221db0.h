/* currency_window_get_page_10221db0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void currency_window_get_page(struct o_1005e640_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define currency_window_get_page(a0, a1) currency_window_get_page((struct o_1005e640_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
