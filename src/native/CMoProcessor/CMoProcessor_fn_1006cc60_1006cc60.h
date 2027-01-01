/* CMoProcessor_fn_1006cc60_1006cc60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoProcessor_fn_1006cc60(struct o_10052af0_0 **self, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoProcessor_fn_1006cc60(a0, a1) ((uint32_t)(uintptr_t)CMoProcessor_fn_1006cc60((struct o_10052af0_0 **)(uintptr_t)(a0), (a1)))
#endif
