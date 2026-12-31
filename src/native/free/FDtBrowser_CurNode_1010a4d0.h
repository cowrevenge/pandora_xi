/* FDtBrowser_CurNode_1010a4d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1000c050_v3 **FDtBrowser_CurNode(struct o_1010a4d0_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtBrowser_CurNode(a0) ((uint32_t)(uintptr_t)FDtBrowser_CurNode((struct o_1010a4d0_0 *)(uintptr_t)(a0)))
#endif
