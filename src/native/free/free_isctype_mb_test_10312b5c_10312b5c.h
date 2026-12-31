/* free_isctype_mb_test_10312b5c_10312b5c - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t free_isctype_mb_test_10312b5c(uint32_t pnx_entry, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_isctype_mb_test_10312b5c(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)free_isctype_mb_test_10312b5c(((a0) == 0x10312b6du ? 1u : (a0) == 0x10312b74u ? 2u : (a0) == 0x10312b82u ? 3u : (a0) == 0x10312b84u ? 4u : (a0) == 0x10312b88u ? 5u : (a0) == 0x10312b89u ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4)))
#endif
