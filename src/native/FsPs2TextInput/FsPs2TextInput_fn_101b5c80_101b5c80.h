/* FsPs2TextInput_fn_101b5c80_101b5c80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsPs2TextInput_fn_101b5c80(struct o_10122e30_v349 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsPs2TextInput_fn_101b5c80(a0, a1) FsPs2TextInput_fn_101b5c80((struct o_10122e30_v349 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
