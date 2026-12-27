/* FsTextInput_ime_read_result_string_get_member_helper_101b71f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsTextInput_ime_read_result_string_get_member_helper(struct o_101b71f0_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInput_ime_read_result_string_get_member_helper(a0, a1) FsTextInput_ime_read_result_string_get_member_helper((struct o_101b71f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
