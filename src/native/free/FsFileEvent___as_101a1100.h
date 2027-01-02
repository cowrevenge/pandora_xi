/* FsFileEvent___as_101a1100 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsFileEvent___as(struct o_101a0f60_1 *param_1, struct o_1019f960_5 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsFileEvent___as(a0, a1) ((uint32_t)(uintptr_t)FsFileEvent___as((struct o_101a0f60_1 *)(uintptr_t)(a0), (struct o_1019f960_5 *)(uintptr_t)(a1)))
#endif
