/* JkJobChangeRoot_SetJob_1024c910 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void JkJobChangeRoot_SetJob(struct o_1024c910_0 *self, uint32_t value);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define JkJobChangeRoot_SetJob(a0, a1) JkJobChangeRoot_SetJob((struct o_1024c910_0 *)(uintptr_t)(a0), (a1))
#endif
