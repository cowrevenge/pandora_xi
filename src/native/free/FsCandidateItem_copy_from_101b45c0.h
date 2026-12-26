/* FsCandidateItem_copy_from_101b45c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsCandidateItem_copy_from(struct o_101b45c0_0 *self, struct o_101b45c0_1 *src);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsCandidateItem_copy_from(a0, a1) FsCandidateItem_copy_from((struct o_101b45c0_0 *)(uintptr_t)(a0), (struct o_101b45c0_1 *)(uintptr_t)(a1))
#endif
