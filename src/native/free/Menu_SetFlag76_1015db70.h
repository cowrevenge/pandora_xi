/* Menu_SetFlag76_1015db70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Menu_SetFlag76(struct o_1015db70_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Menu_SetFlag76(a0) Menu_SetFlag76((struct o_1015db70_0 *)(uintptr_t)(a0))
#endif
