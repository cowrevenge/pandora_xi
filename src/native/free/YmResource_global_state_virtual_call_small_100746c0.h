/* YmResource_global_state_virtual_call_small_100746c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmResource_global_state_virtual_call_small(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmResource_global_state_virtual_call_small(a0, a1, a2) YmResource_global_state_virtual_call_small((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
