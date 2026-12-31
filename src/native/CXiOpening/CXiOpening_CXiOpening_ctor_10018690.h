/* CXiOpening_CXiOpening_ctor_10018690 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiOpening_CXiOpening_ctor(struct x_CXiOpening *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiOpening_CXiOpening_ctor(a0) CXiOpening_CXiOpening_ctor((struct x_CXiOpening *)(uintptr_t)(a0))
#endif
