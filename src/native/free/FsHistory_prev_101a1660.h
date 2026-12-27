/* FsHistory_prev_101a1660 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsHistory_prev(struct o_101a1660_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsHistory_prev(a0, a1) FsHistory_prev((struct o_101a1660_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
