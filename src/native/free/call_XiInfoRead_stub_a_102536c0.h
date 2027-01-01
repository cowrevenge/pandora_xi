/* call_XiInfoRead_stub_a_102536c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10004f10_18 *call_XiInfoRead_stub_a(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define call_XiInfoRead_stub_a(a0, a1, a2) ((uint32_t)(uintptr_t)call_XiInfoRead_stub_a((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
