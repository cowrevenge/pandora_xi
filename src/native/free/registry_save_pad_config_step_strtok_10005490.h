/* registry_save_pad_config_step_strtok_10005490 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void registry_save_pad_config_step_strtok(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg3, uintptr_t in_edx, uintptr_t in_esi, struct o_10005490_5 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define registry_save_pad_config_step_strtok(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) registry_save_pad_config_step_strtok(((a0) == 0x100054edu ? 1u : (a0) == 0x100054f9u ? 2u : (a0) == 0x10005505u ? 3u : (a0) == 0x10005518u ? 4u : (a0) == 0x1000551cu ? 5u : (a0) == 0x1000552au ? 6u : (a0) == 0x1000552fu ? 7u : (a0) == 0x10005548u ? 8u : (a0) == 0x10005551u ? 9u : (a0) == 0x1000555eu ? 10u : (a0) == 0x1000556bu ? 11u : (a0) == 0x10005579u ? 12u : (a0) == 0x10005580u ? 13u : (a0) == 0x10005593u ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10005490_5 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
