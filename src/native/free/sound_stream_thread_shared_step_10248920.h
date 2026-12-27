/* sound_stream_thread_shared_step_10248920 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sound_stream_thread_shared_step(uint32_t *arg1, uint32_t *arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sound_stream_thread_shared_step(a0, a1) sound_stream_thread_shared_step((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#endif
