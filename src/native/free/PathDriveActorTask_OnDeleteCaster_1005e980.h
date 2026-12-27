/* PathDriveActorTask_OnDeleteCaster_1005e980 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t PathDriveActorTask_OnDeleteCaster(uintptr_t self, uintptr_t eax, uint32_t edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define PathDriveActorTask_OnDeleteCaster(a0, a1, a2, a3, a4) PathDriveActorTask_OnDeleteCaster((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
