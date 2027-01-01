/* SqItemValue_GetValueByItemKind_10285020 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqItemValue_GetValueByItemKind(struct o_10284ff0_0 *param_1, struct o_100013c0_t3 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqItemValue_GetValueByItemKind(a0, a1) SqItemValue_GetValueByItemKind((struct o_10284ff0_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1))
#endif
