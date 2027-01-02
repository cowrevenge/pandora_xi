/* SqhiNode_AppendChild_10291f30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqhiNode_AppendChild(struct o_1027b7c0_v338 *arg1, struct o_10291f30_1 *arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqhiNode_AppendChild(a0, a1) ((uint32_t)(uintptr_t)SqhiNode_AppendChild((struct o_1027b7c0_v338 *)(uintptr_t)(a0), (struct o_10291f30_1 *)(uintptr_t)(a1)))
#endif
