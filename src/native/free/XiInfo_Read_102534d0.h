/* XiInfo_Read_102534d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10004f10_18 *XiInfo_Read(uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiInfo_Read(a0) ((uint32_t)(uintptr_t)XiInfo_Read((a0)))
#endif
