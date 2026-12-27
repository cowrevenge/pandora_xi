/* FsFileThreadManager_FsFileThreadManager_addFileEvent_1019f8b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsFileThreadManager_FsFileThreadManager_addFileEvent(struct o_1019f8b0_0 *self, struct x_FsFepPalette *arg1, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsFileThreadManager_FsFileThreadManager_addFileEvent(a0, a1, a2, a3, a4) (XI_SP(a3) FsFileThreadManager_FsFileThreadManager_addFileEvent((struct o_1019f8b0_0 *)(uintptr_t)(a0), (struct x_FsFepPalette *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
#endif
