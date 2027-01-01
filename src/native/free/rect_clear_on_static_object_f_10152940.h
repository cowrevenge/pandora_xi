/* rect_clear_on_static_object_f_10152940 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t rect_clear_on_static_object_f(uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define rect_clear_on_static_object_f(a0, a1) ((uint32_t)(uintptr_t)rect_clear_on_static_object_f((a0), (uintptr_t *)(uintptr_t)(a1)))
#endif
