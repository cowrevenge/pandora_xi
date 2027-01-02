/* credits_do_isShortcutAssined_1019ea00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void credits_do_isShortcutAssined(struct o_1019ea00_0 *self, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define credits_do_isShortcutAssined(a0, a1, a2, a3) credits_do_isShortcutAssined((struct o_1019ea00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
