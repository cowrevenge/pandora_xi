/* FsCSKButtons_fn_101b84d0_101b84d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsCSKButtons_fn_101b84d0(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsCSKButtons_fn_101b84d0(a0) FsCSKButtons_fn_101b84d0((uintptr_t *)(uintptr_t)(a0))
#endif
