/* inner_object_forward_query_interface_1025d210 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t inner_object_forward_query_interface(struct o_1025d210_0 *self, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define inner_object_forward_query_interface(a0, a1) ((uint32_t)(uintptr_t)inner_object_forward_query_interface((struct o_1025d210_0 *)(uintptr_t)(a0), (a1)))
#endif
