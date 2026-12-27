/* CDynamicOutputPin_StreamingThreadUsingOutputPin_102647c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CDynamicOutputPin_StreamingThreadUsingOutputPin(struct o_102647c0_0 *self, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CDynamicOutputPin_StreamingThreadUsingOutputPin(a0, a1, a2, a3) (XI_SP(a2) CDynamicOutputPin_StreamingThreadUsingOutputPin((struct o_102647c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
