/* CBaseAllocator_query_interface_adjustor_4_10265900 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CBaseAllocator_query_interface_adjustor_4_10265900(uint32_t in_eax, uint32_t self, uint32_t in_edx, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseAllocator_query_interface_adjustor_4_10265900(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CBaseAllocator_query_interface_adjustor_4_10265900((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
#endif
