/* char_is_vowel_10235dd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t char_is_vowel(uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define char_is_vowel(a0) ((uint32_t)(uintptr_t)char_is_vowel((uintptr_t)(uintptr_t)(a0)))
#endif
