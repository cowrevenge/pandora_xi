/* FsTextInput_get_wordCompletionOn_101b6e90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsTextInput_get_wordCompletionOn(struct x_FsTextInput *param_1, uint32_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInput_get_wordCompletionOn(a0, a1) FsTextInput_get_wordCompletionOn((struct x_FsTextInput *)(uintptr_t)(a0), (a1))
#endif
