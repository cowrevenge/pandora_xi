/* DmsgText_Clear_10257b80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void DmsgText_Clear(struct o_10257b80_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_Clear(a0) DmsgText_Clear((struct o_10257b80_0 *)(uintptr_t)(a0))
#endif
