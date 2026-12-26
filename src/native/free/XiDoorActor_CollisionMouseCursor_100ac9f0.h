/* XiDoorActor_CollisionMouseCursor_100ac9f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiDoorActor_CollisionMouseCursor(uintptr_t src, uint32_t *dst, uintptr_t *out_eax, uint32_t *out_ecx, uint32_t **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDoorActor_CollisionMouseCursor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiDoorActor_CollisionMouseCursor((uintptr_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (a3), (uint32_t **)(uintptr_t)(a4)))
#endif
