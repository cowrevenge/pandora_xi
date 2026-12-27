/* FsSleeper_alarm_101b9610 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsSleeper_alarm(struct o_1000f790_v127 *self, uint32_t eax, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsSleeper_alarm(a0, a1, a2, a3) FsSleeper_alarm((struct o_1000f790_v127 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
