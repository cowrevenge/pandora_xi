/* Env_FindNextKey_compute_helper_100742a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Env_FindNextKey_compute_helper(struct o_100742a0_0 *param_1, uint32_t *out_eax, uint32_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Env_FindNextKey_compute_helper(a0, a1, a2) Env_FindNextKey_compute_helper((struct o_100742a0_0 *)(uintptr_t)(a0), (a1), (a2))
#endif
