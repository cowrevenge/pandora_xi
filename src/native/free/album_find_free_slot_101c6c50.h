/* album_find_free_slot_101c6c50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t album_find_free_slot(struct o_101c6c50_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define album_find_free_slot(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) album_find_free_slot((struct o_101c6c50_0 *)(uintptr_t)(a0))))
#endif
