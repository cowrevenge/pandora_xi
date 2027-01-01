/* POL_FILE_ComRepeatFileReadStart_100f19d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void POL_FILE_ComRepeatFileReadStart(struct o_1000d950_0 *param_1, uint32_t in_ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define POL_FILE_ComRepeatFileReadStart(a0, a1, a2, a3, a4) POL_FILE_ComRepeatFileReadStart((struct o_1000d950_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
