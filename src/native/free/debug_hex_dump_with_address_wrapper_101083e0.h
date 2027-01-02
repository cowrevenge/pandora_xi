/* debug_hex_dump_with_address_wrapper_101083e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t debug_hex_dump_with_address_wrapper(uint32_t arg1, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define debug_hex_dump_with_address_wrapper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) debug_hex_dump_with_address_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
