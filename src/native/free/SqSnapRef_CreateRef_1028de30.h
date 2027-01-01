/* SqSnapRef_CreateRef_1028de30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqSnapRef_CreateRef(uint32_t arg4, struct o_10278810_v262 *arg1, uintptr_t arg2, uintptr_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqSnapRef_CreateRef(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a4) SqSnapRef_CreateRef((a0), (struct o_10278810_v262 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))))
#endif
