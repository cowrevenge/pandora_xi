/* sqinShapeValidate_102aed10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t sqinShapeValidate(uint32_t pnx_entry, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqinShapeValidate(a0, a1, a2, a3, a4) (XI_SP(a3) sqinShapeValidate(((a0) == 0x102aed1au ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
#endif
