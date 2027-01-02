/* CMsgThread_dtor_eh_unwind_0_10327e10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CMsgThread_dtor_eh_unwind_0(struct o_n22925 **ebp, uintptr_t edx_in, uint32_t edx, uintptr_t *out_edx, uintptr_t in_fs_base);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMsgThread_dtor_eh_unwind_0(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CMsgThread_dtor_eh_unwind_0((struct o_n22925 **)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5)))
#endif
