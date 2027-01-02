/* _DestructExceptionObject_seh_handler_1032179f - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t _DestructExceptionObject_seh_handler_1032179f(uint32_t in_eax, uint32_t self, uint32_t in_edx, uint32_t in_ebp, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define _DestructExceptionObject_seh_handler_1032179f(a0, a1, a2, a3, a4, a5, a6) _DestructExceptionObject_seh_handler_1032179f((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
#endif
