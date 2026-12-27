/* Sjis_do_sjis_read_char_1011dba0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Sjis_do_sjis_read_char(uint32_t pnx_entry, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Sjis_do_sjis_read_char(a0, a1, a2, a3, a4, a5) (XI_SP(a2) Sjis_do_sjis_read_char(((a0) == 0x1011dbafu ? 1u : (a0) == 0x1011dbbdu ? 2u : (a0) == 0x1011dbc3u ? 3u : (a0) == 0x1011dbc9u ? 4u : (a0) == 0x1011dbcfu ? 5u : (a0) == 0x1011dbd5u ? 6u : (a0) == 0x1011dbdbu ? 7u : (a0) == 0x1011dbe1u ? 8u : (a0) == 0x1011dbe7u ? 9u : (a0) == 0x1011dbedu ? 10u : (a0) == 0x1011dbf3u ? 11u : (a0) == 0x1011dbf6u ? 12u : 0u), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
