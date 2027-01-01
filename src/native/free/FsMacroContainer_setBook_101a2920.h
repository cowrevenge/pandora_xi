/* FsMacroContainer_setBook_101a2920 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsMacroContainer_setBook(struct o_101a2920_0 *self, uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsMacroContainer_setBook(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) FsMacroContainer_setBook((struct o_101a2920_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))))
#endif
