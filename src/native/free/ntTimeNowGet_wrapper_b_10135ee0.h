/* ntTimeNowGet_wrapper_b_10135ee0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ntTimeNowGet_wrapper_b(struct o_10135ee0_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntTimeNowGet_wrapper_b(a0, a1) (XI_SP(a1) ntTimeNowGet_wrapper_b((struct o_10135ee0_0 *)(uintptr_t)(a0)))
#endif
