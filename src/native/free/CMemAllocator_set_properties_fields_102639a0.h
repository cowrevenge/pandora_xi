/* CMemAllocator_set_properties_fields_102639a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMemAllocator_set_properties_fields(struct o_102639a0_0 *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t param_4, uint32_t param_5, uint32_t param_6);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMemAllocator_set_properties_fields(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CMemAllocator_set_properties_fields((struct o_102639a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5)))
#endif
