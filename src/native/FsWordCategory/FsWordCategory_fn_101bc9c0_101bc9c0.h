/* FsWordCategory_fn_101bc9c0_101bc9c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsWordCategory_fn_101bc9c0(struct o_1000be50_v51 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsWordCategory_fn_101bc9c0(a0, a1) FsWordCategory_fn_101bc9c0((struct o_1000be50_v51 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
