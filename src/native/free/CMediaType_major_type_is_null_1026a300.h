/* CMediaType_major_type_is_null_1026a300 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CMediaType_major_type_is_null(struct o_10001e70_v183 *self, uint32_t in_df, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMediaType_major_type_is_null(a0, a1, a2, a3) CMediaType_major_type_is_null((struct o_10001e70_v183 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
