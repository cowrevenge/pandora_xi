/* PathDriveActorTask_dtor_thunk_10063140 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t PathDriveActorTask_dtor_thunk(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define PathDriveActorTask_dtor_thunk(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) PathDriveActorTask_dtor_thunk((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4))))
#endif
