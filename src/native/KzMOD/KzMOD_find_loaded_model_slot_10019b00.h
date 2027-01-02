/* KzMOD_find_loaded_model_slot_10019b00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KzMOD_find_loaded_model_slot(uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzMOD_find_loaded_model_slot(a0, a1) ((uint32_t)(uintptr_t)KzMOD_find_loaded_model_slot((a0), (uintptr_t *)(uintptr_t)(a1)))
#endif
