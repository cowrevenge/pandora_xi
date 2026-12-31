/* item_container_is_accessible_101cb7a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_101cb7a0_v10 *item_container_is_accessible(uintptr_t arg1, uint32_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_container_is_accessible(a0, a1) ((uint32_t)(uintptr_t)item_container_is_accessible((uintptr_t)(uintptr_t)(a0), (a1)))
#endif
