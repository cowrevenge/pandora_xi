/* mission_log_open_by_name_1022dc70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t mission_log_open_by_name(uintptr_t self, struct o_100574a0_v143 *arg1, uintptr_t in_ebx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define mission_log_open_by_name(a0, a1, a2, a3, a4, a5) mission_log_open_by_name((uintptr_t)(uintptr_t)(a0), (struct o_100574a0_v143 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
