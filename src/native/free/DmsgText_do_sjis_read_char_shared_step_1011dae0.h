/* DmsgText_do_sjis_read_char_shared_step_1011dae0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t DmsgText_do_sjis_read_char_shared_step(struct o_100eb1b0_v3 *arg1, uintptr_t arg2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_do_sjis_read_char_shared_step(a0, a1, a2) DmsgText_do_sjis_read_char_shared_step((struct o_100eb1b0_v3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
