/* free_hextodec_fragment_1031aceb_1031aceb - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t free_hextodec_fragment_1031aceb(void *self, uintptr_t arg, uintptr_t in_eax, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_hextodec_fragment_1031aceb(a0, a1, a2, a3) ((uint32_t)(uintptr_t)free_hextodec_fragment_1031aceb((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
#endif
