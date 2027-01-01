/* FsBufferedLog_setBlockMode_1018ee20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsBufferedLog_setBlockMode(struct o_1018ee20_0 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsBufferedLog_setBlockMode(a0, a1) ((uint32_t)(uintptr_t)FsBufferedLog_setBlockMode((struct o_1018ee20_0 *)(uintptr_t)(a0), (a1)))
#endif
