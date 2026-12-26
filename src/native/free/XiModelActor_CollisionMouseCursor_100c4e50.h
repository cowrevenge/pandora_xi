/* XiModelActor_CollisionMouseCursor_100c4e50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiModelActor_CollisionMouseCursor(struct o_100c4e50_0 *self, uintptr_t arg1, uint32_t *arg2, uint32_t in_eax, uint32_t **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiModelActor_CollisionMouseCursor(a0, a1, a2, a3, a4) XiModelActor_CollisionMouseCursor((struct o_100c4e50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (a3), (uint32_t **)(uintptr_t)(a4))
#endif
