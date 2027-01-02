/* XiActor_XiActor_store_members_10085a80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiActor_XiActor_store_members(struct o_10085a80_0 *self, uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_XiActor_store_members(a0, a1) XiActor_XiActor_store_members((struct o_10085a80_0 *)(uintptr_t)(a0), (a1))
#endif
