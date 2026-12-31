/* FsCSKLogic_isKatakana_10191aa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsCSKLogic_isKatakana(struct o_10038e10_v592 *self, uint32_t eax, uintptr_t ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsCSKLogic_isKatakana(a0, a1, a2) FsCSKLogic_isKatakana((struct o_10038e10_v592 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2))
#endif
