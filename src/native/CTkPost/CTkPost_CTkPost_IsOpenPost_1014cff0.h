/* CTkPost_CTkPost_IsOpenPost_1014cff0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkPost_CTkPost_IsOpenPost(struct o_1005e020_0 *self, uint32_t eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkPost_CTkPost_IsOpenPost(a0, a1) CTkPost_CTkPost_IsOpenPost((struct o_1005e020_0 *)(uintptr_t)(a0), (a1))
#endif
