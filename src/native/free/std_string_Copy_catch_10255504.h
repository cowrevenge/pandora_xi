/* std_string_Copy_catch_10255504 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t std_string_Copy_catch(struct o_10255504_0 *in_ebp, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define std_string_Copy_catch(a0, a1, a2, a3) (XI_SP(a2) std_string_Copy_catch((struct o_10255504_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
