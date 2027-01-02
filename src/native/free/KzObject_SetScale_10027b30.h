/* KzObject_SetScale_10027b30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KzObject_SetScale(struct o_10027b30_0 *param_1, struct o_1000d950_0 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzObject_SetScale(a0, a1) ((uint32_t)(uintptr_t)KzObject_SetScale((struct o_10027b30_0 *)(uintptr_t)(a0), (struct o_1000d950_0 *)(uintptr_t)(a1)))
#endif
