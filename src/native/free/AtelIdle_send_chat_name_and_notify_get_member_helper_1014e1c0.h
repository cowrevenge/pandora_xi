/* AtelIdle_send_chat_name_and_notify_get_member_helper_1014e1c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void AtelIdle_send_chat_name_and_notify_get_member_helper(struct o_1014e1c0_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define AtelIdle_send_chat_name_and_notify_get_member_helper(a0, a1) AtelIdle_send_chat_name_and_notify_get_member_helper((struct o_1014e1c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
