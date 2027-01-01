/* StAvatar_compute_indirect_10271f30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StAvatar_compute_indirect(struct o_10010020_4 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_compute_indirect(a0) StAvatar_compute_indirect((struct o_10010020_4 *)(uintptr_t)(a0))
#endif
