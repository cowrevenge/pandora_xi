/* sqmdDMBTextureSave_inner_step_a_10286e80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqmdDMBTextureSave_inner_step_a(struct o_10286e80_0 *arg1, struct o_10286e80_1 *arg2, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmdDMBTextureSave_inner_step_a(a0, a1, a2) ((uint32_t)(uintptr_t)sqmdDMBTextureSave_inner_step_a((struct o_10286e80_0 *)(uintptr_t)(a0), (struct o_10286e80_1 *)(uintptr_t)(a1), (a2)))
#endif
