/* debug_report_error_100037d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void debug_report_error(struct o_100037d0_0 *self, uintptr_t arg6, uint32_t arg7, struct o_100037d0_3 *arg1, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define debug_report_error(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) debug_report_error((struct o_100037d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_100037d0_3 *)(uintptr_t)(a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
#endif
