/* cmd_chat_assist_e_shared_step_10078350 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t cmd_chat_assist_e_shared_step(uint8_t **arg4, uint32_t arg1, uintptr_t arg2, struct o_10078350_3 *arg3, uintptr_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define cmd_chat_assist_e_shared_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)cmd_chat_assist_e_shared_step((uint8_t **)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_10078350_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
#endif
