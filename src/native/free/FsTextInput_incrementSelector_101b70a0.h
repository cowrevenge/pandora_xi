/* FsTextInput_incrementSelector_101b70a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsTextInput_incrementSelector(struct o_101b70a0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsTextInput_incrementSelector(a0) FsTextInput_incrementSelector((struct o_101b70a0_0 *)(uintptr_t)(a0))
#endif
