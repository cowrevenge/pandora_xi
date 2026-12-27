/* free_CallMemberFunction1_103162da_103162da - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_CallMemberFunction1_103162da(uint32_t arg1, uint32_t in_edx, uint32_t arg_0x0, uint32_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_CallMemberFunction1_103162da(a0, a1, a2, a3, a4) (XI_SP(a2) free_CallMemberFunction1_103162da((a0), (a1), (a3), (a4)))
#endif
