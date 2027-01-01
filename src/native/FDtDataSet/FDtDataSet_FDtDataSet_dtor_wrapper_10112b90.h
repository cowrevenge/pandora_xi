/* FDtDataSet_FDtDataSet_dtor_wrapper_10112b90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FDtDataSet_FDtDataSet_dtor_wrapper(struct o_10112b90_0 *self, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtDataSet_FDtDataSet_dtor_wrapper(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) FDtDataSet_FDtDataSet_dtor_wrapper((struct o_10112b90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))))
#endif
