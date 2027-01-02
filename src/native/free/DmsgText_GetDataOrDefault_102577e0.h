/* DmsgText_GetDataOrDefault_102577e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t DmsgText_GetDataOrDefault(uint32_t arg4, struct o_102577e0_1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_GetDataOrDefault(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)DmsgText_GetDataOrDefault((a0), (struct o_102577e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
