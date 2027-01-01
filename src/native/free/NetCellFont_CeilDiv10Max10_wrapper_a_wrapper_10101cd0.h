/* NetCellFont_CeilDiv10Max10_wrapper_a_wrapper_10101cd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t NetCellFont_CeilDiv10Max10_wrapper_a_wrapper(uint32_t arg4, uint32_t arg1, uint32_t arg2, void *arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NetCellFont_CeilDiv10Max10_wrapper_a_wrapper(a0, a1, a2, a3, a4) NetCellFont_CeilDiv10Max10_wrapper_a_wrapper((a0), (a1), (a2), (void *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
