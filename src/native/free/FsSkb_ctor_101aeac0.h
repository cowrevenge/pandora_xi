/* FsSkb_ctor_101aeac0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsSkb_ctor(struct o_101aeac0_0 *self, uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsSkb_ctor(a0, a1, a2) (XI_SP(a2) FsSkb_ctor((struct o_101aeac0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
