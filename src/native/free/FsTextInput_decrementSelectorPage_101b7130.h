/* FsTextInput_decrementSelectorPage_101b7130 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsTextInput_decrementSelectorPage(struct o_101b7130_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInput_decrementSelectorPage(a0) FsTextInput_decrementSelectorPage((struct o_101b7130_0 *)(uintptr_t)(a0))
#endif
