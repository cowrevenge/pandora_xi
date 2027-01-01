/* YmResource_YmResource_set_root_ref_count_10071f70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmResource_YmResource_set_root_ref_count(uint32_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmResource_YmResource_set_root_ref_count(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YmResource_YmResource_set_root_ref_count((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
