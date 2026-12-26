/* TargetMenuSubC_clear_output_second_10154ff0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TargetMenuSubC_clear_output_second(uint8_t *param_1, uint8_t **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenuSubC_clear_output_second(a0, a1) TargetMenuSubC_clear_output_second((uint8_t *)(uintptr_t)(a0), (uint8_t **)(uintptr_t)(a1))
#endif
