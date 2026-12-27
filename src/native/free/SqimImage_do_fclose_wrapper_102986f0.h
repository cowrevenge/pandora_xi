/* SqimImage_do_fclose_wrapper_102986f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SqimImage_do_fclose_wrapper(void *self, void *arg1, struct o_1024d5e0_t3 *in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqimImage_do_fclose_wrapper(a0, a1, a2, a3, a4, a5) SqimImage_do_fclose_wrapper((void *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (struct o_1024d5e0_t3 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
