/* YmKeyFrame_Init_100544a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YmKeyFrame_Init(struct o_100544a0_0 *self, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmKeyFrame_Init(a0, a1) YmKeyFrame_Init((struct o_100544a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
