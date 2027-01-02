/* TargetMenu_IsMinus6Word_10153130 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t TargetMenu_IsMinus6Word(struct o_1000de20_2 *ptr, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_IsMinus6Word(a0, a1, a2) ((uint32_t)(uintptr_t)TargetMenu_IsMinus6Word((struct o_1000de20_2 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
