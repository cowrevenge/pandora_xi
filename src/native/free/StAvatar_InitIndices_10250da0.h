/* StAvatar_InitIndices_10250da0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t StAvatar_InitIndices(struct o_10250da0_0 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_InitIndices(a0) StAvatar_InitIndices((struct o_10250da0_0 *)(uintptr_t)(a0))
#endif
