/* MD5Init_100dde90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t MD5Init(struct o_10022fd0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MD5Init(a0) ((uint32_t)(uintptr_t)MD5Init((struct o_10022fd0_0 *)(uintptr_t)(a0)))
#endif
