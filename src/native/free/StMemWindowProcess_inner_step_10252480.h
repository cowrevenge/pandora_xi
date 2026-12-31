/* StMemWindowProcess_inner_step_10252480 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StMemWindowProcess_inner_step(struct o_10252480_0 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StMemWindowProcess_inner_step(a0, a1) StMemWindowProcess_inner_step((struct o_10252480_0 *)(uintptr_t)(a0))
#endif
