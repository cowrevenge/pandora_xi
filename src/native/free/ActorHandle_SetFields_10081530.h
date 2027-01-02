/* ActorHandle_SetFields_10081530 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ActorHandle_SetFields(struct o_10067a30_1 *param_1, uintptr_t param_2, uintptr_t param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ActorHandle_SetFields(a0, a1, a2) ((uint32_t)(uintptr_t)ActorHandle_SetFields((struct o_10067a30_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
#endif
