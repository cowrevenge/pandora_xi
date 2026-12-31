/* CIwHnYesNo_OnKeyDown_1023f700 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CIwHnYesNo_OnKeyDown(uint32_t pnx_entry, struct o_1023f700_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CIwHnYesNo_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CIwHnYesNo_OnKeyDown(((a0) == 0x1023f70cu ? 1u : (a0) == 0x1023f719u ? 2u : (a0) == 0x1023f720u ? 3u : (a0) == 0x1023f730u ? 4u : (a0) == 0x1023f73bu ? 5u : (a0) == 0x1023f755u ? 6u : (a0) == 0x1023f75cu ? 7u : (a0) == 0x1023f771u ? 8u : 0u), (struct o_1023f700_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
