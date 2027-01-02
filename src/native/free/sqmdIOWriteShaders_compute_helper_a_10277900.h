/* sqmdIOWriteShaders_compute_helper_a_10277900 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqmdIOWriteShaders_compute_helper_a(struct o_10277900_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmdIOWriteShaders_compute_helper_a(a0, a1) sqmdIOWriteShaders_compute_helper_a((struct o_10277900_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
