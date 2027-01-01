/* construct_static_rect_clear_stub_c_1025a570 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t construct_static_rect_clear_stub_c(uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define construct_static_rect_clear_stub_c(a0, a1) ((uint32_t)(uintptr_t)construct_static_rect_clear_stub_c((a0), (uintptr_t *)(uintptr_t)(a1)))
#endif
