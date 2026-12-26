/* script_line_buffer_clear_1006b4e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void script_line_buffer_clear(uint8_t *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_line_buffer_clear(a0) script_line_buffer_clear((uint8_t *)(uintptr_t)(a0))
#endif
