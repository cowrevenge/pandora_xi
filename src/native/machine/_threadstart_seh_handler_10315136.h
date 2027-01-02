/* _threadstart_seh_handler_10315136 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t _threadstart_seh_handler_10315136(uint32_t self, uint32_t in_edx, uint32_t in_ebp, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define _threadstart_seh_handler_10315136(a0, a1, a2, a3, a4, a5) _threadstart_seh_handler_10315136((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
