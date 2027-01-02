/* adler32_102c79bb - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t adler32(uint32_t arg1, struct o_10003710_v59 *arg2, uint32_t arg_0xc);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define adler32(a0, a1, a2, a3) adler32((a0), (struct o_10003710_v59 *)(uintptr_t)(a1), (a3))
#endif
