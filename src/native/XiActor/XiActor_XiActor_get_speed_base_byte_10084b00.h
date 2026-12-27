/* XiActor_XiActor_get_speed_base_byte_10084b00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiActor_XiActor_get_speed_base_byte(struct o_10084b00_0 *self, uint32_t eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_XiActor_get_speed_base_byte(a0, a1) XiActor_XiActor_get_speed_base_byte((struct o_10084b00_0 *)(uintptr_t)(a0), (a1))
#endif
