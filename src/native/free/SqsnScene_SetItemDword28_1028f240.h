/* SqsnScene_SetItemDword28_1028f240 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqsnScene_SetItemDword28(struct o_1028f240_0 *arg1, uintptr_t arg2, uint32_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqsnScene_SetItemDword28(a0, a1, a2) SqsnScene_SetItemDword28((struct o_1028f240_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2))
#endif
