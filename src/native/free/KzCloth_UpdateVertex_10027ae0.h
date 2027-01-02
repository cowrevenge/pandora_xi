/* KzCloth_UpdateVertex_10027ae0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KzCloth_UpdateVertex(struct o_10003890_v407 *param_1, struct o_1000f790_1 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzCloth_UpdateVertex(a0, a1) KzCloth_UpdateVertex((struct o_10003890_v407 *)(uintptr_t)(a0), (struct o_1000f790_1 *)(uintptr_t)(a1))
#endif
