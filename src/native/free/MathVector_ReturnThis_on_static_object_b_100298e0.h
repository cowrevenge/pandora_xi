/* MathVector_ReturnThis_on_static_object_b_100298e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t MathVector_ReturnThis_on_static_object_b(uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MathVector_ReturnThis_on_static_object_b(a0, a1) MathVector_ReturnThis_on_static_object_b((a0), (uintptr_t *)(uintptr_t)(a1))
#endif
