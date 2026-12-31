/* free_CxxRestoreUnhandledExceptionFilter_10320a3b_10320a3b - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t free_CxxRestoreUnhandledExceptionFilter_10320a3b(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_CxxRestoreUnhandledExceptionFilter_10320a3b(a0, a1, a2, a3) ((uint32_t)(uintptr_t)free_CxxRestoreUnhandledExceptionFilter_10320a3b(((a0) == 0x10320a47u ? 1u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
