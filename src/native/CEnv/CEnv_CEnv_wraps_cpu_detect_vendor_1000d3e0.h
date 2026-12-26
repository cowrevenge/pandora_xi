/* CEnv_CEnv_wraps_cpu_detect_vendor_1000d3e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CEnv_CEnv_wraps_cpu_detect_vendor(struct x_CEnv *self, struct x_CEnv *saved_esi, struct x_CEnv **out_ecx, struct x_CEnv **out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CEnv_CEnv_wraps_cpu_detect_vendor(a0, a1, a2, a3) CEnv_CEnv_wraps_cpu_detect_vendor((struct x_CEnv *)(uintptr_t)(a0), (struct x_CEnv *)(uintptr_t)(a1), (struct x_CEnv **)(uintptr_t)(a2), (struct x_CEnv **)(uintptr_t)(a3))
#endif
