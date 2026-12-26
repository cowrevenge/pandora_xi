/* FsTextInput_FsTextInput_getCandidateListIndex_101b5740 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsTextInput_FsTextInput_getCandidateListIndex(struct x_FsTextInput *self, uint32_t ecx, uint32_t esi, struct x_FsTextInput *saved_esi, struct x_FsTextInput **out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInput_FsTextInput_getCandidateListIndex(a0, a1, a2, a3, a4) FsTextInput_FsTextInput_getCandidateListIndex((struct x_FsTextInput *)(uintptr_t)(a0), (a1), (a2), (struct x_FsTextInput *)(uintptr_t)(a3), (struct x_FsTextInput **)(uintptr_t)(a4))
#endif
