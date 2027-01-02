/* CYyOsmTask_CYyOsmTask_init_skin_buffers_100310a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CYyOsmTask_CYyOsmTask_init_skin_buffers(uintptr_t self, struct o_100310a0_1 *arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyOsmTask_CYyOsmTask_init_skin_buffers(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CYyOsmTask_CYyOsmTask_init_skin_buffers((uintptr_t)(uintptr_t)(a0), (struct o_100310a0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
