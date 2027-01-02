/* DmsgText_do_sjis_read_char_1011dcc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t DmsgText_do_sjis_read_char(uintptr_t in_edx, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_1011dc00_5 *arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_do_sjis_read_char(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a1) DmsgText_do_sjis_read_char((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (struct o_1011dc00_5 *)(uintptr_t)(a5))))
#endif
