/* script_value_free_owned_string_on_static_object_10066790 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t script_value_free_owned_string_on_static_object(uint32_t ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_value_free_owned_string_on_static_object(a0, a1) (XI_SP(a1) script_value_free_owned_string_on_static_object((a0)))
#endif
