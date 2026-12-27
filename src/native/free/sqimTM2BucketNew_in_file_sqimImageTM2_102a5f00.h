/* sqimTM2BucketNew_in_file_sqimImageTM2_102a5f00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_102a5f00_r *sqimTM2BucketNew_in_file_sqimImageTM2(void *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, struct o_1024d5e0_t3 *in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqimTM2BucketNew_in_file_sqimImageTM2(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)sqimTM2BucketNew_in_file_sqimImageTM2((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1024d5e0_t3 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
