/* FsCandidateList_getCandidateNum_101b4b70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsCandidateList_getCandidateNum(struct o_10089100_v1157 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsCandidateList_getCandidateNum(a0, a1) FsCandidateList_getCandidateNum((struct o_10089100_v1157 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
