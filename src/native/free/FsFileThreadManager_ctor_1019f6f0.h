/* FsFileThreadManager_ctor_1019f6f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsFileThreadManager_ctor(struct o_1019f6f0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsFileThreadManager_ctor(a0) ((uint32_t)(uintptr_t)FsFileThreadManager_ctor((struct o_1019f6f0_0 *)(uintptr_t)(a0)))
#endif
