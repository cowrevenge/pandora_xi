/* CBaseObject_dtor_from_outer_ptr_102614c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CBaseObject_dtor_from_outer_ptr(struct o_10043f00_0 *self, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseObject_dtor_from_outer_ptr(a0, a1, a2) (XI_SP(a1) CBaseObject_dtor_from_outer_ptr((struct o_10043f00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2)))
#endif
