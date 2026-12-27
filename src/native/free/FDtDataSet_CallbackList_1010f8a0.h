/* FDtDataSet_CallbackList_1010f8a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FDtDataSet_CallbackList(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtDataSet_CallbackList(a0) FDtDataSet_CallbackList((uintptr_t *)(uintptr_t)(a0))
#endif
