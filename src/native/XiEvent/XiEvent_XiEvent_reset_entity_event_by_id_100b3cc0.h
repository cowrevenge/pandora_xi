/* XiEvent_XiEvent_reset_entity_event_by_id_100b3cc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiEvent_XiEvent_reset_entity_event_by_id(uint32_t pnx_entry, void *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_XiEvent_reset_entity_event_by_id(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) XiEvent_XiEvent_reset_entity_event_by_id(((a0) == 0x100b3cd5u ? 1u : (a0) == 0x100b3cdbu ? 2u : (a0) == 0x100b3cecu ? 3u : (a0) == 0x100b3cf2u ? 4u : (a0) == 0x100b3cffu ? 5u : (a0) == 0x100b3d05u ? 6u : (a0) == 0x100b3d12u ? 7u : (a0) == 0x100b3d18u ? 8u : (a0) == 0x100b3d26u ? 9u : (a0) == 0x100b3d2cu ? 10u : (a0) == 0x100b3d39u ? 11u : (a0) == 0x100b3d3fu ? 12u : (a0) == 0x100b3d49u ? 13u : (a0) == 0x100b3d4fu ? 14u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
#endif
