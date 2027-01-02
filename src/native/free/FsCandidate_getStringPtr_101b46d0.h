/* FsCandidate_getStringPtr_101b46d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsCandidate_getStringPtr(struct o_1004e8d0_v14007 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsCandidate_getStringPtr(a0, a1) FsCandidate_getStringPtr((struct o_1004e8d0_v14007 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
