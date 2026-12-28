/* CXiSkeletonActor_IsDirectionLock_Set_100d5460 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CXiSkeletonActor_IsDirectionLock_Set(struct o_100d5460_0 *self, uint32_t arg1, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSkeletonActor_IsDirectionLock_Set(a0, a1, a2) CXiSkeletonActor_IsDirectionLock_Set((struct o_100d5460_0 *)(uintptr_t)(a0), (a1), (a2))
#endif
