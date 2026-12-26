/* CXiSchStatus_Init_1018c690 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiSchStatus_Init(struct o_1018c610_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSchStatus_Init(a0) CXiSchStatus_Init((struct o_1018c610_0 *)(uintptr_t)(a0))
#endif
