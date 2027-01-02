/* task_wait_10039590 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t task_wait(struct o_10039590_0 *self, uint32_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define task_wait(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) task_wait((struct o_10039590_0 *)(uintptr_t)(a0), (a2))))
#endif
