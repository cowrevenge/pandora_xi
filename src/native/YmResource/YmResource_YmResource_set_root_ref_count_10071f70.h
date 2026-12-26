/* YmResource_YmResource_set_root_ref_count_10071f70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmResource_YmResource_set_root_ref_count(uintptr_t param_1, uint32_t in_eax, uintptr_t *out_ecx, void *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmResource_YmResource_set_root_ref_count(a0, a1, a2, a3) YmResource_YmResource_set_root_ref_count((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (void *)(uintptr_t)(a3))
#endif
