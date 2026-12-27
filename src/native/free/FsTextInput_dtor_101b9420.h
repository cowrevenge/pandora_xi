/* FsTextInput_dtor_101b9420 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsTextInput_dtor(struct o_101b9420_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInput_dtor(a0) FsTextInput_dtor((struct o_101b9420_0 *)(uintptr_t)(a0))
#endif
