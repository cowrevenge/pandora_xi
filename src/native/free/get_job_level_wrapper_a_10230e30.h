/* get_job_level_wrapper_a_10230e30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t get_job_level_wrapper_a(uintptr_t in_eax, struct o_10230e30_2 *arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define get_job_level_wrapper_a(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) get_job_level_wrapper_a((uintptr_t)(uintptr_t)(a0), (struct o_10230e30_2 *)(uintptr_t)(a2))))
#endif
