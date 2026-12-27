/* CAMEvent_dtor_10265bb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CAMEvent_dtor(uintptr_t *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CAMEvent_dtor(a0) CAMEvent_dtor((uintptr_t *)(uintptr_t)(a0))
#endif
