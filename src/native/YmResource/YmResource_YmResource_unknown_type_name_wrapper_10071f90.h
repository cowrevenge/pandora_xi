/* YmResource_YmResource_unknown_type_name_wrapper_10071f90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmResource_YmResource_unknown_type_name_wrapper(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmResource_YmResource_unknown_type_name_wrapper(a0, a1, a2) YmResource_YmResource_unknown_type_name_wrapper((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
