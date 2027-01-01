/* CBaseDispatch_GetTypeInfoCount_one_10267070 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CBaseDispatch_GetTypeInfoCount_one(uint32_t arg_0x4, struct o_100013c0_t3 *arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseDispatch_GetTypeInfoCount_one(a0, a1, a2, a3, a4) CBaseDispatch_GetTypeInfoCount_one((a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
