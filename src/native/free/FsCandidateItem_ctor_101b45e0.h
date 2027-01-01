/* FsCandidateItem_ctor_101b45e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsCandidateItem_ctor(struct o_101b45e0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsCandidateItem_ctor(a0) ((uint32_t)(uintptr_t)FsCandidateItem_ctor((struct o_101b45e0_0 *)(uintptr_t)(a0)))
#endif
