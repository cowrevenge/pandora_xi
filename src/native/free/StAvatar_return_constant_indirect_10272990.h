/* StAvatar_return_constant_indirect_10272990 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void StAvatar_return_constant_indirect(uint32_t **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define StAvatar_return_constant_indirect(a0) StAvatar_return_constant_indirect((uint32_t **)(uintptr_t)(a0))
#endif
