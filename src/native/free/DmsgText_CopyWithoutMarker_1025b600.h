/* DmsgText_CopyWithoutMarker_1025b600 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t DmsgText_CopyWithoutMarker(uintptr_t arg4, uint8_t *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_CopyWithoutMarker(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)DmsgText_CopyWithoutMarker((uintptr_t)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
