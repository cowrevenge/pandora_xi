/* FFWCaBuildQueryExInfo2_do__isctype_wrapper_101071a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FFWCaBuildQueryExInfo2_do__isctype_wrapper(struct o_10104f00_v1387 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaBuildQueryExInfo2_do__isctype_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a1) FFWCaBuildQueryExInfo2_do__isctype_wrapper((struct o_10104f00_v1387 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
