/* YkWndBank_YkWndBank_on_key_page_scroll_101db9e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndBank_YkWndBank_on_key_page_scroll(uint32_t param, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndBank_YkWndBank_on_key_page_scroll(a0, a1, a2, a3) YkWndBank_YkWndBank_on_key_page_scroll((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
