/* FDtHist_GetDefaultNode_1010f240 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1002c800_v1 *FDtHist_GetDefaultNode(void *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtHist_GetDefaultNode(a0) ((uint32_t)(uintptr_t)FDtHist_GetDefaultNode((void *)(uintptr_t)(a0)))
#endif
