/* exception_what_10327527 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t exception_what(struct o_1001b0f0_v30 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define exception_what(a0) ((uint32_t)(uintptr_t)exception_what((struct o_1001b0f0_v30 *)(uintptr_t)(a0)))
#endif
