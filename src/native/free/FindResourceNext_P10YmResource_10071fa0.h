/* FindResourceNext_P10YmResource_10071fa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FindResourceNext_P10YmResource(uint32_t index);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FindResourceNext_P10YmResource(a0) ((uint32_t)(uintptr_t)FindResourceNext_P10YmResource((a0)))
#endif
