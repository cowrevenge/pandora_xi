/* MogLayout1Menu_set_member_101f4480 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MogLayout1Menu_set_member(struct o_1000be50_v51 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MogLayout1Menu_set_member(a0, a1) MogLayout1Menu_set_member((struct o_1000be50_v51 *)(uintptr_t)(a0), (a1))
#endif
