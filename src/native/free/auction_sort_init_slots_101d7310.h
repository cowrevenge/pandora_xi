/* auction_sort_init_slots_101d7310 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t auction_sort_init_slots(struct o_101d7310_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define auction_sort_init_slots(a0) ((uint32_t)(uintptr_t)auction_sort_init_slots((struct o_101d7310_0 *)(uintptr_t)(a0)))
#endif
