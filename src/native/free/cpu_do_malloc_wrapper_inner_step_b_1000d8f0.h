/* cpu_do_malloc_wrapper_inner_step_b_1000d8f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t cpu_do_malloc_wrapper_inner_step_b(uint32_t arg4, uint16_t *arg1, uint32_t arg2, uint32_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define cpu_do_malloc_wrapper_inner_step_b(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a4) cpu_do_malloc_wrapper_inner_step_b((a0), (uint16_t *)(uintptr_t)(a1), (a2), (a3))))
#endif
