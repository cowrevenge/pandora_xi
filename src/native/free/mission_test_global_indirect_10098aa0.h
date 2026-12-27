/* mission_test_global_indirect_10098aa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void mission_test_global_indirect(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define mission_test_global_indirect(a0) mission_test_global_indirect((uintptr_t *)(uintptr_t)(a0))
#endif
