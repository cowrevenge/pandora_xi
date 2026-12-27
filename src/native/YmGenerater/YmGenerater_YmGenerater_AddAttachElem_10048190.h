/* YmGenerater_YmGenerater_AddAttachElem_10048190 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmGenerater_YmGenerater_AddAttachElem(struct o_10048190_0 *param_1, struct o_10048190_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmGenerater_YmGenerater_AddAttachElem(a0, a1, a2, a3, a4) YmGenerater_YmGenerater_AddAttachElem((struct o_10048190_0 *)(uintptr_t)(a0), (struct o_10048190_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
#endif
