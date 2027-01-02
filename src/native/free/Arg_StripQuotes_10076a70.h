/* Arg_StripQuotes_10076a70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1000d080_v0 *Arg_StripQuotes(struct o_1000d080_v0 *arg1, uintptr_t in_df, uintptr_t in_ebx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Arg_StripQuotes(a0, a1, a2) ((uint32_t)(uintptr_t)Arg_StripQuotes((struct o_1000d080_v0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
#endif
