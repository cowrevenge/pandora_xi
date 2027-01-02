/* FsTextInput_getCandidateList_step_convertPhrase_shared_step_101b46a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsTextInput_getCandidateList_step_convertPhrase_shared_step(struct o_101b46a0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInput_getCandidateList_step_convertPhrase_shared_step(a0, a1, a2, a3, a4) FsTextInput_getCandidateList_step_convertPhrase_shared_step((struct o_101b46a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
