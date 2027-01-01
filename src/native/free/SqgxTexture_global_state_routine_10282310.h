/* SqgxTexture_global_state_routine_10282310 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqgxTexture_global_state_routine(void *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqgxTexture_global_state_routine(a0, a1, a2, a3) ((uint32_t)(uintptr_t)SqgxTexture_global_state_routine((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
