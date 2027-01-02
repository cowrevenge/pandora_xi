/* TextInputFiles_CandidatesCtor_101b9230 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t TextInputFiles_CandidatesCtor(struct o_101b9230_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_CandidatesCtor(a0, a1) ((uint32_t)(uintptr_t)TextInputFiles_CandidatesCtor((struct o_101b9230_0 *)(uintptr_t)(a0)))
#endif
