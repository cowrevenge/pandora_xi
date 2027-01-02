/* softkeyboard_dump_to_file_101908e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t softkeyboard_dump_to_file(uintptr_t param1, uint32_t param2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define softkeyboard_dump_to_file(a0, a1, a2) ((uint32_t)(uintptr_t)softkeyboard_dump_to_file((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
