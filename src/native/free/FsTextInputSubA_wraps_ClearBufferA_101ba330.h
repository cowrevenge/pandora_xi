/* FsTextInputSubA_wraps_ClearBufferA_101ba330 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsTextInputSubA_wraps_ClearBufferA(struct o_101ba330_0 *self, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInputSubA_wraps_ClearBufferA(a0, a1, a2, a3) (XI_SP(a2) FsTextInputSubA_wraps_ClearBufferA((struct o_101ba330_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
