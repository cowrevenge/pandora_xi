/* FDtHistAttrIter_dtor_1010f680 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FDtHistAttrIter_dtor(struct o_1010f680_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtHistAttrIter_dtor(a0) ((uint32_t)(uintptr_t)FDtHistAttrIter_dtor((struct o_1010f680_0 *)(uintptr_t)(a0)))
#endif
