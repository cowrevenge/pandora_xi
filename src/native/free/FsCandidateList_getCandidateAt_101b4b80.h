/* FsCandidateList_getCandidateAt_101b4b80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10111a60_12 *FsCandidateList_getCandidateAt(struct o_101b4b80_0 *self, uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsCandidateList_getCandidateAt(a0, a1) ((uint32_t)(uintptr_t)FsCandidateList_getCandidateAt((struct o_101b4b80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
