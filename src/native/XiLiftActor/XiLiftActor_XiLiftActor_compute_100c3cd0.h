/* XiLiftActor_XiLiftActor_compute_100c3cd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiLiftActor_XiLiftActor_compute(uint32_t eax, uint32_t arg_0x6);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiLiftActor_XiLiftActor_compute(a0, a1, a2) XiLiftActor_XiLiftActor_compute((a0), (a2))
#endif
