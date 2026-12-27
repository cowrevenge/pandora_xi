/* YmGenerater_YmGenerater_SubAttachElem_100481d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmGenerater_YmGenerater_SubAttachElem(struct o_100481d0_0 *param_1, struct o_100481d0_1 *param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmGenerater_YmGenerater_SubAttachElem(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YmGenerater_YmGenerater_SubAttachElem((struct o_100481d0_0 *)(uintptr_t)(a0), (struct o_100481d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
