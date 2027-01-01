/* FsCandidateItem_set_base_vtable_101b45b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsCandidateItem_set_base_vtable(struct o_10004ed0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsCandidateItem_set_base_vtable(a0) FsCandidateItem_set_base_vtable((struct o_10004ed0_0 *)(uintptr_t)(a0))
#endif
