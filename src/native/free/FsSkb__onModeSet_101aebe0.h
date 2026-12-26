/* FsSkb__onModeSet_101aebe0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsSkb__onModeSet(struct o_101aebe0_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsSkb__onModeSet(a0) FsSkb__onModeSet((struct o_101aebe0_0 *)(uintptr_t)(a0))
#endif
