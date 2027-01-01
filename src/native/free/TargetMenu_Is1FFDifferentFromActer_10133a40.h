/* TargetMenu_Is1FFDifferentFromActer_10133a40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t TargetMenu_Is1FFDifferentFromActer(uintptr_t self, uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_Is1FFDifferentFromActer(a0, a1) TargetMenu_Is1FFDifferentFromActer((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
