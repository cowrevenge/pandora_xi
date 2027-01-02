/* YmDisgregaterProgElem_OnMove_10053140 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmDisgregaterProgElem_OnMove(struct o_1003ef90_0 *self, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmDisgregaterProgElem_OnMove(a0, a1) ((uint32_t)(uintptr_t)YmDisgregaterProgElem_OnMove((struct o_1003ef90_0 *)(uintptr_t)(a0), (a1)))
#endif
