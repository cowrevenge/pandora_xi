/* SqDebug_SetByte14_10285800 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqDebug_SetByte14(struct o_100016c0_v553 *param_1, uint32_t param_2, uintptr_t *out_ecx, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqDebug_SetByte14(a0, a1, a2, a3) ((uint32_t)(uintptr_t)SqDebug_SetByte14((struct o_100016c0_v553 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
#endif
