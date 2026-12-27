/* FDtQuestionNode_dtor_inner_step_10112280 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FDtQuestionNode_dtor_inner_step(void *self, uint32_t arg);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtQuestionNode_dtor_inner_step(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) FDtQuestionNode_dtor_inner_step((void *)(uintptr_t)(a0), (a1))))
#endif
