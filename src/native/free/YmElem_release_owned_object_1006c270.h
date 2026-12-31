/* YmElem_release_owned_object_1006c270 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmElem_release_owned_object(struct o_1006b3b0_v4 *self, uintptr_t eax, uintptr_t ecx, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmElem_release_owned_object(a0, a1, a2, a3, a4) YmElem_release_owned_object((struct o_1006b3b0_v4 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
