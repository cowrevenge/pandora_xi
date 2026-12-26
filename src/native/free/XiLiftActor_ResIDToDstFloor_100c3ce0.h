/* XiLiftActor_ResIDToDstFloor_100c3ce0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiLiftActor_ResIDToDstFloor(uint32_t arg_0x7);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiLiftActor_ResIDToDstFloor(a0, a1) XiLiftActor_ResIDToDstFloor((a1))
#endif
