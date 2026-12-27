/* FsCSKLogic_sjis_to_key_char_101b4520 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsCSKLogic_sjis_to_key_char(uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsCSKLogic_sjis_to_key_char(a0) ((uint32_t)(uintptr_t)FsCSKLogic_sjis_to_key_char((uintptr_t)(uintptr_t)(a0)))
#endif
