/* diary_do_diary_entry_delete_101cc6a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t diary_do_diary_entry_delete(struct o_101cc6a0_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define diary_do_diary_entry_delete(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) diary_do_diary_entry_delete((struct o_101cc6a0_0 *)(uintptr_t)(a0))))
#endif
