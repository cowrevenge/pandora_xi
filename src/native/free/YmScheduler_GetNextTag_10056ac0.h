/* YmScheduler_GetNextTag_10056ac0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct x_menu_conf1 *YmScheduler_GetNextTag(struct o_10056ac0_0 *p);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmScheduler_GetNextTag(a0) ((uint32_t)(uintptr_t)YmScheduler_GetNextTag((struct o_10056ac0_0 *)(uintptr_t)(a0)))
#endif
