/* FDtHist_HasDefaultNode_1010f210 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FDtHist_HasDefaultNode(struct o_1010a4d0_p *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtHist_HasDefaultNode(a0) ((uint32_t)(uintptr_t)FDtHist_HasDefaultNode((struct o_1010a4d0_p *)(uintptr_t)(a0)))
#endif
