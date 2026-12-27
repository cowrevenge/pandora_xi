/* CMediaSample_GetActualDataLength_10263db0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMediaSample_GetActualDataLength(struct o_10263db0_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMediaSample_GetActualDataLength(a0, a1) CMediaSample_GetActualDataLength((struct o_10263db0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
