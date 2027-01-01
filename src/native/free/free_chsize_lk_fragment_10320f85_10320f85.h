/* free_chsize_lk_fragment_10320f85_10320f85 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_chsize_lk_fragment_10320f85(struct o_100013c0_v109 **ebp, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_chsize_lk_fragment_10320f85(a0, a1) free_chsize_lk_fragment_10320f85((struct o_100013c0_v109 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
