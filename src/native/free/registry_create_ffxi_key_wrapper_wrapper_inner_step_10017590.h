/* registry_create_ffxi_key_wrapper_wrapper_inner_step_10017590 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t registry_create_ffxi_key_wrapper_wrapper_inner_step(struct o_10017590_0 *self, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define registry_create_ffxi_key_wrapper_wrapper_inner_step(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) registry_create_ffxi_key_wrapper_wrapper_inner_step((struct o_10017590_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
