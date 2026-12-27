/* CMediaSample_return_const_1_1025ead0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMediaSample_return_const_1(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMediaSample_return_const_1(a0) CMediaSample_return_const_1((uintptr_t *)(uintptr_t)(a0))
#endif
