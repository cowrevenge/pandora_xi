/* sound_thread_proc_inner_step_inner_step_1024c190 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sound_thread_proc_inner_step_inner_step(uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sound_thread_proc_inner_step_inner_step(a0, a1, a2) (XI_SP(a1) sound_thread_proc_inner_step_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
