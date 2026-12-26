/* FsTextInput_incrementSelectorPage_101b7100 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsTextInput_incrementSelectorPage(struct o_101b7100_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInput_incrementSelectorPage(a0) FsTextInput_incrementSelectorPage((struct o_101b7100_0 *)(uintptr_t)(a0))
#endif
