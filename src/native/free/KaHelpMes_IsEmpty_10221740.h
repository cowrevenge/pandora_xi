/* KaHelpMes_IsEmpty_10221740 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KaHelpMes_IsEmpty(struct o_10221740_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaHelpMes_IsEmpty(a0) KaHelpMes_IsEmpty((struct o_10221740_0 *)(uintptr_t)(a0))
#endif
