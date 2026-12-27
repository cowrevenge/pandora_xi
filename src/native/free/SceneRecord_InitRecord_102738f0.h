/* SceneRecord_InitRecord_102738f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SceneRecord_InitRecord(struct o_102514e0_0 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SceneRecord_InitRecord(a0) SceneRecord_InitRecord((struct o_102514e0_0 *)(uintptr_t)(a0))
#endif
