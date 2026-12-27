/* SqMatrixConnect_do_sqmoMotionDispatchByType_inner_step_1027eb50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqMatrixConnect_do_sqmoMotionDispatchByType_inner_step(uint32_t *dst, uint32_t *src);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMatrixConnect_do_sqmoMotionDispatchByType_inner_step(a0, a1) SqMatrixConnect_do_sqmoMotionDispatchByType_inner_step((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#endif
