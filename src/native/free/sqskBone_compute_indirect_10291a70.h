/* sqskBone_compute_indirect_10291a70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqskBone_compute_indirect(struct o_10291a70_0 *param_1, struct o_10291a70_0 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqskBone_compute_indirect(a0, a1) sqskBone_compute_indirect((struct o_10291a70_0 *)(uintptr_t)(a0), (struct o_10291a70_0 **)(uintptr_t)(a1))
#endif
