/* perror_do_nt_queue_push_1026cd99 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t perror_do_nt_queue_push_1026cd99(uintptr_t in_edx, uint32_t in_ebp, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebp);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define perror_do_nt_queue_push_1026cd99(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) perror_do_nt_queue_push_1026cd99((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
