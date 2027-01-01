/* CliLocalTask_shared_step_10097bc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CliLocalTask_shared_step(uint32_t pnx_entry, uintptr_t in_eax, struct o_10097bc0_2 *in_ecx, uintptr_t in_edx, uint32_t in_zf, uintptr_t machine_eax, uintptr_t machine_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CliLocalTask_shared_step(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)CliLocalTask_shared_step(((a0) == 0x10097bd0u ? 1u : (a0) == 0x10097bd7u ? 2u : (a0) == 0x10097be7u ? 3u : (a0) == 0x10097bedu ? 4u : (a0) == 0x10097bfbu ? 5u : (a0) == 0x10097c0au ? 6u : (a0) == 0x10097c1au ? 7u : (a0) == 0x10097c1bu ? 8u : (a0) == 0x10097c27u ? 9u : (a0) == 0x10097c28u ? 10u : (a0) == 0x10097c34u ? 11u : (a0) == 0x10097c35u ? 12u : (a0) == 0x10097c41u ? 13u : (a0) == 0x10097c42u ? 14u : (a0) == 0x10097c49u ? 15u : (a0) == 0x10097c4bu ? 16u : (a0) == 0x10097c52u ? 17u : (a0) == 0x10097c55u ? 18u : (a0) == 0x10097c61u ? 19u : (a0) == 0x10097c62u ? 20u : (a0) == 0x10097c6eu ? 21u : (a0) == 0x10097c6fu ? 22u : (a0) == 0x10097c7bu ? 23u : (a0) == 0x10097c7cu ? 24u : (a0) == 0x10097c83u ? 25u : (a0) == 0x10097c8au ? 26u : (a0) == 0x10097c96u ? 27u : (a0) == 0x10097c97u ? 28u : (a0) == 0x10097ca3u ? 29u : (a0) == 0x10097ca5u ? 30u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10097bc0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6)))
#endif
