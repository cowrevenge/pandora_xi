/* inner_object_forward_release_1025d230 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void inner_object_forward_release(struct o_1025d230_0 *self, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define inner_object_forward_release(a0, a1) inner_object_forward_release((struct o_1025d230_0 *)(uintptr_t)(a0), (a1))
#endif
