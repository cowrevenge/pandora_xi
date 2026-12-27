/* CBaseObject_dtor_from_outer_ptr_102614c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CBaseObject_dtor_from_outer_ptr(uintptr_t self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseObject_dtor_from_outer_ptr(a0, a1) (XI_SP(a1) CBaseObject_dtor_from_outer_ptr((uintptr_t)(uintptr_t)(a0)))
#endif
