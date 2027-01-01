/* chat_is_ver_command_10077b40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t chat_is_ver_command(struct o_10064440_0 *arg2, uintptr_t in_eax, uintptr_t machine_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define chat_is_ver_command(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) chat_is_ver_command((struct o_10064440_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
#endif
