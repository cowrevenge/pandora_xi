/* YmDistProgElem_SetMultiTexAlpha_10052d70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YmDistProgElem_SetMultiTexAlpha(struct o_10052d70_0 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmDistProgElem_SetMultiTexAlpha(a0, a1) YmDistProgElem_SetMultiTexAlpha((struct o_10052d70_0 *)(uintptr_t)(a0), (a1))
#endif
