/* XiControlActor_XiControlActor_set_timer_const_on_static_object_100a5720 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiControlActor_XiControlActor_set_timer_const_on_static_object(uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiControlActor_XiControlActor_set_timer_const_on_static_object(a0, a1) XiControlActor_XiControlActor_set_timer_const_on_static_object((a0), (uintptr_t *)(uintptr_t)(a1))
#endif
