/* ElemIdle_wraps_is_event_cutscene_flag_set_100adf70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ElemIdle_wraps_is_event_cutscene_flag_set(uint32_t param_1, uintptr_t *out_ecx, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ElemIdle_wraps_is_event_cutscene_flag_set(a0, a1, a2, a3) ElemIdle_wraps_is_event_cutscene_flag_set((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
#endif
