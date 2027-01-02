/* SqskSkeleton_in_file_sqskSkeleton_a_1027c720 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqskSkeleton_in_file_sqskSkeleton_a(void *self, struct o_1027c720_1 *arg1, uint32_t in_ebx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqskSkeleton_in_file_sqskSkeleton_a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) SqskSkeleton_in_file_sqskSkeleton_a((void *)(uintptr_t)(a0), (struct o_1027c720_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
#endif
