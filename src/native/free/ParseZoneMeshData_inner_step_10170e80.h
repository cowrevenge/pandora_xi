/* ParseZoneMeshData_inner_step_10170e80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ParseZoneMeshData_inner_step(uintptr_t arg4, uintptr_t arg2, uintptr_t arg3, uintptr_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ParseZoneMeshData_inner_step(a0, a1, a2, a3, a4) ParseZoneMeshData_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4))
#endif
